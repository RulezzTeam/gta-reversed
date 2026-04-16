# Function: `LoadCollisionFile`

> **Qualified Name:** `CFileLoader::LoadCollisionFile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6522dc` |
| **Signature** | `void LoadCollisionFile(char * pFilename, uint8 level)` |
| **Return Type** | `void` |
| **Namespace** | `CFileLoader` |
| **Class** | `CFileLoader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 113 |
| **Body Range** | `0x6522dc` .. `0x65249f` |

## Function Metadata

**Comment:**

FileLoader_overlay.cpp:3067
DWARF DIE: bfb5a3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6522dc
 * Qualified namespace: CFileLoader
 * Class / struct (namespace): CFileLoader
 * Signature: void LoadCollisionFile(char * pFilename, uint8 level)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: OpenFile @ 0x32d730 | CFileMgr
 * CALLEE: OS_FileRead @ 0x32dff0 | (global)
 * CALLEE: ReadBytes @ 0x31d6f0 | CFileMgr
 * CALLEE: Read_old @ 0x3254f0 | CFileMgr
 * CALLEE: GetModelInfo @ 0x321610 | CModelInfo
 * CALLEE: LoadCollisionModel @ 0x320fe0 | CFileLoader
 * CALLEE: operator_new @ 0x320aa0 | CColModel
 * CALLEE: CColModel @ 0x32ac70 | CColModel
 * CALLEE: SetColModel @ 0x319370 | CBaseModelInfo
 * CALLEE: LoadCollisionModelVer3 @ 0x331320 | CFileLoader
 * CALLEE: LoadCollisionModelVer2 @ 0x325ce0 | CFileLoader
 * CALLEE: CloseFile @ 0x32f800 | CFileMgr
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: OSFileError | OSFileError
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: CColModel * | CColModel
 * TYPE: char * | char
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: typedef OSFile void * | typedef OSFile void
 */

/* FileLoader_overlay.cpp:3067
   DWARF DIE: bfb5a3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CFileLoader::LoadCollisionFile(char *pFilename,uint8 level)

{
  long lVar1;
  OSFileError OVar2;
  int32 iVar3;
  OSFile file;
  CBaseModelInfo *this;
  CColModel *pCVar4;
  int unaff_w28;
  int local_88;
  int local_84;
  char acStack_80 [24];
  long local_68;
  
                    /* Unresolved local var: char[24] colModelName@[DW_OP_breg31(sp): +16]
                       Unresolved local var: u_native fileId@[???]
                       Unresolved local var: ColTag.conflict tag@[???]
                       Unresolved local var: int32 iCollType@[???]
                       Unresolved local var: CBaseModelInfo * pModel@[???] */
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  file = (OSFile)CFileMgr::OpenFile(pFilename,"rb");
                    /* Begin: inline int32 ReadEndian<ColTag>(u_native id, ColTag.conflict * pData,
                       int32 count)
                       Unresolved local var: OSFileError err@[???] */
  OVar2 = OS_FileRead(file,&local_88,8);
  do {
    if (OVar2 != OSFE_NoError) {
      iVar3 = CFileMgr::CloseFile((u_native)file);
      if (*(long *)(lVar1 + 0x28) == local_68) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(iVar3);
    }
    if (local_88 == 0x324c4f43) {
      unaff_w28 = 1;
    }
    else if (local_88 == 0x334c4f43) {
      unaff_w28 = 2;
    }
    else if (local_88 == 0x4c4c4f43) {
      unaff_w28 = 0;
    }
    CFileMgr::ReadBytes((u_native)file,acStack_80,0x18);
    CFileMgr::Read_old((u_native)file,(char *)LoadCollisionFile::tempBuffer,local_84 + -0x18);
    this = CModelInfo::GetModelInfo(acStack_80,(int32 *)0x0);
    if ((this != (CBaseModelInfo *)0x0) && ((char)this->m_flags < '\0')) {
                    /* Begin: lexical_block_2
                       Unresolved local var: CColModel * pColModel@[???] */
      pCVar4 = this->m_pColModel;
      if (pCVar4 == (CColModel *)0x0) {
                    /* Begin: lexical_block_2_1
                       Unresolved local var: CColModel * pColModel@[???] */
        pCVar4 = CColModel::operator_new(0x38);
        CColModel::CColModel(pCVar4);
        CBaseModelInfo::SetColModel(this,pCVar4,true);
        pCVar4 = (CColModel *)0x0;
        if (unaff_w28 == 2) goto LAB_00652418;
LAB_006523cc:
        if (unaff_w28 == 1) {
          LoadCollisionModelVer2(LoadCollisionFile::tempBuffer,local_84 - 0x18,pCVar4,acStack_80);
        }
        else if (unaff_w28 == 0) {
          LoadCollisionModel(LoadCollisionFile::tempBuffer,pCVar4,acStack_80);
        }
      }
      else {
        if (unaff_w28 != 2) goto LAB_006523cc;
LAB_00652418:
        LoadCollisionModelVer3(LoadCollisionFile::tempBuffer,local_84 - 0x18,pCVar4,acStack_80);
      }
      pCVar4->m_level = level;
    }
    OVar2 = OS_FileRead(file,&local_88,8);
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6522fc` | **CALLOTHER** | `(unique, 0x1000007e, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x652300` | **INT_ADD** | `(unique, 0x10000162, 8)` | `(unique, 0x1000007e, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x652300` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x652300` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000162, 8)` | Type cast without changing bit representation |
| 4 | `0x652314` | **CALL** | `(unique, 0x1000016a, 8)` | `(ram, 0x32d730, 8), (register, 0x4000, 8), (unique, 0x100000cc, 8)` | Direct function call |
| 5 | `0x652314` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x652314` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x652314` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x652314` | **COPY** | `(unique, 0x100000cc, 8)` | `(const, 0x83e378, 8)` | Direct copy/assignment of a value |
| 9 | `0x652314` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000016a, 8)` | Type cast without changing bit representation |
| 10 | `0x652318` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x652324` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 12 | `0x652324` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x652324` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x652324` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x652328` | **INT_NOTEQUAL** | `(unique, 0x10000144, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16 | `0x652328` | **CBRANCH** | `` | `(ram, 0x652464, 1), (unique, 0x10000144, 1)` | Conditional branch based on boolean condition |
| 17 | `0x652328` | **MULTIEQUAL** | `(unique, 0x10000145, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x652328` | **MULTIEQUAL** | `(unique, 0x10000149, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x652328` | **MULTIEQUAL** | `(unique, 0x1000014d, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x652328` | **MULTIEQUAL** | `(unique, 0x10000155, 4)` | `(register, 0x40e0, 4), (register, 0x40e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x652328` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x652350` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000145, 4), (const, 0x324c4f43, 4)` | Integer equality comparison (==) |
| 23 | `0x652354` | **CBRANCH** | `` | `(ram, 0x652378, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x652358` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000145, 4), (const, 0x334c4f43, 4)` | Integer equality comparison (==) |
| 25 | `0x65235c` | **CBRANCH** | `` | `(ram, 0x652370, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x652360` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000145, 4), (const, 0x4c4c4f43, 4)` | Integer equality comparison (==) |
| 27 | `0x652364` | **CBRANCH** | `` | `(ram, 0x65237c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x652368` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 29 | `0x65236c` | **BRANCH** | `` | `(ram, 0x65237c, 1)` | Unconditional jump to target address |
| 30 | `0x652370` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 31 | `0x652374` | **BRANCH** | `` | `(ram, 0x65237c, 1)` | Unconditional jump to target address |
| 32 | `0x652378` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 33 | `0x65237c` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(unique, 0x10000155, 4), (register, 0x40e0, 4), (register, 0x40e0, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x65237c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x652388` | **CALL** | `` | `(ram, 0x31d6f0, 8), (unique, 0x10000172, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 36 | `0x652388` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000145, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x652388` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10000149, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x652388` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x1000014d, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x652388` | **CAST** | `(unique, 0x10000172, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 40 | `0x652398` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xffffffe8, 4)` | Integer addition |
| 41 | `0x65239c` | **CALL** | `` | `(ram, 0x3254f0, 8), (unique, 0x1000017a, 8), (unique, 0x10000182, 8),...` | Direct function call |
| 42 | `0x65239c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x65239c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x65239c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x65239c` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(const, 0x0, 8), (const, 0xd4db70, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x65239c` | **CAST** | `(unique, 0x1000017a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 47 | `0x65239c` | **CAST** | `(unique, 0x10000182, 8)` | `(unique, 0x100000d4, 8)` | Type cast without changing bit representation |
| 48 | `0x6523a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6523a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x321610, 8), (unique, 0x23700, 8), (const, 0x0, 8)` | Direct function call |
| 50 | `0x6523a8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x6523a8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x6523a8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x6523b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 54 | `0x6523b0` | **CBRANCH** | `` | `(ram, 0x652450, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 55 | `0x6523b4` | **LOAD** | `(unique, 0x10000160, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 56 | `0x6523b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6523b4` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000160, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 58 | `0x6523b8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 59 | `0x6523b8` | **CBRANCH** | `` | `(ram, 0x652450, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 60 | `0x6523bc` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x6523bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6523c0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 63 | `0x6523c0` | **CBRANCH** | `` | `(ram, 0x6523ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 64 | `0x6523c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40e0, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 65 | `0x6523c8` | **CBRANCH** | `` | `(ram, 0x652418, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x6523cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40e0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 67 | `0x6523cc` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x6523cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x6523cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x6523cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x6523d0` | **CBRANCH** | `` | `(ram, 0x652434, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 72 | `0x6523d4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x40e0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 73 | `0x6523d4` | **CBRANCH** | `` | `(ram, 0x65244c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 74 | `0x6523d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6523e4` | **CALL** | `` | `(ram, 0x320fe0, 8), (unique, 0x100000dc, 8), (register, 0x40b0, 8), (...` | Direct function call |
| 76 | `0x6523e4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x6523e4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x6523e4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x6523e4` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(const, 0x0, 8), (const, 0xd4db70, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6523e8` | **BRANCH** | `` | `(ram, 0x65244c, 1)` | Unconditional jump to target address |
| 81 | `0x6523f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320aa0, 8), (const, 0x38, 8)` | Direct function call |
| 82 | `0x6523f0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x6523f0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x6523f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x6523f8` | **CALL** | `` | `(ram, 0x32ac70, 8), (register, 0x4000, 8)` | Direct function call |
| 86 | `0x6523f8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x6523f8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x6523f8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x652408` | **CALL** | `` | `(ram, 0x319370, 8), (register, 0x4000, 8), (register, 0x4000, 8), (co...` | Direct function call |
| 90 | `0x652408` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x652408` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x652408` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x65240c` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 94 | `0x652410` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40e0, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 95 | `0x652414` | **CBRANCH** | `` | `(ram, 0x6523cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 96 | `0x652418` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x652418` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x652418` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x652418` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x65241c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x652428` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x18, 4)` | Integer subtraction |
| 102 | `0x65242c` | **CALL** | `` | `(ram, 0x331320, 8), (unique, 0x100000e4, 8), (unique, 0x78c00, 4), (r...` | Direct function call |
| 103 | `0x65242c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x65242c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x65242c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x65242c` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(const, 0x0, 8), (const, 0xd4db70, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x652430` | **BRANCH** | `` | `(ram, 0x65244c, 1)` | Unconditional jump to target address |
| 108 | `0x652438` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x652444` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x18, 4)` | Integer subtraction |
| 110 | `0x652448` | **CALL** | `` | `(ram, 0x325ce0, 8), (unique, 0x100000ec, 8), (unique, 0x78c00, 4), (r...` | Direct function call |
| 111 | `0x652448` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x652448` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x652448` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x652448` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(const, 0x0, 8), (const, 0xd4db70, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x65244c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1)` | Store value to memory address |
| 116 | `0x65244c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x65244c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x65244c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x65244c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x65244c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x652450` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x652450` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x652450` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x652450` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x65245c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 126 | `0x65245c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x65245c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x65245c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x652468` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f800, 8), (unique, 0x1000018a, 8)` | Direct function call |
| 130 | `0x652468` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x1000014d, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x652468` | **CAST** | `(unique, 0x1000018a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 132 | `0x65246c` | **INT_ADD** | `(unique, 0x10000192, 8)` | `(unique, 0x1000007e, 8), (const, 0x28, 8)` | Integer addition |
| 133 | `0x65246c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 134 | `0x65246c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000192, 8)` | Type cast without changing bit representation |
| 135 | `0x652474` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer equality comparison (==) |
| 136 | `0x652478` | **CBRANCH** | `` | `(ram, 0x65249c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 137 | `0x652498` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 138 | `0x65249c` | **CALL** | `` | `(ram, 0x323d00, 8), (register, 0x4000, 4)` | Direct function call |
| 139 | `0x65249c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 140 | `0x65249c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |
| INT_SUB | Integer subtraction |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_68 | (unique, 0x1000014d, 8) | ? | — | 949 | 1239 | 290 |
| local_68 | (register, 0x4040, 8) | ? | — | 46 | 947 | 901 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 947 | 948 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 948 | 1239 | 291 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 949 | 950 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 950 | 951 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 951 | 964 | 13 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 956 | 964 | 8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 957 | 961 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 952 | 953 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 953 | 954 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 954 | 964 | 10 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 955 | 963 | 8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 955 | 961 | 6 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 956 | 961 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 961 | 962 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 958 | 962 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 958 | 1239 | 281 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 240 | 960 | 720 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 960 | 960 | 0 |
| local_88 | (unique, 0x10000145, 4) | ? | — | 100 | 1237 | 1137 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 907 | 907 | 0 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 907 | 908 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 908 | 1237 | 329 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 909 | 910 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 910 | 911 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 911 | 924 | 13 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 916 | 924 | 8 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 917 | 921 | 4 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 912 | 913 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 913 | 914 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 914 | 924 | 10 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 915 | 923 | 8 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 915 | 921 | 6 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 916 | 921 | 5 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 921 | 922 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 918 | 922 | 4 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 918 | 1237 | 319 |
| local_84 | (unique, 0x10000149, 4) | ? | — | 929 | 1238 | 309 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 927 | 927 | 0 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 927 | 928 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 928 | 1238 | 310 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 148 | 930 | 782 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 930 | 931 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 931 | 944 | 13 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 308 | 944 | 636 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 937 | 941 | 4 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 932 | 933 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 933 | 934 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 934 | 944 | 10 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 324 | 943 | 619 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 935 | 941 | 6 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 936 | 941 | 5 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 941 | 942 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 938 | 942 | 4 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 938 | 1238 | 300 |
| iVar3 | (register, 0x4000, 4) | ? | — | 231 | 293 | 62 |
| OVar2 | (register, 0x4000, 4) | ? | — | 71 | 1241 | 1170 |
| OVar2 | (register, 0x4000, 4) | ? | — | 70 | 1241 | 1171 |
| OVar2 | (register, 0x4000, 4) | ? | — | 226 | 1241 | 1015 |
| lVar1 | (unique, 0x1000007e, 8) | ? | — | 45 | 392 | 347 |
| level | (register, 0x4008, 1) | ? | — | 215 | 215 | 0 |
| unaff_w28 | (unique, 0x10000155, 4) | ? | — | 1211 | 1240 | 29 |
| unaff_w28 | (register, 0x40e0, 4) | ? | — | 182 | 1240 | 1058 |
| unaff_w28 | (register, 0x40e0, 4) | ? | — | 1211 | 1214 | 3 |
| unaff_w28 | (register, 0x40e0, 4) | ? | — | 1211 | 1213 | 2 |
| unaff_w28 | (register, 0x40e0, 4) | ? | — | 1211 | 1212 | 1 |
| unaff_w28 | (register, 0x40e0, 4) | ? | — | 1240 | 1240 | 0 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 333 | 341 | 8 |
| pCVar4 | (register, 0x40b0, 8) | ? | — | 833 | 1234 | 401 |
| pCVar4 | (register, 0x40b0, 8) | ? | — | 211 | 833 | 622 |
| pCVar4 | (register, 0x40b0, 8) | ? | — | 327 | 833 | 506 |
| pCVar4 | (register, 0x40b0, 8) | ? | — | 174 | 832 | 658 |
| pCVar4 | (register, 0x40b0, 8) | ? | — | 342 | 832 | 490 |
| pFilename | (register, 0x4000, 8) | ? | — | 59 | 59 | 0 |
| this | (register, 0x4000, 8) | ? | — | 161 | 1230 | 1069 |
| file | (register, 0x4000, 8) | ? | — | 70 | 1255 | 1185 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| level | typedef uint8 uchar | 1 |
| pFilename | char * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_68 | (unique, 0x1000014d, 8) | 0x652328 | INDIRECT@0x652388, INDIRECT@0x652468 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x6523cc | INDIRECT@0x652448, INDIRECT@0x6523e4, MULTIEQUAL@0x65244c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x652418 | INDIRECT@0x65242c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x65244c | MULTIEQUAL@0x652450 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x652450 | INDIRECT@0x65245c |
| local_88 | (unique, 0x10000145, 4) | 0x652328 | INT_EQUAL@0x652350, INT_EQUAL@0x652358, INT_EQUAL@0x652360, INDIRECT@0x652388 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x6523cc | INDIRECT@0x652448, INDIRECT@0x6523e4, MULTIEQUAL@0x65244c |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x652418 | INDIRECT@0x65242c |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x65244c | MULTIEQUAL@0x652450 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x652450 | INDIRECT@0x65245c |
| local_84 | (unique, 0x10000149, 4) | 0x652328 | INDIRECT@0x652388 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x6523cc | INT_SUB@0x652444, INDIRECT@0x652448, INDIRECT@0x6523e4, MULTIEQUAL@0x65244c |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x652418 | INT_SUB@0x652428, INDIRECT@0x65242c |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x65244c | MULTIEQUAL@0x652450 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x652450 | INDIRECT@0x65245c |
| OVar2 | (register, 0x4000, 4) | 0x652328 | INT_NOTEQUAL@0x652328 |
| unaff_w28 | (unique, 0x10000155, 4) | 0x652328 | MULTIEQUAL@0x65237c |
| unaff_w28 | (register, 0x40e0, 4) | 0x65237c | MULTIEQUAL@0x652328, INT_EQUAL@0x652410, INT_NOTEQUAL@0x6523c4, INT_EQUAL@0x6523cc, INT... |
| pCVar4 | (register, 0x40b0, 8) | 0x65244c | PTRSUB@0x65244c |
| pCVar4 | (register, 0x40b0, 8) | 0x6523cc | CALL@0x652448, CALL@0x6523e4, MULTIEQUAL@0x65244c, MULTIEQUAL@0x65244c, MULTIEQUAL@0x65... |
| pCVar4 | (register, 0x40b0, 8) | 0x652418 | CALL@0x65242c, MULTIEQUAL@0x65244c |

### SSA Def-Use Graph

Nodes: 77 | Edges: 198

## Decompiler AST

Nodes: 306 | Edges: 305

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6522dc | — |
| block_1 | BlockNode | B1 | 0x652328 | — |
| block_2 | BlockNode | B2 | 0x65234c | — |
| block_3 | BlockNode | B3 | 0x652378 | — |
| block_4 | BlockNode | B4 | 0x652358 | — |
| block_5 | BlockNode | B5 | 0x652370 | — |
| block_6 | BlockNode | B6 | 0x652360 | — |
| block_7 | BlockNode | B7 | 0x652368 | — |
| block_8 | BlockNode | B8 | 0x65237c | — |
| block_9 | BlockNode | B9 | 0x6523b4 | — |
| block_10 | BlockNode | B10 | 0x6523bc | — |
| block_11 | BlockNode | B11 | 0x6523ec | — |
| block_12 | BlockNode | B12 | 0x6523c4 | — |
| block_13 | BlockNode | B13 | 0x652418 | — |
| block_14 | BlockNode | B14 | 0x6523cc | — |
| block_15 | BlockNode | B15 | 0x652434 | — |
| block_16 | BlockNode | B16 | 0x6523d4 | — |
| block_17 | BlockNode | B17 | 0x6523d8 | — |
| block_18 | BlockNode | B18 | 0x65244c | — |
| block_19 | BlockNode | B19 | 0x652450 | — |
| block_20 | BlockNode | B20 | 0x652464 | — |
| block_21 | BlockNode | B21 | 0x65249c | — |
| block_22 | BlockNode | B22 | 0x65247c | — |
| stmt_0 | StmtNode | call | 0x6522fc | 0 |
| expr_1 | ExprNode | (unique, 0x1000007e, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x652300 | 1 |
| expr_3 | ExprNode | (unique, 0x10000162, 8) (unique, 0x1000007e, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x652300 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x652300 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000162, 8) | — | — |
| stmt_8 | StmtNode | call | 0x652314 | 4 |
| expr_9 | ExprNode | (unique, 0x1000016a, 8) (ram, 0x32d730, 8), (register, 0x4000, 8), (unique, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x652314 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x3b, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x652314 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x3b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x652314 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (const, 0x3b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x652314 | 8 |
| expr_17 | ExprNode | (unique, 0x100000cc, 8) (const, 0x83e378, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x652314 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (unique, 0x1000016a, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x652318 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_22 | StmtNode | call | 0x652324 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_24 | StmtNode | assignment | 0x652324 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x46, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x652324 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x46, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x652324 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x46, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x652328 | 15 |
| expr_31 | ExprNode | (unique, 0x10000144, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x652328 | 16 |
| expr_33 | ExprNode | None (ram, 0x652464, 1), (unique, 0x10000144, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x652328 | 17 |
| expr_35 | ExprNode | (unique, 0x10000145, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xfffffffffff... | — | — |
| stmt_36 | StmtNode | assignment | 0x652328 | 18 |
| expr_37 | ExprNode | (unique, 0x10000149, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xfffffffffff... | — | — |
| stmt_38 | StmtNode | assignment | 0x652328 | 19 |
| expr_39 | ExprNode | (unique, 0x1000014d, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xfffffffffff... | — | — |
| stmt_40 | StmtNode | assignment | 0x652328 | 20 |
| expr_41 | ExprNode | (unique, 0x10000155, 4) (register, 0x40e0, 4), (register, 0x40e0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x652328 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x652350 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (unique, 0x10000145, 4), (const, 0x324c4f43, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x652354 | 23 |
| expr_47 | ExprNode | None (ram, 0x652378, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x652358 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (unique, 0x10000145, 4), (const, 0x334c4f43, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x65235c | 25 |
| expr_51 | ExprNode | None (ram, 0x652370, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x652360 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (unique, 0x10000145, 4), (const, 0x4c4c4f43, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x652364 | 27 |
| expr_55 | ExprNode | None (ram, 0x65237c, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x652368 | 28 |
| expr_57 | ExprNode | (register, 0x40e0, 4) (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x65236c | 29 |
| expr_59 | ExprNode | None (ram, 0x65237c, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x652370 | 30 |
| expr_61 | ExprNode | (register, 0x40e0, 4) (const, 0x2, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x652374 | 31 |
| expr_63 | ExprNode | None (ram, 0x65237c, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x652378 | 32 |
| expr_65 | ExprNode | (register, 0x40e0, 4) (const, 0x1, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x65237c | 33 |
| expr_67 | ExprNode | (register, 0x40e0, 4) (unique, 0x10000155, 4), (register, 0x40e0, 4), (regist... | — | — |
| stmt_68 | StmtNode | assignment | 0x65237c | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_70 | StmtNode | call | 0x652388 | 35 |
| expr_71 | ExprNode | None (ram, 0x31d6f0, 8), (unique, 0x10000172, 8), (unique, 0x23700, 8), (cons... | — | — |
| stmt_72 | StmtNode | assignment | 0x652388 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff78, 4) (unique, 0x10000145, 4), (const, 0x8e, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x652388 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff7c, 4) (unique, 0x10000149, 4), (const, 0x8e, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x652388 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff98, 8) (unique, 0x1000014d, 8), (const, 0x8e, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x652388 | 39 |
| expr_79 | ExprNode | (unique, 0x10000172, 8) (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x652398 | 40 |
| expr_81 | ExprNode | (unique, 0x78c00, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xffffffe8, 4) | — | — |
| stmt_82 | StmtNode | call | 0x65239c | 41 |
| expr_83 | ExprNode | None (ram, 0x3254f0, 8), (unique, 0x1000017a, 8), (unique, 0x10000182, 8), (u... | — | — |
| stmt_84 | StmtNode | assignment | 0x65239c | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x97, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x65239c | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x97, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x65239c | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x97, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x65239c | 45 |
| expr_91 | ExprNode | (unique, 0x100000d4, 8) (const, 0x0, 8), (const, 0xd4db70, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x65239c | 46 |
| expr_93 | ExprNode | (unique, 0x1000017a, 8) (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x65239c | 47 |
| expr_95 | ExprNode | (unique, 0x10000182, 8) (unique, 0x100000d4, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6523a0 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_98 | StmtNode | call | 0x6523a8 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (ram, 0x321610, 8), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6523a8 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xa1, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6523a8 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xa1, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6523a8 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xa1, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6523b0 | 53 |
| expr_107 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x6523b0 | 54 |
| expr_109 | ExprNode | None (ram, 0x652450, 1), (unique, 0x31600, 1) | — | — |
| stmt_110 | StmtNode | load | 0x6523b4 | 55 |
| expr_111 | ExprNode | (unique, 0x10000160, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6523b4 | 56 |
| expr_113 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6523b4 | 57 |
| expr_115 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000160, 2), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6523b8 | 58 |
| expr_117 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | branch | 0x6523b8 | 59 |
| expr_119 | ExprNode | None (ram, 0x652450, 1), (unique, 0x30c00, 1) | — | — |
| stmt_120 | StmtNode | load | 0x6523bc | 60 |
| expr_121 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6523bc | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6523c0 | 62 |
| expr_125 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x6523c0 | 63 |
| expr_127 | ExprNode | None (ram, 0x6523ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x6523c4 | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (register, 0x40e0, 4), (const, 0x2, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x6523c8 | 65 |
| expr_131 | ExprNode | None (ram, 0x652418, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x6523cc | 66 |
| expr_133 | ExprNode | (register, 0x108, 1) (register, 0x40e0, 4), (const, 0x1, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6523cc | 67 |
| expr_135 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6523cc | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_138 | StmtNode | assignment | 0x6523cc | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_140 | StmtNode | assignment | 0x6523cc | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_142 | StmtNode | branch | 0x6523d0 | 71 |
| expr_143 | ExprNode | None (ram, 0x652434, 1), (register, 0x108, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x6523d4 | 72 |
| expr_145 | ExprNode | (unique, 0x31300, 1) (register, 0x40e0, 4), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x6523d4 | 73 |
| expr_147 | ExprNode | None (ram, 0x65244c, 1), (unique, 0x31300, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x6523d8 | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_150 | StmtNode | call | 0x6523e4 | 75 |
| expr_151 | ExprNode | None (ram, 0x320fe0, 8), (unique, 0x100000dc, 8), (register, 0x40b0, 8), (uni... | — | — |
| stmt_152 | StmtNode | assignment | 0x6523e4 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xd3, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6523e4 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xd3, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6523e4 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xd3, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6523e4 | 79 |
| expr_159 | ExprNode | (unique, 0x100000dc, 8) (const, 0x0, 8), (const, 0xd4db70, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x6523e8 | 80 |
| expr_161 | ExprNode | None (ram, 0x65244c, 1) | — | — |
| stmt_162 | StmtNode | call | 0x6523f0 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (ram, 0x320aa0, 8), (const, 0x38, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6523f0 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x14d, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6523f0 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x14d, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6523f0 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x14d, 4) | — | — |
| stmt_170 | StmtNode | call | 0x6523f8 | 85 |
| expr_171 | ExprNode | None (ram, 0x32ac70, 8), (register, 0x4000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6523f8 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x150, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6523f8 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x150, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6523f8 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x150, 4) | — | — |
| stmt_178 | StmtNode | call | 0x652408 | 89 |
| expr_179 | ExprNode | None (ram, 0x319370, 8), (register, 0x4000, 8), (register, 0x4000, 8), (const... | — | — |
| stmt_180 | StmtNode | assignment | 0x652408 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x155, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x652408 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x155, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x652408 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x155, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x65240c | 93 |
| expr_187 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x652410 | 94 |
| expr_189 | ExprNode | (register, 0x108, 1) (register, 0x40e0, 4), (const, 0x2, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x652414 | 95 |
| expr_191 | ExprNode | None (ram, 0x6523cc, 1), (register, 0x108, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x652418 | 96 |
| expr_193 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x652418 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_196 | StmtNode | assignment | 0x652418 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_198 | StmtNode | assignment | 0x652418 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_200 | StmtNode | assignment | 0x65241c | 100 |
| expr_201 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x652428 | 101 |
| expr_203 | ExprNode | (unique, 0x78c00, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x18, 4) | — | — |
| stmt_204 | StmtNode | call | 0x65242c | 102 |
| expr_205 | ExprNode | None (ram, 0x331320, 8), (unique, 0x100000e4, 8), (unique, 0x78c00, 4), (regi... | — | — |
| stmt_206 | StmtNode | assignment | 0x65242c | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x147, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x65242c | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x147, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x65242c | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x147, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x65242c | 106 |
| expr_213 | ExprNode | (unique, 0x100000e4, 8) (const, 0x0, 8), (const, 0xd4db70, 8) | — | — |
| stmt_214 | StmtNode | branch | 0x652430 | 107 |
| expr_215 | ExprNode | None (ram, 0x65244c, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x652438 | 108 |
| expr_217 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x652444 | 109 |
| expr_219 | ExprNode | (unique, 0x78c00, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x18, 4) | — | — |
| stmt_220 | StmtNode | call | 0x652448 | 110 |
| expr_221 | ExprNode | None (ram, 0x325ce0, 8), (unique, 0x100000ec, 8), (unique, 0x78c00, 4), (regi... | — | — |
| stmt_222 | StmtNode | assignment | 0x652448 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x137, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x652448 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x137, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x652448 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x137, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x652448 | 114 |
| expr_229 | ExprNode | (unique, 0x100000ec, 8) (const, 0x0, 8), (const, 0xd4db70, 8) | — | — |
| stmt_230 | StmtNode | store | 0x65244c | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x65244c | 116 |
| expr_233 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8), (register... | — | — |
| stmt_234 | StmtNode | assignment | 0x65244c | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_236 | StmtNode | assignment | 0x65244c | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_238 | StmtNode | assignment | 0x65244c | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_240 | StmtNode | assignment | 0x65244c | 120 |
| expr_241 | ExprNode | (unique, 0xbc00, 8) (register, 0x40b0, 8), (const, 0x28, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x652450 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_244 | StmtNode | assignment | 0x652450 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_246 | StmtNode | assignment | 0x652450 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_248 | StmtNode | assignment | 0x652450 | 124 |
| expr_249 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_250 | StmtNode | call | 0x65245c | 125 |
| expr_251 | ExprNode | (register, 0x4000, 4) (ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_252 | StmtNode | assignment | 0x65245c | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xe2, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x65245c | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xe2, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x65245c | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xe2, 4) | — | — |
| stmt_258 | StmtNode | call | 0x652468 | 129 |
| expr_259 | ExprNode | (register, 0x4000, 4) (ram, 0x32f800, 8), (unique, 0x1000018a, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x652468 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff98, 8) (unique, 0x1000014d, 8), (const, 0xe7, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x652468 | 131 |
| expr_263 | ExprNode | (unique, 0x1000018a, 8) (register, 0x4000, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x65246c | 132 |
| expr_265 | ExprNode | (unique, 0x10000192, 8) (unique, 0x1000007e, 8), (const, 0x28, 8) | — | — |
| stmt_266 | StmtNode | load | 0x65246c | 133 |
| expr_267 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x65246c | 134 |
| expr_269 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000192, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x652474 | 135 |
| expr_271 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | — | — |
| stmt_272 | StmtNode | branch | 0x652478 | 136 |
| expr_273 | ExprNode | None (ram, 0x65249c, 1), (register, 0x108, 1) | — | — |
| stmt_274 | StmtNode | return | 0x652498 | 137 |
| expr_275 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | call | 0x65249c | 138 |
| expr_277 | ExprNode | None (ram, 0x323d00, 8), (register, 0x4000, 4) | — | — |
| stmt_278 | StmtNode | return | 0x65249c | 139 |
| expr_279 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x65249c | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x125, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6522fc | (unique, 0x1000007e, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000007e, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x652300 | (unique, 0x10000162, 8) = (unique, 0x1000007e, 8) + (const, 0x28, 8) | (unique, 0x10000162, 8) | (unique, 0x1000007e, 8), (const, 0x28, 8) | exact |
| 2 | 0x652300 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x652300 | (unique, 0xc200, 8) = cast((unique, 0x10000162, 8)) | (unique, 0xc200, 8) | (unique, 0x10000162, 8) | inferred |
| 4 | 0x652314 | (unique, 0x1000016a, 8) = (ram, 0x32d730, 8)((register, 0x4000, 8), (unique, 0x100000cc, 8)) | (unique, 0x1000016a, 8) | (ram, 0x32d730, 8), (register, 0x4000, 8), (unique, 0x100000cc, 8) | inferred |
| 5 | 0x652314 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x3b, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x3b, 4) | inferred |
| 6 | 0x652314 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x3b, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x3b, 4) | inferred |
| 7 | 0x652314 | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x4040, 8), (const, 0x3b, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (const, 0x3b, 4) | inferred |
| 8 | 0x652314 | (unique, 0x100000cc, 8) = copy((const, 0x83e378, 8)) | (unique, 0x100000cc, 8) | (const, 0x83e378, 8) | inferred |
| 9 | 0x652314 | (register, 0x4000, 8) = cast((unique, 0x1000016a, 8)) | (register, 0x4000, 8) | (unique, 0x1000016a, 8) | inferred |
| 10 | 0x652318 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 11 | 0x652324 | (register, 0x4000, 4) = (ram, 0x32dff0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x8, 4)) | (register, 0x4000, 4) | (ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 12 | 0x652324 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x46, 4) | inferred |
| 13 | 0x652324 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x46, 4) | inferred |
| 14 | 0x652324 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x46, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x46, 4) | inferred |
| 15 | 0x652328 | (unique, 0x10000144, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x10000144, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 16 | 0x652328 | if ((unique, 0x10000144, 1)) goto (ram, 0x652464, 1) |  | (ram, 0x652464, 1), (unique, 0x10000144, 1) | inferred |
| 17 | 0x652328 | (unique, 0x10000145, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (unique, 0x10000145, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 18 | 0x652328 | (unique, 0x10000149, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (unique, 0x10000149, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 19 | 0x652328 | (unique, 0x1000014d, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (unique, 0x1000014d, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 20 | 0x652328 | (unique, 0x10000155, 4) = phi((register, 0x40e0, 4), (register, 0x40e0, 4)) | (unique, 0x10000155, 4) | (register, 0x40e0, 4), (register, 0x40e0, 4) | inferred |
| 21 | 0x652328 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 22 | 0x652350 | (register, 0x108, 1) = int_equal((unique, 0x10000145, 4), (const, 0x324c4f43, 4)) | (register, 0x108, 1) | (unique, 0x10000145, 4), (const, 0x324c4f43, 4) | inferred |
| 23 | 0x652354 | if ((register, 0x108, 1)) goto (ram, 0x652378, 1) |  | (ram, 0x652378, 1), (register, 0x108, 1) | inferred |
| 24 | 0x652358 | (register, 0x108, 1) = int_equal((unique, 0x10000145, 4), (const, 0x334c4f43, 4)) | (register, 0x108, 1) | (unique, 0x10000145, 4), (const, 0x334c4f43, 4) | inferred |
| 25 | 0x65235c | if ((register, 0x108, 1)) goto (ram, 0x652370, 1) |  | (ram, 0x652370, 1), (register, 0x108, 1) | inferred |
| 26 | 0x652360 | (register, 0x108, 1) = int_equal((unique, 0x10000145, 4), (const, 0x4c4c4f43, 4)) | (register, 0x108, 1) | (unique, 0x10000145, 4), (const, 0x4c4c4f43, 4) | inferred |
| 27 | 0x652364 | if ((register, 0x108, 1)) goto (ram, 0x65237c, 1) |  | (ram, 0x65237c, 1), (register, 0x108, 1) | inferred |
| 28 | 0x652368 | (register, 0x40e0, 4) = copy((const, 0x0, 4)) | (register, 0x40e0, 4) | (const, 0x0, 4) | inferred |
| 29 | 0x65236c | branch((ram, 0x65237c, 1)) |  | (ram, 0x65237c, 1) | inferred |
| 30 | 0x652370 | (register, 0x40e0, 4) = copy((const, 0x2, 4)) | (register, 0x40e0, 4) | (const, 0x2, 4) | inferred |
| 31 | 0x652374 | branch((ram, 0x65237c, 1)) |  | (ram, 0x65237c, 1) | inferred |
| 32 | 0x652378 | (register, 0x40e0, 4) = copy((const, 0x1, 4)) | (register, 0x40e0, 4) | (const, 0x1, 4) | inferred |
| 33 | 0x65237c | (register, 0x40e0, 4) = phi((unique, 0x10000155, 4), (register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4)) | (register, 0x40e0, 4) | (unique, 0x10000155, 4), (register, 0x40e0, 4), (register, 0x40e0, ... | inferred |
| 34 | 0x65237c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 35 | 0x652388 | (ram, 0x31d6f0, 8)((unique, 0x10000172, 8), (unique, 0x23700, 8), (const, 0x18, 4)) |  | (ram, 0x31d6f0, 8), (unique, 0x10000172, 8), (unique, 0x23700, 8), ... | inferred |
| 36 | 0x652388 | (stack, 0xffffffffffffff78, 4) = indirect((unique, 0x10000145, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x10000145, 4), (const, 0x8e, 4) | inferred |
| 37 | 0x652388 | (stack, 0xffffffffffffff7c, 4) = indirect((unique, 0x10000149, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffff7c, 4) | (unique, 0x10000149, 4), (const, 0x8e, 4) | inferred |
| 38 | 0x652388 | (stack, 0xffffffffffffff98, 8) = indirect((unique, 0x1000014d, 8), (const, 0x8e, 4)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x1000014d, 8), (const, 0x8e, 4) | inferred |
| 39 | 0x652388 | (unique, 0x10000172, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000172, 8) | (register, 0x4000, 8) | inferred |
| 40 | 0x652398 | (unique, 0x78c00, 4) = (stack, 0xffffffffffffff7c, 4) + (const, 0xffffffe8, 4) | (unique, 0x78c00, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xffffffe8, 4) | exact |
| 41 | 0x65239c | (ram, 0x3254f0, 8)((unique, 0x1000017a, 8), (unique, 0x10000182, 8), (unique, 0x78c00, 4)) |  | (ram, 0x3254f0, 8), (unique, 0x1000017a, 8), (unique, 0x10000182, 8... | inferred |
| 42 | 0x65239c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x97, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x97, 4) | inferred |
| 43 | 0x65239c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x97, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x97, 4) | inferred |
| 44 | 0x65239c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x97, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x97, 4) | inferred |
| 45 | 0x65239c | (unique, 0x100000d4, 8) = ptrsub((const, 0x0, 8), (const, 0xd4db70, 8)) | (unique, 0x100000d4, 8) | (const, 0x0, 8), (const, 0xd4db70, 8) | inferred |
| 46 | 0x65239c | (unique, 0x1000017a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000017a, 8) | (register, 0x4000, 8) | inferred |
| 47 | 0x65239c | (unique, 0x10000182, 8) = cast((unique, 0x100000d4, 8)) | (unique, 0x10000182, 8) | (unique, 0x100000d4, 8) | inferred |
| 48 | 0x6523a0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 49 | 0x6523a8 | (register, 0x4000, 8) = (ram, 0x321610, 8)((unique, 0x23700, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x321610, 8), (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6523a8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xa1, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xa1, 4) | inferred |
| 51 | 0x6523a8 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xa1, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xa1, 4) | inferred |
| 52 | 0x6523a8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xa1, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xa1, 4) | inferred |
| 53 | 0x6523b0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x6523b0 | if ((unique, 0x31600, 1)) goto (ram, 0x652450, 1) |  | (ram, 0x652450, 1), (unique, 0x31600, 1) | inferred |
| 55 | 0x6523b4 | (unique, 0x10000160, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000160, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 56 | 0x6523b4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 57 | 0x6523b4 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000160, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000160, 2), (const, 0x0, 4) | inferred |
| 58 | 0x6523b8 | (unique, 0x30c00, 1) = int_sless((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 59 | 0x6523b8 | if ((unique, 0x30c00, 1)) goto (ram, 0x652450, 1) |  | (ram, 0x652450, 1), (unique, 0x30c00, 1) | inferred |
| 60 | 0x6523bc | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x6523bc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 62 | 0x6523c0 | (unique, 0x31600, 1) = int_equal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 63 | 0x6523c0 | if ((unique, 0x31600, 1)) goto (ram, 0x6523ec, 1) |  | (ram, 0x6523ec, 1), (unique, 0x31600, 1) | inferred |
| 64 | 0x6523c4 | (register, 0x108, 1) = int_notequal((register, 0x40e0, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x40e0, 4), (const, 0x2, 4) | inferred |
| 65 | 0x6523c8 | if ((register, 0x108, 1)) goto (ram, 0x652418, 1) |  | (ram, 0x652418, 1), (register, 0x108, 1) | inferred |
| 66 | 0x6523cc | (register, 0x108, 1) = int_equal((register, 0x40e0, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x40e0, 4), (const, 0x1, 4) | inferred |
| 67 | 0x6523cc | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 68 | 0x6523cc | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 69 | 0x6523cc | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 70 | 0x6523cc | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 71 | 0x6523d0 | if ((register, 0x108, 1)) goto (ram, 0x652434, 1) |  | (ram, 0x652434, 1), (register, 0x108, 1) | inferred |
| 72 | 0x6523d4 | (unique, 0x31300, 1) = int_equal((register, 0x40e0, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x40e0, 4), (const, 0x0, 4) | inferred |
| 73 | 0x6523d4 | if ((unique, 0x31300, 1)) goto (ram, 0x65244c, 1) |  | (ram, 0x65244c, 1), (unique, 0x31300, 1) | inferred |
| 74 | 0x6523d8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 75 | 0x6523e4 | (ram, 0x320fe0, 8)((unique, 0x100000dc, 8), (register, 0x40b0, 8), (unique, 0x23700, 8)) |  | (ram, 0x320fe0, 8), (unique, 0x100000dc, 8), (register, 0x40b0, 8),... | inferred |
| 76 | 0x6523e4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xd3, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xd3, 4) | inferred |
| 77 | 0x6523e4 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xd3, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xd3, 4) | inferred |
| 78 | 0x6523e4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xd3, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xd3, 4) | inferred |
| 79 | 0x6523e4 | (unique, 0x100000dc, 8) = ptrsub((const, 0x0, 8), (const, 0xd4db70, 8)) | (unique, 0x100000dc, 8) | (const, 0x0, 8), (const, 0xd4db70, 8) | inferred |
| 80 | 0x6523e8 | branch((ram, 0x65244c, 1)) |  | (ram, 0x65244c, 1) | inferred |
| 81 | 0x6523f0 | (register, 0x4000, 8) = (ram, 0x320aa0, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x320aa0, 8), (const, 0x38, 8) | inferred |
| 82 | 0x6523f0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x14d, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x14d, 4) | inferred |
| 83 | 0x6523f0 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x14d, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x14d, 4) | inferred |
| 84 | 0x6523f0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x14d, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x14d, 4) | inferred |
| 85 | 0x6523f8 | (ram, 0x32ac70, 8)((register, 0x4000, 8)) |  | (ram, 0x32ac70, 8), (register, 0x4000, 8) | inferred |
| 86 | 0x6523f8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x150, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x150, 4) | inferred |
| 87 | 0x6523f8 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x150, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x150, 4) | inferred |
| 88 | 0x6523f8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x150, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x150, 4) | inferred |
| 89 | 0x652408 | (ram, 0x319370, 8)((register, 0x4000, 8), (register, 0x4000, 8), (const, 0x1, 1)) |  | (ram, 0x319370, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 90 | 0x652408 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x155, 4) | inferred |
| 91 | 0x652408 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x155, 4) | inferred |
| 92 | 0x652408 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x155, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x155, 4) | inferred |
| 93 | 0x65240c | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 94 | 0x652410 | (register, 0x108, 1) = int_equal((register, 0x40e0, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x40e0, 4), (const, 0x2, 4) | inferred |
| 95 | 0x652414 | if ((register, 0x108, 1)) goto (ram, 0x6523cc, 1) |  | (ram, 0x6523cc, 1), (register, 0x108, 1) | inferred |
| 96 | 0x652418 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 97 | 0x652418 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 98 | 0x652418 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 99 | 0x652418 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 100 | 0x65241c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 101 | 0x652428 | (unique, 0x78c00, 4) = (stack, 0xffffffffffffff7c, 4) - (const, 0x18, 4) | (unique, 0x78c00, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x18, 4) | exact |
| 102 | 0x65242c | (ram, 0x331320, 8)((unique, 0x100000e4, 8), (unique, 0x78c00, 4), (register, 0x40b0, 8), (unique, 0x23700, 8)) |  | (ram, 0x331320, 8), (unique, 0x100000e4, 8), (unique, 0x78c00, 4), ... | inferred |
| 103 | 0x65242c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x147, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x147, 4) | inferred |
| 104 | 0x65242c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x147, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x147, 4) | inferred |
| 105 | 0x65242c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x147, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x147, 4) | inferred |
| 106 | 0x65242c | (unique, 0x100000e4, 8) = ptrsub((const, 0x0, 8), (const, 0xd4db70, 8)) | (unique, 0x100000e4, 8) | (const, 0x0, 8), (const, 0xd4db70, 8) | inferred |
| 107 | 0x652430 | branch((ram, 0x65244c, 1)) |  | (ram, 0x65244c, 1) | inferred |
| 108 | 0x652438 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 109 | 0x652444 | (unique, 0x78c00, 4) = (stack, 0xffffffffffffff7c, 4) - (const, 0x18, 4) | (unique, 0x78c00, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x18, 4) | exact |
| 110 | 0x652448 | (ram, 0x325ce0, 8)((unique, 0x100000ec, 8), (unique, 0x78c00, 4), (register, 0x40b0, 8), (unique, 0x23700, 8)) |  | (ram, 0x325ce0, 8), (unique, 0x100000ec, 8), (unique, 0x78c00, 4), ... | inferred |
| 111 | 0x652448 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x137, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x137, 4) | inferred |
| 112 | 0x652448 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x137, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x137, 4) | inferred |
| 113 | 0x652448 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x137, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x137, 4) | inferred |
| 114 | 0x652448 | (unique, 0x100000ec, 8) = ptrsub((const, 0x0, 8), (const, 0xd4db70, 8)) | (unique, 0x100000ec, 8) | (const, 0x0, 8), (const, 0xd4db70, 8) | inferred |
| 115 | 0x65244c | *((unique, 0xbc00, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | exact |
| 116 | 0x65244c | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8)... | inferred |
| 117 | 0x65244c | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 118 | 0x65244c | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (st... | inferred |
| 119 | 0x65244c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 120 | 0x65244c | (unique, 0xbc00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x40b0, 8), (const, 0x28, 8) | inferred |
| 121 | 0x652450 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 122 | 0x652450 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (st... | inferred |
| 123 | 0x652450 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 124 | 0x652450 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 125 | 0x65245c | (register, 0x4000, 4) = (ram, 0x32dff0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x8, 4)) | (register, 0x4000, 4) | (ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 126 | 0x65245c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xe2, 4) | inferred |
| 127 | 0x65245c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xe2, 4) | inferred |
| 128 | 0x65245c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xe2, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xe2, 4) | inferred |
| 129 | 0x652468 | (register, 0x4000, 4) = (ram, 0x32f800, 8)((unique, 0x1000018a, 8)) | (register, 0x4000, 4) | (ram, 0x32f800, 8), (unique, 0x1000018a, 8) | inferred |
| 130 | 0x652468 | (stack, 0xffffffffffffff98, 8) = indirect((unique, 0x1000014d, 8), (const, 0xe7, 4)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x1000014d, 8), (const, 0xe7, 4) | inferred |
| 131 | 0x652468 | (unique, 0x1000018a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000018a, 8) | (register, 0x4000, 8) | inferred |
| 132 | 0x65246c | (unique, 0x10000192, 8) = (unique, 0x1000007e, 8) + (const, 0x28, 8) | (unique, 0x10000192, 8) | (unique, 0x1000007e, 8), (const, 0x28, 8) | exact |
| 133 | 0x65246c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 134 | 0x65246c | (unique, 0xc200, 8) = cast((unique, 0x10000192, 8)) | (unique, 0xc200, 8) | (unique, 0x10000192, 8) | inferred |
| 135 | 0x652474 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 136 | 0x652478 | if ((register, 0x108, 1)) goto (ram, 0x65249c, 1) |  | (ram, 0x65249c, 1), (register, 0x108, 1) | inferred |
| 137 | 0x652498 | return  |  | (const, 0x0, 8) | inferred |
| 138 | 0x65249c | (ram, 0x323d00, 8)((register, 0x4000, 4)) |  | (ram, 0x323d00, 8), (register, 0x4000, 4) | inferred |
| 139 | 0x65249c | return  |  | (const, 0x1, 4) | inferred |
| 140 | 0x65249c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x125, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x125, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x6522dc\n0x652328"]
    BB1["Block 1\n0x652328\n0x652328"]
    BB2["Block 2\n0x65234c\n0x652354"]
    BB3["Block 3\n0x652378\n0x652378"]
    BB4["Block 4\n0x652358\n0x65235c"]
    BB5["Block 5\n0x652370\n0x652374"]
    BB6["Block 6\n0x652360\n0x652364"]
    BB7["Block 7\n0x652368\n0x65236c"]
    BB8["Block 8\n0x65237c\n0x6523b0"]
    BB9["Block 9\n0x6523b4\n0x6523b8"]
    BB10["Block 10\n0x6523bc\n0x6523c0"]
    BB11["Block 11\n0x6523ec\n0x652414"]
    BB12["Block 12\n0x6523c4\n0x6523c8"]
    BB13["Block 13\n0x652418\n0x652430"]
    BB14["Block 14\n0x6523cc\n0x6523d0"]
    BB15["Block 15\n0x652434\n0x652448"]
    BB16["Block 16\n0x6523d4\n0x6523d4"]
    BB17["Block 17\n0x6523d8\n0x6523e8"]
    BB18["Block 18\n0x65244c\n0x65244c"]
    BB19["Block 19\n0x652450\n0x652460"]
    BB20["Block 20\n0x652464\n0x652478"]
    BB21["Block 21\n0x65249c\n0x65249c"]
    BB22["Block 22\n0x65247c\n0x652498"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB20
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB8
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB19
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB19
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB18
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB18
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB1
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6522dc | 0x652328 | 0 | 1 |
| 1 | 0x652328 | 0x652328 | 2 | 2 |
| 2 | 0x65234c | 0x652354 | 1 | 2 |
| 3 | 0x652378 | 0x652378 | 1 | 1 |
| 4 | 0x652358 | 0x65235c | 1 | 2 |
| 5 | 0x652370 | 0x652374 | 1 | 1 |
| 6 | 0x652360 | 0x652364 | 1 | 2 |
| 7 | 0x652368 | 0x65236c | 1 | 1 |
| 8 | 0x65237c | 0x6523b0 | 4 | 2 |
| 9 | 0x6523b4 | 0x6523b8 | 1 | 2 |
| 10 | 0x6523bc | 0x6523c0 | 1 | 2 |
| 11 | 0x6523ec | 0x652414 | 1 | 2 |
| 12 | 0x6523c4 | 0x6523c8 | 1 | 2 |
| 13 | 0x652418 | 0x652430 | 2 | 1 |
| 14 | 0x6523cc | 0x6523d0 | 2 | 2 |
| 15 | 0x652434 | 0x652448 | 1 | 1 |
| 16 | 0x6523d4 | 0x6523d4 | 1 | 2 |
| 17 | 0x6523d8 | 0x6523e8 | 1 | 1 |
| 18 | 0x65244c | 0x65244c | 4 | 1 |
| 19 | 0x652450 | 0x652460 | 3 | 1 |
| 20 | 0x652464 | 0x652478 | 1 | 2 |
| 21 | 0x65249c | 0x65249c | 1 | 0 |
| 22 | 0x65247c | 0x652498 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x6522dc\n0x65232b"]
    BB1["Block 1\n0x65232c\n0x65234b"]
    BB2["Block 2\n0x65234c\n0x652357"]
    BB3["Block 3\n0x652358\n0x65235f"]
    BB4["Block 4\n0x652360\n0x652367"]
    BB5["Block 5\n0x652368\n0x65236f"]
    BB6["Block 6\n0x652370\n0x652377"]
    BB7["Block 7\n0x652378\n0x65237b"]
    BB8["Block 8\n0x65237c\n0x6523b3"]
    BB9["Block 9\n0x6523b4\n0x6523bb"]
    BB10["Block 10\n0x6523bc\n0x6523c3"]
    BB11["Block 11\n0x6523c4\n0x6523cb"]
    BB12["Block 12\n0x6523cc\n0x6523d3"]
    BB13["Block 13\n0x6523d4\n0x6523d7"]
    BB14["Block 14\n0x6523d8\n0x6523eb"]
    BB15["Block 15\n0x6523ec\n0x652417"]
    BB16["Block 16\n0x652418\n0x652433"]
    BB17["Block 17\n0x652434\n0x65244b"]
    BB18["Block 18\n0x65244c\n0x65244f"]
    BB19["Block 19\n0x652450\n0x652463"]
    BB20["Block 20\n0x652464\n0x65247b"]
    BB21["Block 21\n0x65247c\n0x65249b"]
    BB22["Block 22\n0x65249c\n0x65249f"]
    BB0 -->|"CONDITIONAL JUMP"| BB20
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB19
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB19
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB18
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB18
    BB15 -->|"CONDITIONAL JUMP"| BB12
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB2
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6522dc | 0x65232b | 20 |
| 1 | 0x65232c | 0x65234b | 8 |
| 2 | 0x65234c | 0x652357 | 3 |
| 3 | 0x652358 | 0x65235f | 2 |
| 4 | 0x652360 | 0x652367 | 2 |
| 5 | 0x652368 | 0x65236f | 2 |
| 6 | 0x652370 | 0x652377 | 2 |
| 7 | 0x652378 | 0x65237b | 1 |
| 8 | 0x65237c | 0x6523b3 | 14 |
| 9 | 0x6523b4 | 0x6523bb | 2 |
| 10 | 0x6523bc | 0x6523c3 | 2 |
| 11 | 0x6523c4 | 0x6523cb | 2 |
| 12 | 0x6523cc | 0x6523d3 | 2 |
| 13 | 0x6523d4 | 0x6523d7 | 1 |
| 14 | 0x6523d8 | 0x6523eb | 5 |
| 15 | 0x6523ec | 0x652417 | 11 |
| 16 | 0x652418 | 0x652433 | 7 |
| 17 | 0x652434 | 0x65244b | 6 |
| 18 | 0x65244c | 0x65244f | 1 |
| 19 | 0x652450 | 0x652463 | 5 |
| 20 | 0x652464 | 0x65247b | 6 |
| 21 | 0x65247c | 0x65249b | 8 |
| 22 | 0x65249c | 0x65249f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 2 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 10 | 13 |
| 10 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 10 | 18 |
| 8 | 19 |
| 1 | 20 |
| 20 | 21 |
| 20 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | level | typedef uint8 uchar |
| parameter | pFilename | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x32d730, 8) |
| call_arg | callee: (ram, 0x32dff0, 8) |
| call_arg | callee: (ram, 0x31d6f0, 8) |
| call_arg | callee: (ram, 0x3254f0, 8) |
| call_arg | callee: (ram, 0x321610, 8) |
| call_arg | callee: (ram, 0x320fe0, 8) |
| call_arg | callee: (ram, 0x320aa0, 8) |
| call_arg | callee: (ram, 0x32ac70, 8) |
| call_arg | callee: (ram, 0x319370, 8) |
| call_arg | callee: (ram, 0x331320, 8) |
| call_arg | callee: (ram, 0x325ce0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32dff0, 8) |
| call_arg | callee: (ram, 0x32f800, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    LoadCollisionFile["LoadCollisionFile"]
    LoadLevel_caller["LoadLevel"]
    LoadLevel_caller --> LoadCollisionFile
    LoadCollisionFile_caller["LoadCollisionFile"]
    LoadCollisionFile_caller --> LoadCollisionFile
    None_callee[""]
    LoadCollisionFile -->|"call"| None_callee
    OpenFile_callee["OpenFile"]
    LoadCollisionFile -->|"call"| OpenFile_callee
    OS_FileRead_callee["OS_FileRead"]
    LoadCollisionFile -->|"call"| OS_FileRead_callee
    ReadBytes_callee["ReadBytes"]
    LoadCollisionFile -->|"call"| ReadBytes_callee
    Read_old_callee["Read_old"]
    LoadCollisionFile -->|"call"| Read_old_callee
    GetModelInfo_callee["GetModelInfo"]
    LoadCollisionFile -->|"call"| GetModelInfo_callee
    LoadCollisionModel_callee["LoadCollisionModel"]
    LoadCollisionFile -->|"call"| LoadCollisionModel_callee
    operator_new_callee["operator_new"]
    LoadCollisionFile -->|"call"| operator_new_callee
    CColModel_callee["CColModel"]
    LoadCollisionFile -->|"call"| CColModel_callee
    SetColModel_callee["SetColModel"]
    LoadCollisionFile -->|"call"| SetColModel_callee
    LoadCollisionModelVer3_callee["LoadCollisionModelVer3"]
    LoadCollisionFile -->|"call"| LoadCollisionModelVer3_callee
    LoadCollisionModelVer2_callee["LoadCollisionModelVer2"]
    LoadCollisionFile -->|"call"| LoadCollisionModelVer2_callee
    OS_FileRead_callee["OS_FileRead"]
    LoadCollisionFile -->|"call"| OS_FileRead_callee
    CloseFile_callee["CloseFile"]
    LoadCollisionFile -->|"call"| CloseFile_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    LoadCollisionFile -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadLevel` | `CFileLoader` | `0x651cec` |
| `LoadCollisionFile` | `CFileLoader` | `0x31fde0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x6522fc` | No | No |  |
| `OpenFile` | `CFileMgr` | `0x32d730` | `0x652314` | No | Yes | OpenFile |
| `OS_FileRead` | `—` | `0x32dff0` | `0x652324` | No | Yes | OS_FileRead |
| `ReadBytes` | `CFileMgr` | `0x31d6f0` | `0x652388` | No | Yes | ReadBytes |
| `Read_old` | `CFileMgr` | `0x3254f0` | `0x65239c` | No | Yes | Read_old |
| `GetModelInfo` | `CModelInfo` | `0x321610` | `0x6523a8` | No | Yes | GetModelInfo |
| `LoadCollisionModel` | `CFileLoader` | `0x320fe0` | `0x6523e4` | No | Yes | LoadCollisionModel |
| `operator_new` | `CColModel` | `0x320aa0` | `0x6523f0` | No | Yes | operator_new |
| `CColModel` | `CColModel` | `0x32ac70` | `0x6523f8` | No | Yes | CColModel |
| `SetColModel` | `CBaseModelInfo` | `0x319370` | `0x652408` | No | Yes | SetColModel |
| `LoadCollisionModelVer3` | `CFileLoader` | `0x331320` | `0x65242c` | No | Yes | LoadCollisionModelVer3 |
| `LoadCollisionModelVer2` | `CFileLoader` | `0x325ce0` | `0x652448` | No | Yes | LoadCollisionModelVer2 |
| `OS_FileRead` | `—` | `0x32dff0` | `0x65245c` | No | Yes | OS_FileRead |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x652468` | No | Yes | CloseFile |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x65249c` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940fa0` | — | — | DATA | No | Yes |
| `0x31fdec` | CFileLoader::LoadCollisionFile | CFileLoader | COMPUTED_CALL | Yes | Yes |
| `0x87b3a0` | — | — | INDIRECTION | No | Yes |
| `0x8dbc30` | — | — | DATA | No | Yes |
| `0x652120` | CFileLoader::LoadLevel | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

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

