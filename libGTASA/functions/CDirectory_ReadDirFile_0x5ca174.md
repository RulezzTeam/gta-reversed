# Function: `ReadDirFile`

> **Qualified Name:** `CDirectory::ReadDirFile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ca174` |
| **Signature** | `void ReadDirFile(CDirectory * this, char * pFilename)` |
| **Return Type** | `void` |
| **Namespace** | `CDirectory` |
| **Class** | `CDirectory` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 65 |
| **Body Range** | `0x5ca174` .. `0x5ca277` |

## Function Metadata

**Comment:**

Directory.cpp:70
DWARF DIE: 9a3659
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ReadDirFile(CDirectory * this, char * pFilename)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5ca174
 * Qualified namespace: CDirectory
 * Class / struct (namespace): CDirectory
 * Signature: void ReadDirFile(CDirectory * this, char * pFilename)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: OpenFile @ 0x32d730 | CFileMgr
 * CALLEE: ReadBytes @ 0x31d6f0 | CFileMgr
 * CALLEE: OS_FileRead @ 0x32dff0 | (global)
 * CALLEE: puts @ 0x32d8d0 | <EXTERNAL>
 * CALLEE: CloseFile @ 0x32f800 | CFileMgr
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: DirectoryInfo * | DirectoryInfo
 * TYPE: CDirectory * | CDirectory
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: bool | bool
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef OSFile void * | typedef OSFile void
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 * TYPE: undefined8 | undefined8
 * TYPE: char * | char
 */

/* Directory.cpp:70
   DWARF DIE: 9a3659
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ReadDirFile(CDirectory * this, char * pFilename) */

void __thiscall CDirectory::ReadDirFile(CDirectory *this,char *pFilename)

{
  DirectoryInfo *pDVar1;
  int iVar2;
  long lVar3;
  bool bVar4;
  int32 iVar5;
  OSFile file;
  int local_64;
  uint local_60;
  byte local_5c;
  undefined1[16] local_58;
  undefined8 uStack_50;
  undefined1[16] local_48;
  undefined8 uStack_40;
  long local_38;
  
                    /* Unresolved local var: char[5] tag@[DW_OP_breg31(sp): +16]
                       Unresolved local var: u_native fid@[???]
                       Unresolved local var: int32 numEntries@[???]
                       Unresolved local var: DirectoryInfo info@[???] */
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  file = (OSFile)CFileMgr::OpenFile(pFilename,"rb");
  local_5c = 0;
  local_60 = 0;
  CFileMgr::ReadBytes((u_native)file,(char *)&local_60,4);
                    /* Begin: inline int32 ReadEndian<int>(u_native id, int * pData, int32 count) */
  OS_FileRead(file,&local_64,4);
  while (bVar4 = local_64 != 0, local_64 = local_64 + -1, bVar4) {
                    /* Begin: inline int32 ReadEndian<CDirectory::DirectoryInfo>(u_native id,
                       DirectoryInfo * pData, int32 count) */
    OS_FileRead(file,&local_58,0x20);
                    /* Begin: inline void AddItem(CDirectory * this, DirectoryInfo * dirInfo) */
    iVar2 = this->m_number;
    if (iVar2 < this->m_size) {
      this->m_number = iVar2 + 1;
      pDVar1 = this->m_pDirInfo + iVar2;
      *(undefined8 *)(pDVar1->name + 0x10) = uStack_40;
      *(undefined8 *)(pDVar1->name + 8) = local_48;
      *(undefined8 *)pDVar1->name = uStack_50;
      pDVar1->posn = (undefined4)local_58;
      pDVar1->size = local_58._4_2_;
      pDVar1->realSize = local_58._6_2_;
    }
    else {
      puts("Too many objects without modelinfo structures");
    }
  }
  iVar5 = CFileMgr::CloseFile((u_native)file);
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar5);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ca188` | **CALLOTHER** | `(unique, 0x1000003f, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x5ca18c` | **INT_ADD** | `(unique, 0x10000166, 8)` | `(unique, 0x1000003f, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x5ca18c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x5ca18c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000166, 8)` | Type cast without changing bit representation |
| 4 | `0x5ca1a8` | **CALL** | `(unique, 0x1000016e, 8)` | `(ram, 0x32d730, 8), (register, 0x4008, 8), (unique, 0x10000085, 8)` | Direct function call |
| 5 | `0x5ca1a8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5ca1a8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5ca1a8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5ca1a8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5ca1a8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5ca1a8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5ca1a8` | **COPY** | `(unique, 0x10000085, 8)` | `(const, 0x83e378, 8)` | Direct copy/assignment of a value |
| 12 | `0x5ca1a8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000016e, 8)` | Type cast without changing bit representation |
| 13 | `0x5ca1ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5ca1b8` | **COPY** | `(stack, 0xffffffffffffffa4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 15 | `0x5ca1bc` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16 | `0x5ca1c0` | **CALL** | `` | `(ram, 0x31d6f0, 8), (unique, 0x10000176, 8), (unique, 0x1000017e, 8),...` | Direct function call |
| 17 | `0x5ca1c0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5ca1c0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5ca1c0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5ca1c0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5ca1c0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5ca1c0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5ca1c0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5ca1c0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5ca1c0` | **CAST** | `(unique, 0x10000176, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 26 | `0x5ca1c0` | **CAST** | `(unique, 0x1000017e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 27 | `0x5ca1c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5ca1d0` | **CALL** | `` | `(ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 29 | `0x5ca1d0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5ca1d0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5ca1d0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5ca1d0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5ca1d0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5ca1d0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5ca1d0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5ca1d0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5ca1d8` | **INT_ADD** | `(unique, 0x100000e5, 4)` | `(unique, 0x10000117, 4), (const, 0xffffffff, 4)` | Integer addition |
| 38 | `0x5ca1e0` | **INT_NOTEQUAL** | `(unique, 0x100000e9, 1)` | `(unique, 0x10000117, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 39 | `0x5ca1e0` | **CBRANCH** | `` | `(ram, 0x5ca248, 1), (unique, 0x100000e9, 1)` | Conditional branch based on boolean condition |
| 40 | `0x5ca1e0` | **MULTIEQUAL** | `(unique, 0x100000ea, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x5ca1e0` | **MULTIEQUAL** | `(unique, 0x100000ee, 1)` | `(stack, 0xffffffffffffffa4, 1), (stack, 0xffffffffffffffa4, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x5ca1e0` | **MULTIEQUAL** | `(unique, 0x100000ef, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x5ca1e0` | **MULTIEQUAL** | `(unique, 0x100000f7, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x5ca1e0` | **MULTIEQUAL** | `(unique, 0x100000ff, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x5ca1e0` | **MULTIEQUAL** | `(unique, 0x10000107, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x5ca1e0` | **MULTIEQUAL** | `(unique, 0x1000010f, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x5ca1e0` | **MULTIEQUAL** | `(unique, 0x10000117, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x5ca1ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5ca1f8` | **CALL** | `` | `(ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 50 | `0x5ca1f8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x100000e5, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5ca1f8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x100000ea, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5ca1f8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(unique, 0x100000ee, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5ca1f8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(unique, 0x100000ef, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5ca1f8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(unique, 0x100000f7, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5ca1f8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(unique, 0x100000ff, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5ca1f8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(unique, 0x10000107, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5ca1f8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(unique, 0x1000010f, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5ca1fc` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 59 | `0x5ca1fc` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 60 | `0x5ca1fc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5ca1fc` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5ca200` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x48000, 4)` | Sign-extend integer to a larger bit-width |
| 63 | `0x5ca208` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x48000, 4), (unique, 0x47c00, 4)` | Signed integer less-than (<) |
| 64 | `0x5ca208` | **CBRANCH** | `` | `(ram, 0x5ca230, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 65 | `0x5ca20c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48000, 4), (const, 0x1, 4)` | Integer addition |
| 66 | `0x5ca210` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000bd, 8)` | Load value from memory address |
| 67 | `0x5ca210` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x5ca214` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 69 | `0x5ca214` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5ca21c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x5ca220` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000186, 8), (stack, 0xffffffffffffffc...` | Store value to memory address |
| 72 | `0x5ca220` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018e, 8), (stack, 0xffffffffffffffb...` | Store value to memory address |
| 73 | `0x5ca220` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5ca220` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000124, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x5ca220` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x5ca220` | **PTRADD** | `(unique, 0x10000057, 8)` | `(unique, 0x10000134, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x5ca220` | **CAST** | `(unique, 0x10000186, 8)` | `(unique, 0x10000057, 8)` | Type cast without changing bit representation |
| 78 | `0x5ca220` | **CAST** | `(unique, 0x1000018e, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 79 | `0x5ca228` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000196, 8), (stack, 0xffffffffffffffb...` | Store value to memory address |
| 80 | `0x5ca228` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014e, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 81 | `0x5ca228` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x5ca228` | **SUBPIECE** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 83 | `0x5ca228` | **SUBPIECE** | `(stack, 0xffffffffffffffac, 2)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 84 | `0x5ca228` | **SUBPIECE** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x6, 4)` | Extract a sub-piece (byte range) from a larger value |
| 85 | `0x5ca228` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x5ca228` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x5ca228` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(unique, 0x24100, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x5ca228` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000156, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 89 | `0x5ca228` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015e, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 90 | `0x5ca228` | **CAST** | `(unique, 0x10000196, 8)` | `(unique, 0x1000005f, 8)` | Type cast without changing bit representation |
| 91 | `0x5ca22c` | **BRANCH** | `` | `(ram, 0x5ca238, 1)` | Unconditional jump to target address |
| 92 | `0x5ca234` | **CALL** | `` | `(ram, 0x32d8d0, 8), (unique, 0x1000008d, 8)` | Direct function call |
| 93 | `0x5ca234` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x5ca234` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x5ca234` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x5ca234` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x5ca234` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x5ca234` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5ca234` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5ca234` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x5ca234` | **COPY** | `(unique, 0x1000008d, 8)` | `(const, 0x84ff30, 8)` | Direct copy/assignment of a value |
| 102 | `0x5ca24c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f800, 8), (unique, 0x1000019e, 8)` | Direct function call |
| 103 | `0x5ca24c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x100000e5, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x5ca24c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x100000ea, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x5ca24c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(unique, 0x100000ee, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x5ca24c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(unique, 0x1000010f, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x5ca24c` | **CAST** | `(unique, 0x1000019e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 108 | `0x5ca250` | **INT_ADD** | `(unique, 0x100001a6, 8)` | `(unique, 0x1000003f, 8), (const, 0x28, 8)` | Integer addition |
| 109 | `0x5ca250` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 110 | `0x5ca250` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001a6, 8)` | Type cast without changing bit representation |
| 111 | `0x5ca258` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)` | Integer inequality comparison (!=) |
| 112 | `0x5ca25c` | **CBRANCH** | `` | `(ram, 0x5ca274, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 113 | `0x5ca270` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 114 | `0x5ca274` | **CALL** | `` | `(ram, 0x323d00, 8), (register, 0x4000, 4)` | Direct function call |
| 115 | `0x5ca274` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 116 | `0x5ca274` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x5ca274` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x5ca274` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x5ca274` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |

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
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pDVar1 | (unique, 0x24100, 8) | ? | — | 712 | 725 | 13 |
| this | (register, 0x4000, 8) | ? | — | 694 | 697 | 3 |
| iVar2 | (unique, 0x48000, 4) | ? | — | 106 | 125 | 19 |
| lVar3 | (unique, 0x1000003f, 8) | ? | — | 27 | 234 | 207 |
| bVar4 | (unique, 0x100000e9, 1) | ? | — | 81 | 82 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 165 | 209 | 44 |
| file | (register, 0x4000, 8) | ? | — | 73 | 735 | 662 |
| local_60 | (unique, 0x100000ea, 4) | ? | — | 559 | 703 | 144 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 60 | 557 | 497 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 557 | 558 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 558 | 703 | 145 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 559 | 703 | 144 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 560 | 703 | 143 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 561 | 562 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 562 | 562 | 0 |
| local_5c | (unique, 0x100000ee, 1) | ? | — | 569 | 704 | 135 |
| local_5c | (stack, 0xffffffffffffffa4, 1) | ? | — | 57 | 567 | 510 |
| local_5c | (stack, 0xffffffffffffffa4, 1) | ? | — | 567 | 568 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 1) | ? | — | 568 | 704 | 136 |
| local_5c | (stack, 0xffffffffffffffa4, 1) | ? | — | 569 | 704 | 135 |
| local_5c | (stack, 0xffffffffffffffa4, 1) | ? | — | 570 | 704 | 134 |
| local_5c | (stack, 0xffffffffffffffa4, 1) | ? | — | 571 | 572 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 1) | ? | — | 572 | 572 | 0 |
| local_64 | (unique, 0x100000e5, 4) | ? | — | 77 | 551 | 474 |
| local_64 | (unique, 0x10000117, 4) | ? | — | 77 | 710 | 633 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 546 | 546 | 0 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 546 | 547 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 547 | 548 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 548 | 710 | 162 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 549 | 710 | 161 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 550 | 710 | 160 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 551 | 552 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 552 | 552 | 0 |
| local_38 | (unique, 0x1000010f, 8) | ? | — | 619 | 709 | 90 |
| local_38 | (register, 0x4040, 8) | ? | — | 28 | 616 | 588 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 616 | 617 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 617 | 618 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 618 | 709 | 91 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 619 | 709 | 90 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 620 | 709 | 89 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 174 | 622 | 448 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 622 | 622 | 0 |
| uStack_50 | (unique, 0x100000f7, 8) | ? | — | 589 | 706 | 117 |
| uStack_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 586 | 586 | 0 |
| uStack_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 586 | 587 | 1 |
| uStack_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 587 | 588 | 1 |
| uStack_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 588 | 706 | 118 |
| uStack_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 244 | 706 | 462 |
| uStack_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 590 | 706 | 116 |
| local_58 | (unique, 0x100000ef, 8) | ? | — | 579 | 705 | 126 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 576 | 576 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 576 | 577 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 577 | 578 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 578 | 705 | 127 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 579 | 722 | 143 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 580 | 705 | 125 |
| uStack_40 | (unique, 0x10000107, 8) | ? | — | 609 | 708 | 99 |
| uStack_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 606 | 606 | 0 |
| uStack_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 606 | 607 | 1 |
| uStack_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 607 | 608 | 1 |
| uStack_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 608 | 708 | 100 |
| uStack_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 241 | 708 | 467 |
| uStack_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 610 | 708 | 98 |
| local_48 | (unique, 0x100000ff, 8) | ? | — | 599 | 707 | 108 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 596 | 596 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 596 | 597 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 597 | 598 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 598 | 707 | 109 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 242 | 707 | 465 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 600 | 707 | 107 |
| pFilename | (register, 0x4008, 8) | ? | — | 44 | 44 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CDirectory * | 1 |
| pFilename | char * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_60 | (unique, 0x100000ea, 4) | 0x5ca1e0 | INDIRECT@0x5ca1f8, INDIRECT@0x5ca24c |
| local_5c | (unique, 0x100000ee, 1) | 0x5ca1e0 | INDIRECT@0x5ca1f8, INDIRECT@0x5ca24c |
| local_64 | (unique, 0x10000117, 4) | 0x5ca1e0 | INT_NOTEQUAL@0x5ca1e0, INT_ADD@0x5ca1d8 |
| local_38 | (unique, 0x1000010f, 8) | 0x5ca1e0 | INDIRECT@0x5ca1f8, INDIRECT@0x5ca24c |
| uStack_50 | (unique, 0x100000f7, 8) | 0x5ca1e0 | INDIRECT@0x5ca1f8 |
| local_58 | (unique, 0x100000ef, 8) | 0x5ca1e0 | INDIRECT@0x5ca1f8 |
| uStack_40 | (unique, 0x10000107, 8) | 0x5ca1e0 | INDIRECT@0x5ca1f8 |
| local_48 | (unique, 0x100000ff, 8) | 0x5ca1e0 | INDIRECT@0x5ca1f8 |

### SSA Def-Use Graph

Nodes: 71 | Edges: 165

## Decompiler AST

Nodes: 249 | Edges: 248

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5ca174 | — |
| block_1 | BlockNode | B1 | 0x5ca1e0 | — |
| block_2 | BlockNode | B2 | 0x5ca1ec | — |
| block_3 | BlockNode | B3 | 0x5ca230 | — |
| block_4 | BlockNode | B4 | 0x5ca20c | — |
| block_5 | BlockNode | B5 | 0x5ca248 | — |
| block_6 | BlockNode | B6 | 0x5ca260 | — |
| block_7 | BlockNode | B7 | 0x5ca274 | — |
| stmt_0 | StmtNode | call | 0x5ca188 | 0 |
| expr_1 | ExprNode | (unique, 0x1000003f, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x5ca18c | 1 |
| expr_3 | ExprNode | (unique, 0x10000166, 8) (unique, 0x1000003f, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x5ca18c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5ca18c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000166, 8) | — | — |
| stmt_8 | StmtNode | call | 0x5ca1a8 | 4 |
| expr_9 | ExprNode | (unique, 0x1000016e, 8) (ram, 0x32d730, 8), (register, 0x4008, 8), (unique, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x5ca1a8 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x2c, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5ca1a8 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x2c, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5ca1a8 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x2c, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5ca1a8 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x2c, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5ca1a8 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x2c, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5ca1a8 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (const, 0x2c, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5ca1a8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000085, 8) (const, 0x83e378, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5ca1a8 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (unique, 0x1000016e, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5ca1ac | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5ca1b8 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffa4, 1) (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x5ca1bc | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffa0, 4) (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | call | 0x5ca1c0 | 16 |
| expr_33 | ExprNode | None (ram, 0x31d6f0, 8), (unique, 0x10000176, 8), (unique, 0x1000017e, 8), (c... | — | — |
| stmt_34 | StmtNode | assignment | 0x5ca1c0 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x3e, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5ca1c0 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x3e, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5ca1c0 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffa4, 1) (stack, 0xffffffffffffffa4, 1), (const, 0x3e, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5ca1c0 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x3e, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5ca1c0 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x3e, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5ca1c0 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x3e, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5ca1c0 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x3e, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5ca1c0 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x3e, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5ca1c0 | 25 |
| expr_51 | ExprNode | (unique, 0x10000176, 8) (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5ca1c0 | 26 |
| expr_53 | ExprNode | (unique, 0x1000017e, 8) (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5ca1c4 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | — | — |
| stmt_56 | StmtNode | call | 0x5ca1d0 | 28 |
| expr_57 | ExprNode | None (ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_58 | StmtNode | assignment | 0x5ca1d0 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x49, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5ca1d0 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x49, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5ca1d0 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffa4, 1) (stack, 0xffffffffffffffa4, 1), (const, 0x49, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5ca1d0 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x49, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5ca1d0 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x49, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5ca1d0 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x49, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5ca1d0 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x49, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5ca1d0 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x49, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5ca1d8 | 37 |
| expr_75 | ExprNode | (unique, 0x100000e5, 4) (unique, 0x10000117, 4), (const, 0xffffffff, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5ca1e0 | 38 |
| expr_77 | ExprNode | (unique, 0x100000e9, 1) (unique, 0x10000117, 4), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x5ca1e0 | 39 |
| expr_79 | ExprNode | None (ram, 0x5ca248, 1), (unique, 0x100000e9, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x5ca1e0 | 40 |
| expr_81 | ExprNode | (unique, 0x100000ea, 4) (stack, 0xffffffffffffffa0, 4), (stack, 0xfffffffffff... | — | — |
| stmt_82 | StmtNode | assignment | 0x5ca1e0 | 41 |
| expr_83 | ExprNode | (unique, 0x100000ee, 1) (stack, 0xffffffffffffffa4, 1), (stack, 0xfffffffffff... | — | — |
| stmt_84 | StmtNode | assignment | 0x5ca1e0 | 42 |
| expr_85 | ExprNode | (unique, 0x100000ef, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xfffffffffff... | — | — |
| stmt_86 | StmtNode | assignment | 0x5ca1e0 | 43 |
| expr_87 | ExprNode | (unique, 0x100000f7, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xfffffffffff... | — | — |
| stmt_88 | StmtNode | assignment | 0x5ca1e0 | 44 |
| expr_89 | ExprNode | (unique, 0x100000ff, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xfffffffffff... | — | — |
| stmt_90 | StmtNode | assignment | 0x5ca1e0 | 45 |
| expr_91 | ExprNode | (unique, 0x10000107, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xfffffffffff... | — | — |
| stmt_92 | StmtNode | assignment | 0x5ca1e0 | 46 |
| expr_93 | ExprNode | (unique, 0x1000010f, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xfffffffffff... | — | — |
| stmt_94 | StmtNode | assignment | 0x5ca1e0 | 47 |
| expr_95 | ExprNode | (unique, 0x10000117, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xfffffffffff... | — | — |
| stmt_96 | StmtNode | assignment | 0x5ca1ec | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_98 | StmtNode | call | 0x5ca1f8 | 49 |
| expr_99 | ExprNode | None (ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_100 | StmtNode | assignment | 0x5ca1f8 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff9c, 4) (unique, 0x100000e5, 4), (const, 0x65, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5ca1f8 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffa0, 4) (unique, 0x100000ea, 4), (const, 0x65, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5ca1f8 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffa4, 1) (unique, 0x100000ee, 1), (const, 0x65, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5ca1f8 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffa8, 8) (unique, 0x100000ef, 8), (const, 0x65, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5ca1f8 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffb0, 8) (unique, 0x100000f7, 8), (const, 0x65, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5ca1f8 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffb8, 8) (unique, 0x100000ff, 8), (const, 0x65, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5ca1f8 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffc0, 8) (unique, 0x10000107, 8), (const, 0x65, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5ca1f8 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffc8, 8) (unique, 0x1000010f, 8), (const, 0x65, 4) | — | — |
| stmt_116 | StmtNode | load | 0x5ca1fc | 58 |
| expr_117 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_118 | StmtNode | load | 0x5ca1fc | 59 |
| expr_119 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5ca1fc | 60 |
| expr_121 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5ca1fc | 61 |
| expr_123 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5ca200 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (unique, 0x48000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5ca208 | 63 |
| expr_127 | ExprNode | (unique, 0x2200, 1) (unique, 0x48000, 4), (unique, 0x47c00, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x5ca208 | 64 |
| expr_129 | ExprNode | None (ram, 0x5ca230, 1), (unique, 0x2200, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x5ca20c | 65 |
| expr_131 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48000, 4), (const, 0x1, 4) | — | — |
| stmt_132 | StmtNode | load | 0x5ca210 | 66 |
| expr_133 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000bd, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5ca210 | 67 |
| expr_135 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | store | 0x5ca214 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5ca214 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5ca21c | 70 |
| expr_141 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_142 | StmtNode | store | 0x5ca220 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000186, 8), (stack, 0xffffffffffffffc0, 8) | — | — |
| stmt_144 | StmtNode | store | 0x5ca220 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018e, 8), (stack, 0xffffffffffffffb8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5ca220 | 73 |
| expr_147 | ExprNode | (unique, 0x10000124, 8) (unique, 0x24100, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5ca220 | 74 |
| expr_149 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000124, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5ca220 | 75 |
| expr_151 | ExprNode | (unique, 0x10000134, 8) (unique, 0x24100, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5ca220 | 76 |
| expr_153 | ExprNode | (unique, 0x10000057, 8) (unique, 0x10000134, 8), (const, 0x10, 8), (const, 0x... | — | — |
| stmt_154 | StmtNode | assignment | 0x5ca220 | 77 |
| expr_155 | ExprNode | (unique, 0x10000186, 8) (unique, 0x10000057, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5ca220 | 78 |
| expr_157 | ExprNode | (unique, 0x1000018e, 8) (unique, 0xc400, 8) | — | — |
| stmt_158 | StmtNode | store | 0x5ca228 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000196, 8), (stack, 0xffffffffffffffb0, 8) | — | — |
| stmt_160 | StmtNode | store | 0x5ca228 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014e, 8), (stack, 0xffffffffffffffa8, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5ca228 | 81 |
| expr_163 | ExprNode | (unique, 0x1000005f, 8) (unique, 0x24100, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5ca228 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 8), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5ca228 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffac, 2) (stack, 0xffffffffffffffa8, 8), (const, 0x4, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5ca228 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffae, 2) (stack, 0xffffffffffffffa8, 8), (const, 0x6, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5ca228 | 85 |
| expr_171 | ExprNode | (unique, 0x1000014e, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5ca228 | 86 |
| expr_173 | ExprNode | (unique, 0x10000156, 8) (unique, 0x24100, 8), (const, 0x4, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5ca228 | 87 |
| expr_175 | ExprNode | (unique, 0x1000015e, 8) (unique, 0x24100, 8), (const, 0x6, 8) | — | — |
| stmt_176 | StmtNode | store | 0x5ca228 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000156, 8), (stack, 0xffffffffffffffac, 2) | — | — |
| stmt_178 | StmtNode | store | 0x5ca228 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015e, 8), (stack, 0xffffffffffffffae, 2) | — | — |
| stmt_180 | StmtNode | assignment | 0x5ca228 | 90 |
| expr_181 | ExprNode | (unique, 0x10000196, 8) (unique, 0x1000005f, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x5ca22c | 91 |
| expr_183 | ExprNode | None (ram, 0x5ca238, 1) | — | — |
| stmt_184 | StmtNode | call | 0x5ca234 | 92 |
| expr_185 | ExprNode | None (ram, 0x32d8d0, 8), (unique, 0x1000008d, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5ca234 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xd6, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5ca234 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xd6, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5ca234 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffa4, 1) (stack, 0xffffffffffffffa4, 1), (const, 0xd6, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5ca234 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xd6, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5ca234 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xd6, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5ca234 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xd6, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5ca234 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xd6, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5ca234 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xd6, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5ca234 | 101 |
| expr_203 | ExprNode | (unique, 0x1000008d, 8) (const, 0x84ff30, 8) | — | — |
| stmt_204 | StmtNode | call | 0x5ca24c | 102 |
| expr_205 | ExprNode | (register, 0x4000, 4) (ram, 0x32f800, 8), (unique, 0x1000019e, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5ca24c | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff9c, 4) (unique, 0x100000e5, 4), (const, 0xa5, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5ca24c | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffa0, 4) (unique, 0x100000ea, 4), (const, 0xa5, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5ca24c | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffa4, 1) (unique, 0x100000ee, 1), (const, 0xa5, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5ca24c | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffc8, 8) (unique, 0x1000010f, 8), (const, 0xa5, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5ca24c | 107 |
| expr_215 | ExprNode | (unique, 0x1000019e, 8) (register, 0x4000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5ca250 | 108 |
| expr_217 | ExprNode | (unique, 0x100001a6, 8) (unique, 0x1000003f, 8), (const, 0x28, 8) | — | — |
| stmt_218 | StmtNode | load | 0x5ca250 | 109 |
| expr_219 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x5ca250 | 110 |
| expr_221 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a6, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x5ca258 | 111 |
| expr_223 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_224 | StmtNode | branch | 0x5ca25c | 112 |
| expr_225 | ExprNode | None (ram, 0x5ca274, 1), (register, 0x108, 1) | — | — |
| stmt_226 | StmtNode | return | 0x5ca270 | 113 |
| expr_227 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | call | 0x5ca274 | 114 |
| expr_229 | ExprNode | None (ram, 0x323d00, 8), (register, 0x4000, 4) | — | — |
| stmt_230 | StmtNode | return | 0x5ca274 | 115 |
| expr_231 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5ca274 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xd1, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5ca274 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xd1, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5ca274 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffffa4, 1) (stack, 0xffffffffffffffa4, 1), (const, 0xd1, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5ca274 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xd1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5ca188 | (unique, 0x1000003f, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000003f, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x5ca18c | (unique, 0x10000166, 8) = (unique, 0x1000003f, 8) + (const, 0x28, 8) | (unique, 0x10000166, 8) | (unique, 0x1000003f, 8), (const, 0x28, 8) | exact |
| 2 | 0x5ca18c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x5ca18c | (unique, 0xc200, 8) = cast((unique, 0x10000166, 8)) | (unique, 0xc200, 8) | (unique, 0x10000166, 8) | inferred |
| 4 | 0x5ca1a8 | (unique, 0x1000016e, 8) = (ram, 0x32d730, 8)((register, 0x4008, 8), (unique, 0x10000085, 8)) | (unique, 0x1000016e, 8) | (ram, 0x32d730, 8), (register, 0x4008, 8), (unique, 0x10000085, 8) | inferred |
| 5 | 0x5ca1a8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x2c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x2c, 4) | inferred |
| 6 | 0x5ca1a8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x2c, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x2c, 4) | inferred |
| 7 | 0x5ca1a8 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x2c, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x2c, 4) | inferred |
| 8 | 0x5ca1a8 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x2c, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x2c, 4) | inferred |
| 9 | 0x5ca1a8 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x2c, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x2c, 4) | inferred |
| 10 | 0x5ca1a8 | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4040, 8), (const, 0x2c, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (const, 0x2c, 4) | inferred |
| 11 | 0x5ca1a8 | (unique, 0x10000085, 8) = copy((const, 0x83e378, 8)) | (unique, 0x10000085, 8) | (const, 0x83e378, 8) | inferred |
| 12 | 0x5ca1a8 | (register, 0x4000, 8) = cast((unique, 0x1000016e, 8)) | (register, 0x4000, 8) | (unique, 0x1000016e, 8) | inferred |
| 13 | 0x5ca1ac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 14 | 0x5ca1b8 | (stack, 0xffffffffffffffa4, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffa4, 1) | (const, 0x0, 1) | inferred |
| 15 | 0x5ca1bc | (stack, 0xffffffffffffffa0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa0, 4) | (const, 0x0, 4) | inferred |
| 16 | 0x5ca1c0 | (ram, 0x31d6f0, 8)((unique, 0x10000176, 8), (unique, 0x1000017e, 8), (const, 0x4, 4)) |  | (ram, 0x31d6f0, 8), (unique, 0x10000176, 8), (unique, 0x1000017e, 8... | inferred |
| 17 | 0x5ca1c0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x3e, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x3e, 4) | inferred |
| 18 | 0x5ca1c0 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x3e, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x3e, 4) | inferred |
| 19 | 0x5ca1c0 | (stack, 0xffffffffffffffa4, 1) = indirect((stack, 0xffffffffffffffa4, 1), (const, 0x3e, 4)) | (stack, 0xffffffffffffffa4, 1) | (stack, 0xffffffffffffffa4, 1), (const, 0x3e, 4) | inferred |
| 20 | 0x5ca1c0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x3e, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x3e, 4) | inferred |
| 21 | 0x5ca1c0 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x3e, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x3e, 4) | inferred |
| 22 | 0x5ca1c0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x3e, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x3e, 4) | inferred |
| 23 | 0x5ca1c0 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x3e, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x3e, 4) | inferred |
| 24 | 0x5ca1c0 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x3e, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x3e, 4) | inferred |
| 25 | 0x5ca1c0 | (unique, 0x10000176, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000176, 8) | (register, 0x4000, 8) | inferred |
| 26 | 0x5ca1c0 | (unique, 0x1000017e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000017e, 8) | (unique, 0x23700, 8) | inferred |
| 27 | 0x5ca1c4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 28 | 0x5ca1d0 | (ram, 0x32dff0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 29 | 0x5ca1d0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x49, 4) | inferred |
| 30 | 0x5ca1d0 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x49, 4) | inferred |
| 31 | 0x5ca1d0 | (stack, 0xffffffffffffffa4, 1) = indirect((stack, 0xffffffffffffffa4, 1), (const, 0x49, 4)) | (stack, 0xffffffffffffffa4, 1) | (stack, 0xffffffffffffffa4, 1), (const, 0x49, 4) | inferred |
| 32 | 0x5ca1d0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x49, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x49, 4) | inferred |
| 33 | 0x5ca1d0 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x49, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x49, 4) | inferred |
| 34 | 0x5ca1d0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x49, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x49, 4) | inferred |
| 35 | 0x5ca1d0 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x49, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x49, 4) | inferred |
| 36 | 0x5ca1d0 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x49, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x49, 4) | inferred |
| 37 | 0x5ca1d8 | (unique, 0x100000e5, 4) = (unique, 0x10000117, 4) + (const, 0xffffffff, 4) | (unique, 0x100000e5, 4) | (unique, 0x10000117, 4), (const, 0xffffffff, 4) | exact |
| 38 | 0x5ca1e0 | (unique, 0x100000e9, 1) = int_notequal((unique, 0x10000117, 4), (const, 0x0, 4)) | (unique, 0x100000e9, 1) | (unique, 0x10000117, 4), (const, 0x0, 4) | inferred |
| 39 | 0x5ca1e0 | if ((unique, 0x100000e9, 1)) goto (ram, 0x5ca248, 1) |  | (ram, 0x5ca248, 1), (unique, 0x100000e9, 1) | inferred |
| 40 | 0x5ca1e0 | (unique, 0x100000ea, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (unique, 0x100000ea, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (st... | inferred |
| 41 | 0x5ca1e0 | (unique, 0x100000ee, 1) = phi((stack, 0xffffffffffffffa4, 1), (stack, 0xffffffffffffffa4, 1), (stack, 0xffffffffffffffa4, 1)) | (unique, 0x100000ee, 1) | (stack, 0xffffffffffffffa4, 1), (stack, 0xffffffffffffffa4, 1), (st... | inferred |
| 42 | 0x5ca1e0 | (unique, 0x100000ef, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (unique, 0x100000ef, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (st... | inferred |
| 43 | 0x5ca1e0 | (unique, 0x100000f7, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (unique, 0x100000f7, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (st... | inferred |
| 44 | 0x5ca1e0 | (unique, 0x100000ff, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (unique, 0x100000ff, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (st... | inferred |
| 45 | 0x5ca1e0 | (unique, 0x10000107, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (unique, 0x10000107, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (st... | inferred |
| 46 | 0x5ca1e0 | (unique, 0x1000010f, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (unique, 0x1000010f, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (st... | inferred |
| 47 | 0x5ca1e0 | (unique, 0x10000117, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (unique, 0x10000117, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (st... | inferred |
| 48 | 0x5ca1ec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 49 | 0x5ca1f8 | (ram, 0x32dff0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x20, 4)) |  | (ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 50 | 0x5ca1f8 | (stack, 0xffffffffffffff9c, 4) = indirect((unique, 0x100000e5, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffff9c, 4) | (unique, 0x100000e5, 4), (const, 0x65, 4) | inferred |
| 51 | 0x5ca1f8 | (stack, 0xffffffffffffffa0, 4) = indirect((unique, 0x100000ea, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffffa0, 4) | (unique, 0x100000ea, 4), (const, 0x65, 4) | inferred |
| 52 | 0x5ca1f8 | (stack, 0xffffffffffffffa4, 1) = indirect((unique, 0x100000ee, 1), (const, 0x65, 4)) | (stack, 0xffffffffffffffa4, 1) | (unique, 0x100000ee, 1), (const, 0x65, 4) | inferred |
| 53 | 0x5ca1f8 | (stack, 0xffffffffffffffa8, 8) = indirect((unique, 0x100000ef, 8), (const, 0x65, 4)) | (stack, 0xffffffffffffffa8, 8) | (unique, 0x100000ef, 8), (const, 0x65, 4) | inferred |
| 54 | 0x5ca1f8 | (stack, 0xffffffffffffffb0, 8) = indirect((unique, 0x100000f7, 8), (const, 0x65, 4)) | (stack, 0xffffffffffffffb0, 8) | (unique, 0x100000f7, 8), (const, 0x65, 4) | inferred |
| 55 | 0x5ca1f8 | (stack, 0xffffffffffffffb8, 8) = indirect((unique, 0x100000ff, 8), (const, 0x65, 4)) | (stack, 0xffffffffffffffb8, 8) | (unique, 0x100000ff, 8), (const, 0x65, 4) | inferred |
| 56 | 0x5ca1f8 | (stack, 0xffffffffffffffc0, 8) = indirect((unique, 0x10000107, 8), (const, 0x65, 4)) | (stack, 0xffffffffffffffc0, 8) | (unique, 0x10000107, 8), (const, 0x65, 4) | inferred |
| 57 | 0x5ca1f8 | (stack, 0xffffffffffffffc8, 8) = indirect((unique, 0x1000010f, 8), (const, 0x65, 4)) | (stack, 0xffffffffffffffc8, 8) | (unique, 0x1000010f, 8), (const, 0x65, 4) | inferred |
| 58 | 0x5ca1fc | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 59 | 0x5ca1fc | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 60 | 0x5ca1fc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 61 | 0x5ca1fc | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 62 | 0x5ca200 | (register, 0x4040, 8) = int_sext((unique, 0x48000, 4)) | (register, 0x4040, 8) | (unique, 0x48000, 4) | inferred |
| 63 | 0x5ca208 | (unique, 0x2200, 1) = int_sless((unique, 0x48000, 4), (unique, 0x47c00, 4)) | (unique, 0x2200, 1) | (unique, 0x48000, 4), (unique, 0x47c00, 4) | inferred |
| 64 | 0x5ca208 | if ((unique, 0x2200, 1)) goto (ram, 0x5ca230, 1) |  | (ram, 0x5ca230, 1), (unique, 0x2200, 1) | inferred |
| 65 | 0x5ca20c | (unique, 0x22f00, 4) = (unique, 0x48000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48000, 4), (const, 0x1, 4) | exact |
| 66 | 0x5ca210 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000bd, 8) | exact |
| 67 | 0x5ca210 | (unique, 0x100000bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x5ca214 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 69 | 0x5ca214 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 70 | 0x5ca21c | (unique, 0x24100, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x24100, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 71 | 0x5ca220 | *((unique, 0x10000186, 8)) = (stack, 0xffffffffffffffc0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000186, 8), (stack, 0xfffffffffffff... | exact |
| 72 | 0x5ca220 | *((unique, 0x1000018e, 8)) = (stack, 0xffffffffffffffb8, 8) |  | (const, 0x1b1, 4), (unique, 0x1000018e, 8), (stack, 0xfffffffffffff... | exact |
| 73 | 0x5ca220 | (unique, 0x10000124, 8) = ptrsub((unique, 0x24100, 8), (const, 0x8, 8)) | (unique, 0x10000124, 8) | (unique, 0x24100, 8), (const, 0x8, 8) | inferred |
| 74 | 0x5ca220 | (unique, 0xc400, 8) = ptradd((unique, 0x10000124, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc400, 8) | (unique, 0x10000124, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 75 | 0x5ca220 | (unique, 0x10000134, 8) = ptrsub((unique, 0x24100, 8), (const, 0x8, 8)) | (unique, 0x10000134, 8) | (unique, 0x24100, 8), (const, 0x8, 8) | inferred |
| 76 | 0x5ca220 | (unique, 0x10000057, 8) = ptradd((unique, 0x10000134, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x10000057, 8) | (unique, 0x10000134, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 77 | 0x5ca220 | (unique, 0x10000186, 8) = cast((unique, 0x10000057, 8)) | (unique, 0x10000186, 8) | (unique, 0x10000057, 8) | inferred |
| 78 | 0x5ca220 | (unique, 0x1000018e, 8) = cast((unique, 0xc400, 8)) | (unique, 0x1000018e, 8) | (unique, 0xc400, 8) | inferred |
| 79 | 0x5ca228 | *((unique, 0x10000196, 8)) = (stack, 0xffffffffffffffb0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000196, 8), (stack, 0xfffffffffffff... | exact |
| 80 | 0x5ca228 | *((unique, 0x1000014e, 8)) = (stack, 0xffffffffffffffa8, 4) |  | (const, 0x1b1, 4), (unique, 0x1000014e, 8), (stack, 0xfffffffffffff... | exact |
| 81 | 0x5ca228 | (unique, 0x1000005f, 8) = ptrsub((unique, 0x24100, 8), (const, 0x8, 8)) | (unique, 0x1000005f, 8) | (unique, 0x24100, 8), (const, 0x8, 8) | inferred |
| 82 | 0x5ca228 | (stack, 0xffffffffffffffa8, 4) = subpiece((stack, 0xffffffffffffffa8, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 8), (const, 0x0, 4) | inferred |
| 83 | 0x5ca228 | (stack, 0xffffffffffffffac, 2) = subpiece((stack, 0xffffffffffffffa8, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffffac, 2) | (stack, 0xffffffffffffffa8, 8), (const, 0x4, 4) | inferred |
| 84 | 0x5ca228 | (stack, 0xffffffffffffffae, 2) = subpiece((stack, 0xffffffffffffffa8, 8), (const, 0x6, 4)) | (stack, 0xffffffffffffffae, 2) | (stack, 0xffffffffffffffa8, 8), (const, 0x6, 4) | inferred |
| 85 | 0x5ca228 | (unique, 0x1000014e, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000014e, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 86 | 0x5ca228 | (unique, 0x10000156, 8) = ptrsub((unique, 0x24100, 8), (const, 0x4, 8)) | (unique, 0x10000156, 8) | (unique, 0x24100, 8), (const, 0x4, 8) | inferred |
| 87 | 0x5ca228 | (unique, 0x1000015e, 8) = ptrsub((unique, 0x24100, 8), (const, 0x6, 8)) | (unique, 0x1000015e, 8) | (unique, 0x24100, 8), (const, 0x6, 8) | inferred |
| 88 | 0x5ca228 | *((unique, 0x10000156, 8)) = (stack, 0xffffffffffffffac, 2) |  | (const, 0x1b1, 4), (unique, 0x10000156, 8), (stack, 0xfffffffffffff... | exact |
| 89 | 0x5ca228 | *((unique, 0x1000015e, 8)) = (stack, 0xffffffffffffffae, 2) |  | (const, 0x1b1, 4), (unique, 0x1000015e, 8), (stack, 0xfffffffffffff... | exact |
| 90 | 0x5ca228 | (unique, 0x10000196, 8) = cast((unique, 0x1000005f, 8)) | (unique, 0x10000196, 8) | (unique, 0x1000005f, 8) | inferred |
| 91 | 0x5ca22c | branch((ram, 0x5ca238, 1)) |  | (ram, 0x5ca238, 1) | inferred |
| 92 | 0x5ca234 | (ram, 0x32d8d0, 8)((unique, 0x1000008d, 8)) |  | (ram, 0x32d8d0, 8), (unique, 0x1000008d, 8) | inferred |
| 93 | 0x5ca234 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xd6, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xd6, 4) | inferred |
| 94 | 0x5ca234 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xd6, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xd6, 4) | inferred |
| 95 | 0x5ca234 | (stack, 0xffffffffffffffa4, 1) = indirect((stack, 0xffffffffffffffa4, 1), (const, 0xd6, 4)) | (stack, 0xffffffffffffffa4, 1) | (stack, 0xffffffffffffffa4, 1), (const, 0xd6, 4) | inferred |
| 96 | 0x5ca234 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xd6, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xd6, 4) | inferred |
| 97 | 0x5ca234 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xd6, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xd6, 4) | inferred |
| 98 | 0x5ca234 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xd6, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xd6, 4) | inferred |
| 99 | 0x5ca234 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xd6, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xd6, 4) | inferred |
| 100 | 0x5ca234 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xd6, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xd6, 4) | inferred |
| 101 | 0x5ca234 | (unique, 0x1000008d, 8) = copy((const, 0x84ff30, 8)) | (unique, 0x1000008d, 8) | (const, 0x84ff30, 8) | inferred |
| 102 | 0x5ca24c | (register, 0x4000, 4) = (ram, 0x32f800, 8)((unique, 0x1000019e, 8)) | (register, 0x4000, 4) | (ram, 0x32f800, 8), (unique, 0x1000019e, 8) | inferred |
| 103 | 0x5ca24c | (stack, 0xffffffffffffff9c, 4) = indirect((unique, 0x100000e5, 4), (const, 0xa5, 4)) | (stack, 0xffffffffffffff9c, 4) | (unique, 0x100000e5, 4), (const, 0xa5, 4) | inferred |
| 104 | 0x5ca24c | (stack, 0xffffffffffffffa0, 4) = indirect((unique, 0x100000ea, 4), (const, 0xa5, 4)) | (stack, 0xffffffffffffffa0, 4) | (unique, 0x100000ea, 4), (const, 0xa5, 4) | inferred |
| 105 | 0x5ca24c | (stack, 0xffffffffffffffa4, 1) = indirect((unique, 0x100000ee, 1), (const, 0xa5, 4)) | (stack, 0xffffffffffffffa4, 1) | (unique, 0x100000ee, 1), (const, 0xa5, 4) | inferred |
| 106 | 0x5ca24c | (stack, 0xffffffffffffffc8, 8) = indirect((unique, 0x1000010f, 8), (const, 0xa5, 4)) | (stack, 0xffffffffffffffc8, 8) | (unique, 0x1000010f, 8), (const, 0xa5, 4) | inferred |
| 107 | 0x5ca24c | (unique, 0x1000019e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000019e, 8) | (register, 0x4000, 8) | inferred |
| 108 | 0x5ca250 | (unique, 0x100001a6, 8) = (unique, 0x1000003f, 8) + (const, 0x28, 8) | (unique, 0x100001a6, 8) | (unique, 0x1000003f, 8), (const, 0x28, 8) | exact |
| 109 | 0x5ca250 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 110 | 0x5ca250 | (unique, 0xc200, 8) = cast((unique, 0x100001a6, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a6, 8) | inferred |
| 111 | 0x5ca258 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 112 | 0x5ca25c | if ((register, 0x108, 1)) goto (ram, 0x5ca274, 1) |  | (ram, 0x5ca274, 1), (register, 0x108, 1) | inferred |
| 113 | 0x5ca270 | return  |  | (const, 0x0, 8) | inferred |
| 114 | 0x5ca274 | (ram, 0x323d00, 8)((register, 0x4000, 4)) |  | (ram, 0x323d00, 8), (register, 0x4000, 4) | inferred |
| 115 | 0x5ca274 | return  |  | (const, 0x1, 4) | inferred |
| 116 | 0x5ca274 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xd1, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xd1, 4) | inferred |
| 117 | 0x5ca274 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xd1, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xd1, 4) | inferred |
| 118 | 0x5ca274 | (stack, 0xffffffffffffffa4, 1) = indirect((stack, 0xffffffffffffffa4, 1), (const, 0xd1, 4)) | (stack, 0xffffffffffffffa4, 1) | (stack, 0xffffffffffffffa4, 1), (const, 0xd1, 4) | inferred |
| 119 | 0x5ca274 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xd1, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xd1, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined1 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined1[16] | local | 0 | 0 | 0 |
| -72 | local_48 | undefined1[16] | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5ca174\n0x5ca1e0"]
    BB1["Block 1\n0x5ca1e0\n0x5ca1e0"]
    BB2["Block 2\n0x5ca1ec\n0x5ca208"]
    BB3["Block 3\n0x5ca230\n0x5ca234"]
    BB4["Block 4\n0x5ca20c\n0x5ca22c"]
    BB5["Block 5\n0x5ca248\n0x5ca25c"]
    BB6["Block 6\n0x5ca260\n0x5ca270"]
    BB7["Block 7\n0x5ca274\n0x5ca274"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB1
    BB4 -->|"fallthrough"| BB1
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ca174 | 0x5ca1e0 | 0 | 1 |
| 1 | 0x5ca1e0 | 0x5ca1e0 | 3 | 2 |
| 2 | 0x5ca1ec | 0x5ca208 | 1 | 2 |
| 3 | 0x5ca230 | 0x5ca234 | 1 | 1 |
| 4 | 0x5ca20c | 0x5ca22c | 1 | 1 |
| 5 | 0x5ca248 | 0x5ca25c | 1 | 2 |
| 6 | 0x5ca260 | 0x5ca270 | 1 | 0 |
| 7 | 0x5ca274 | 0x5ca274 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x5ca174\n0x5ca1e3"]
    BB1["Block 1\n0x5ca1e4\n0x5ca1eb"]
    BB2["Block 2\n0x5ca1ec\n0x5ca20b"]
    BB3["Block 3\n0x5ca20c\n0x5ca22f"]
    BB4["Block 4\n0x5ca230\n0x5ca237"]
    BB5["Block 5\n0x5ca238\n0x5ca247"]
    BB6["Block 6\n0x5ca248\n0x5ca25f"]
    BB7["Block 7\n0x5ca260\n0x5ca273"]
    BB8["Block 8\n0x5ca274\n0x5ca277"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5ca174 | 0x5ca1e3 | 28 |
| 1 | 0x5ca1e4 | 0x5ca1eb | 2 |
| 2 | 0x5ca1ec | 0x5ca20b | 8 |
| 3 | 0x5ca20c | 0x5ca22f | 9 |
| 4 | 0x5ca230 | 0x5ca237 | 2 |
| 5 | 0x5ca238 | 0x5ca247 | 4 |
| 6 | 0x5ca248 | 0x5ca25f | 6 |
| 7 | 0x5ca260 | 0x5ca273 | 5 |
| 8 | 0x5ca274 | 0x5ca277 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 5 |
| 5 | 6 |
| 5 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CDirectory * |
| parameter | pFilename | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x32d730, 8) |
| call_arg | callee: (ram, 0x31d6f0, 8) |
| call_arg | callee: (ram, 0x32dff0, 8) |
| call_arg | callee: (ram, 0x32dff0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000186, 8) |
| global_write | addr: (unique, 0x1000018e, 8) |
| global_write | addr: (unique, 0x10000196, 8) |
| global_write | addr: (unique, 0x1000014e, 8) |
| global_write | addr: (unique, 0x10000156, 8) |
| global_write | addr: (unique, 0x1000015e, 8) |
| call_arg | callee: (ram, 0x32d8d0, 8) |
| call_arg | callee: (ram, 0x32f800, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    ReadDirFile["ReadDirFile"]
    ReadDirFile_caller["ReadDirFile"]
    ReadDirFile_caller --> ReadDirFile
    None_callee[""]
    ReadDirFile -->|"call"| None_callee
    OpenFile_callee["OpenFile"]
    ReadDirFile -->|"call"| OpenFile_callee
    ReadBytes_callee["ReadBytes"]
    ReadDirFile -->|"call"| ReadBytes_callee
    OS_FileRead_callee["OS_FileRead"]
    ReadDirFile -->|"call"| OS_FileRead_callee
    OS_FileRead_callee["OS_FileRead"]
    ReadDirFile -->|"call"| OS_FileRead_callee
    puts_callee["puts"]
    ReadDirFile -->|"call"| puts_callee
    CloseFile_callee["CloseFile"]
    ReadDirFile -->|"call"| CloseFile_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    ReadDirFile -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReadDirFile` | `CDirectory` | `0x31f750` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x5ca188` | No | No |  |
| `OpenFile` | `CFileMgr` | `0x32d730` | `0x5ca1a8` | No | Yes | OpenFile |
| `ReadBytes` | `CFileMgr` | `0x31d6f0` | `0x5ca1c0` | No | Yes | ReadBytes |
| `OS_FileRead` | `—` | `0x32dff0` | `0x5ca1d0` | No | Yes | OS_FileRead |
| `OS_FileRead` | `—` | `0x32dff0` | `0x5ca1f8` | No | Yes | OS_FileRead |
| `puts` | `<EXTERNAL>` | `0x32d8d0` | `0x5ca234` | No | Yes | puts |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x5ca24c` | No | Yes | CloseFile |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x5ca274` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940c58` | — | — | DATA | No | Yes |
| `0x31f75c` | CDirectory::ReadDirFile | CDirectory | COMPUTED_CALL | Yes | Yes |
| `0x878200` | — | — | INDIRECTION | No | Yes |
| `0x8ce868` | — | — | DATA | No | Yes |

## Class Context: `CDirectory`

```mermaid
classDiagram
    class CDirectory {
        DirectoryInfo * m_pDirInfo
        int32 m_size
        int32 m_number
        bool m_bOwnBuffer
        AddItem()
        Init()
        ReadDirFile()
        FindItem()
        FindItem()
    }
    note "No inheritance relations found"
```

