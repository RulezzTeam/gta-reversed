# Function: `LoadStreamPackTable`

> **Qualified Name:** `CAEMP3TrackLoader::LoadStreamPackTable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x439710` |
| **Signature** | `bool LoadStreamPackTable(CAEMP3TrackLoader * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CAEMP3TrackLoader` |
| **Class** | `CAEMP3TrackLoader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 89 |
| **Body Range** | `0x439710` .. `0x439873` |

## Function Metadata

**Comment:**

AEMP3TrackLoader.cpp:59
DWARF DIE: 260e25
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool LoadStreamPackTable(CAEMP3TrackLoader * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x439710
 * Qualified namespace: CAEMP3TrackLoader
 * Class / struct (namespace): CAEMP3TrackLoader
 * Signature: bool LoadStreamPackTable(CAEMP3TrackLoader * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_FileOpen @ 0x32f620 | (global)
 * CALLEE: OS_FileSize @ 0x3231b0 | (global)
 * CALLEE: Malloc @ 0x323840 | CMemoryMgr
 * CALLEE: OS_FileRead @ 0x32dff0 | (global)
 * CALLEE: OS_FileClose @ 0x329050 | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * TYPE: uint | uint
 * TYPE: OSFileError | OSFileError
 * TYPE: ZIPFile * * | ZIPFile
 * TYPE: tStreamPackFile * | tStreamPackFile
 * TYPE: typedef OSFile void * | typedef OSFile void
 * TYPE: CAEMP3TrackLoader * | CAEMP3TrackLoader
 * TYPE: bool | bool
 * TYPE: ulong | ulong
 */

/* AEMP3TrackLoader.cpp:59
   DWARF DIE: 260e25
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool LoadStreamPackTable(CAEMP3TrackLoader * this) */

bool __thiscall CAEMP3TrackLoader::LoadStreamPackTable(CAEMP3TrackLoader *this)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  OSFileError OVar4;
  uint uVar5;
  tStreamPackFile *buffer;
  ZIPFile **ppZVar6;
  ZIPFile **ppZVar7;
  ulong uVar8;
  OSFile local_48;
  
                    /* Unresolved local var: OSFile file@[???]
                       Unresolved local var: OSFileError err@[???]
                       Unresolved local var: DWORD dwSize@[???] */
  local_48 = (OSFile)0x0;
  OVar4 = OS_FileOpen(OSFDA_Storage,&local_48,"AUDIO\\CONFIG\\STRMPAKS.DAT",OSFAT_Read);
  bVar3 = false;
  if (OVar4 == OSFE_NoError) {
    uVar5 = OS_FileSize(local_48);
    buffer = CMemoryMgr::Malloc((ulong)uVar5);
    this->m_pStreamPackTable = buffer;
    OS_FileRead(local_48,buffer,uVar5);
    OS_FileClose(local_48);
                    /* Begin: inline uint AddZeroed(OSArray<ZIPFile_*> * this, uint numToAdd) */
    uVar1 = (this->zipFiles).numAlloced;
    uVar2 = (this->zipFiles).numEntries;
    uVar8 = (ulong)uVar2;
    uVar5 = uVar5 >> 4;
    this->m_numPacks = uVar5;
    uVar2 = uVar2 + uVar5;
                    /* Begin: inline void CheckSize(OSArray<ZIPFile_*> * this, uint neededSize) */
    if (uVar1 < uVar2) {
      uVar2 = (uVar2 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<ZIPFile_*> * this, uint newSize)
                       Unresolved local var: ZIPFile * * newPtr@[???] */
      ppZVar6 = malloc((ulong)uVar2 << 3);
      ppZVar7 = (this->zipFiles).dataPtr;
      if (ppZVar7 != (ZIPFile **)0x0) {
        memcpy(ppZVar6,ppZVar7,uVar8 << 3);
        free(ppZVar7);
        uVar8 = (ulong)(this->zipFiles).numEntries;
      }
      (this->zipFiles).numAlloced = uVar2;
      (this->zipFiles).dataPtr = ppZVar6;
    }
    else {
      ppZVar6 = (this->zipFiles).dataPtr;
    }
    memset(ppZVar6 + uVar8,0,(ulong)(uVar5 << 3));
    uVar5 = (this->zipFiles).numEntries + uVar5;
                    /* Begin: inline void Shrink(OSArray<ZIPFile_*> * this) */
    (this->zipFiles).numEntries = uVar5;
    if ((this->zipFiles).numAlloced != uVar5) {
                    /* Begin: inline void Realloc(OSArray<ZIPFile_*> * this, uint newSize)
                       Unresolved local var: ZIPFile * * newPtr@[???] */
      ppZVar6 = malloc((ulong)uVar5 << 3);
      ppZVar7 = (this->zipFiles).dataPtr;
      if (ppZVar7 != (ZIPFile **)0x0) {
        memcpy(ppZVar6,ppZVar7,(ulong)uVar5 << 3);
        free(ppZVar7);
      }
      (this->zipFiles).numAlloced = uVar5;
      (this->zipFiles).dataPtr = ppZVar6;
    }
    bVar3 = true;
  }
  return bVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x439734` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x439740` | **COPY** | `(stack, 0xffffffffffffffb8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2 | `0x439744` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f620, 8), (const, 0x0, 4), (unique, 0x23700, 8), (unique, 0...` | Direct function call |
| 3 | `0x439744` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x439744` | **COPY** | `(unique, 0x10000094, 8)` | `(const, 0x839011, 8)` | Direct copy/assignment of a value |
| 5 | `0x43974c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 6 | `0x439750` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 7 | `0x439750` | **CBRANCH** | `` | `(ram, 0x43985c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 8 | `0x439758` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3231b0, 8), (stack, 0xffffffffffffffb8, 8)` | Direct function call |
| 9 | `0x439758` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x43975c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 11 | `0x439764` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323840, 8), (register, 0x40a0, 8)` | Direct function call |
| 12 | `0x439764` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x43976c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 14 | `0x43976c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x43977c` | **CALL** | `` | `(ram, 0x32dff0, 8), (stack, 0xffffffffffffffb8, 8), (register, 0x4000...` | Direct function call |
| 16 | `0x43977c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x439784` | **CALL** | `` | `(ram, 0x329050, 8), (stack, 0xffffffffffffffb8, 8)` | Direct function call |
| 18 | `0x439784` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x439788` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b4, 8)` | Load value from memory address |
| 20 | `0x439788` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 21 | `0x439788` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(unique, 0x48000, 4)` | Zero-extend integer to a larger bit-width |
| 22 | `0x439788` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x439788` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x439788` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x439788` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x100000bc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x43978c` | **INT_RIGHT** | `(unique, 0x10000084, 4)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 27 | `0x439790` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000084, 4)` | Store value to memory address |
| 28 | `0x439790` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x439794` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48000, 4), (unique, 0x10000084, 4)` | Integer addition |
| 30 | `0x439798` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x47c00, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 31 | `0x43979c` | **CBRANCH** | `` | `(ram, 0x4397f4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 32 | `0x4397a4` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x23d00, 4), (const, 0x4, 4)` | Integer multiplication |
| 33 | `0x4397b4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 34 | `0x4397b4` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 35 | `0x4397b4` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 36 | `0x4397b8` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x40c0, 8), (const, 0x3, 8)` | Left bit shift |
| 37 | `0x4397bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 38 | `0x4397bc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4397c0` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x4397c0` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4397c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4397c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 43 | `0x4397c8` | **CBRANCH** | `` | `(ram, 0x4397e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 44 | `0x4397cc` | **INT_LEFT** | `(register, 0x4010, 8)` | `(unique, 0x48200, 8), (const, 0x3, 8)` | Left bit shift |
| 45 | `0x4397d8` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (re...` | Direct function call |
| 46 | `0x4397d8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4397e0` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40a8, 8)` | Direct function call |
| 48 | `0x4397e0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4397e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x4397e4` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 51 | `0x4397e4` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4397e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4397e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fc, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 54 | `0x4397e8` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x48200, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x4397e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x4397e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4397e8` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4397ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 59 | `0x4397ec` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4397ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000104, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4397f0` | **BRANCH** | `` | `(ram, 0x4397f8, 1)` | Unconditional jump to target address |
| 62 | `0x4397f4` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x4397f4` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4397f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000114, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4397f8` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x4397f8` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x48200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x4397f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x4397f8` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x40a0, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x4397fc` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x10000084, 4), (const, 0x3, 4)` | Left bit shift |
| 70 | `0x4397fc` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 71 | `0x439804` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x22800, 8), (const, 0x0, 4), (register,...` | Direct function call |
| 72 | `0x439804` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x439808` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000134, 8)` | Load value from memory address |
| 74 | `0x439808` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 75 | `0x439808` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x439808` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x439808` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x439808` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x1000013c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x43980c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48000, 4), (unique, 0x10000084, 4)` | Integer addition |
| 80 | `0x439810` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x47c00, 4), (unique, 0x23d00, 4)` | Integer inequality comparison (!=) |
| 81 | `0x439814` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 82 | `0x439814` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x439814` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000014c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x439818` | **CBRANCH** | `` | `(ram, 0x439858, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 85 | `0x43981c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 86 | `0x439820` | **INT_LEFT** | `(register, 0x40a8, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Left bit shift |
| 87 | `0x439828` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x40a8, 8)` | Direct function call |
| 88 | `0x439828` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x43982c` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x43982c` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x43982c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000015c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x439834` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 93 | `0x439834` | **CBRANCH** | `` | `(ram, 0x439850, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 94 | `0x439844` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 95 | `0x439844` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x43984c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 97 | `0x43984c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x439850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000174, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 99 | `0x439850` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x439850` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x439854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 102 | `0x439854` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x439854` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000017c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x439858` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 105 | `0x43985c` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x439870` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 107 | `0x439870` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| LOAD | Load value from memory address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_MULT | Integer multiplication |
| INT_DIV | Unsigned integer division |
| INT_LEFT | Left bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar5 | (unique, 0x23d00, 4) | ? | — | 180 | 215 | 35 |
| uVar5 | (unique, 0x10000084, 4) | ? | — | 94 | 669 | 575 |
| uVar5 | (register, 0x4000, 4) | ? | — | 65 | 669 | 604 |
| OVar4 | (register, 0x4000, 4) | ? | — | 56 | 60 | 4 |
| ppZVar6 | (register, 0x4000, 8) | ? | — | 131 | 615 | 484 |
| ppZVar6 | (register, 0x4000, 8) | ? | — | 200 | 217 | 17 |
| ppZVar6 | (register, 0x40a0, 8) | ? | — | 615 | 850 | 235 |
| ppZVar6 | (register, 0x40a0, 8) | ? | — | 253 | 615 | 362 |
| buffer | (register, 0x4000, 8) | ? | — | 69 | 78 | 9 |
| uVar1 | (unique, 0x47c00, 4) | ? | — | 84 | 102 | 18 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 54 | 672 | 618 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 65 | 673 | 608 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 673 | 674 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 78 | 675 | 597 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 82 | 676 | 594 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 676 | 688 | 12 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 677 | 687 | 10 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 678 | 679 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 679 | 687 | 8 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 687 | 688 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 680 | 688 | 8 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 680 | 681 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 681 | 682 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 682 | 683 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 683 | 683 | 0 |
| this | (register, 0x4000, 8) | ? | — | 834 | 861 | 27 |
| bVar3 | (register, 0x4000, 1) | ? | — | 475 | 831 | 356 |
| bVar3 | (register, 0x4000, 1) | ? | — | 829 | 831 | 2 |
| bVar3 | (register, 0x4000, 1) | ? | — | 830 | 831 | 1 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 125 | 149 | 24 |
| uVar2 | (unique, 0x23d00, 4) | ? | — | 98 | 113 | 15 |
| uVar2 | (unique, 0x48000, 4) | ? | — | 87 | 98 | 11 |
| uVar8 | (unique, 0x48200, 8) | ? | — | 88 | 636 | 548 |
| uVar8 | (register, 0x40b8, 8) | ? | — | 636 | 850 | 214 |
| uVar8 | (register, 0x40b8, 8) | ? | — | 635 | 636 | 1 |
| uVar8 | (register, 0x40b8, 8) | ? | — | 147 | 635 | 488 |
| ppZVar7 | (register, 0x40a8, 8) | ? | — | 133 | 144 | 11 |
| ppZVar7 | (register, 0x40b0, 8) | ? | — | 202 | 213 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEMP3TrackLoader * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ppZVar6 | (register, 0x40a0, 8) | 0x4397f8 | PTRADD@0x4397f8 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x4397e8 | MULTIEQUAL@0x4397f8 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x4397f8 | INDIRECT@0x439804 |
| bVar3 | (register, 0x4000, 1) | 0x43985c | COPY@0x439870 |
| uVar8 | (register, 0x40b8, 8) | 0x4397f8 | PTRADD@0x4397f8 |
| uVar8 | (register, 0x40b8, 8) | 0x4397e8 | MULTIEQUAL@0x4397f8 |

### SSA Def-Use Graph

Nodes: 38 | Edges: 114

## Decompiler AST

Nodes: 229 | Edges: 228

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x439710 | — |
| block_1 | BlockNode | B1 | 0x439754 | — |
| block_2 | BlockNode | B2 | 0x4397f4 | — |
| block_3 | BlockNode | B3 | 0x4397a0 | — |
| block_4 | BlockNode | B4 | 0x4397cc | — |
| block_5 | BlockNode | B5 | 0x4397e8 | — |
| block_6 | BlockNode | B6 | 0x4397f8 | — |
| block_7 | BlockNode | B7 | 0x43981c | — |
| block_8 | BlockNode | B8 | 0x439838 | — |
| block_9 | BlockNode | B9 | 0x439850 | — |
| block_10 | BlockNode | B10 | 0x439858 | — |
| block_11 | BlockNode | B11 | 0x43985c | — |
| stmt_0 | StmtNode | assignment | 0x439734 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x439740 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffb8, 8) (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | call | 0x439744 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0x32f620, 8), (const, 0x0, 4), (unique, 0x23700, ... | — | — |
| stmt_6 | StmtNode | assignment | 0x439744 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x38, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x439744 | 4 |
| expr_9 | ExprNode | (unique, 0x10000094, 8) (const, 0x839011, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x43974c | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x439750 | 6 |
| expr_13 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x439750 | 7 |
| expr_15 | ExprNode | None (ram, 0x43985c, 1), (unique, 0x31300, 1) | — | — |
| stmt_16 | StmtNode | call | 0x439758 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (ram, 0x3231b0, 8), (stack, 0xffffffffffffffb8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x439758 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x41, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x43975c | 10 |
| expr_21 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | call | 0x439764 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x323840, 8), (register, 0x40a0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x439764 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x45, 4) | — | — |
| stmt_26 | StmtNode | store | 0x43976c | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x43976c | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | call | 0x43977c | 15 |
| expr_31 | ExprNode | None (ram, 0x32dff0, 8), (stack, 0xffffffffffffffb8, 8), (register, 0x4000, 8... | — | — |
| stmt_32 | StmtNode | assignment | 0x43977c | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x4e, 4) | — | — |
| stmt_34 | StmtNode | call | 0x439784 | 17 |
| expr_35 | ExprNode | None (ram, 0x329050, 8), (stack, 0xffffffffffffffb8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x439784 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x52, 4) | — | — |
| stmt_38 | StmtNode | load | 0x439788 | 19 |
| expr_39 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x100000b4, 8) | — | — |
| stmt_40 | StmtNode | load | 0x439788 | 20 |
| expr_41 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x439788 | 21 |
| expr_43 | ExprNode | (unique, 0x48200, 8) (unique, 0x48000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x439788 | 22 |
| expr_45 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x439788 | 23 |
| expr_47 | ExprNode | (unique, 0x100000b4, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x439788 | 24 |
| expr_49 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x439788 | 25 |
| expr_51 | ExprNode | (unique, 0x47f00, 8) (unique, 0x100000bc, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x43978c | 26 |
| expr_53 | ExprNode | (unique, 0x10000084, 4) (register, 0x4000, 4), (const, 0x4, 4) | — | — |
| stmt_54 | StmtNode | store | 0x439790 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000084, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x439790 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x439794 | 29 |
| expr_59 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48000, 4), (unique, 0x10000084, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x439798 | 30 |
| expr_61 | ExprNode | (register, 0x105, 1) (unique, 0x47c00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x43979c | 31 |
| expr_63 | ExprNode | None (ram, 0x4397f4, 1), (register, 0x105, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x4397a4 | 32 |
| expr_65 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x23d00, 4), (const, 0x4, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4397b4 | 33 |
| expr_67 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4397b4 | 34 |
| expr_69 | ExprNode | (register, 0x40c0, 8) (unique, 0x22f00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4397b4 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 4) (unique, 0x4fd00, 4), (const, 0x3, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4397b8 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (register, 0x40c0, 8), (const, 0x3, 8) | — | — |
| stmt_74 | StmtNode | call | 0x4397bc | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4397bc | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x83, 4) | — | — |
| stmt_78 | StmtNode | load | 0x4397c0 | 39 |
| expr_79 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4397c0 | 40 |
| expr_81 | ExprNode | (unique, 0x100000d4, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4397c0 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d4, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4397c8 | 42 |
| expr_85 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x4397c8 | 43 |
| expr_87 | ExprNode | None (ram, 0x4397e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x4397cc | 44 |
| expr_89 | ExprNode | (register, 0x4010, 8) (unique, 0x48200, 8), (const, 0x3, 8) | — | — |
| stmt_90 | StmtNode | call | 0x4397d8 | 45 |
| expr_91 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (regis... | — | — |
| stmt_92 | StmtNode | assignment | 0x4397d8 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x8d, 4) | — | — |
| stmt_94 | StmtNode | call | 0x4397e0 | 47 |
| expr_95 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x40a8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4397e0 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x90, 4) | — | — |
| stmt_98 | StmtNode | load | 0x4397e4 | 49 |
| expr_99 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4397e4 | 50 |
| expr_101 | ExprNode | (register, 0x40b8, 8) (unique, 0x48f00, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4397e4 | 51 |
| expr_103 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4397e4 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e4, 8), (const, 0x4, 8) | — | — |
| stmt_106 | StmtNode | store | 0x4397e8 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fc, 8), (unique, 0x22f00, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4397e8 | 54 |
| expr_109 | ExprNode | (register, 0x40b8, 8) (unique, 0x48200, 8), (register, 0x40b8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4397e8 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_112 | StmtNode | assignment | 0x4397e8 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4397e8 | 57 |
| expr_115 | ExprNode | (unique, 0x100000fc, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | store | 0x4397ec | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4397ec | 59 |
| expr_119 | ExprNode | (unique, 0x10000104, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4397ec | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000104, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x4397f0 | 61 |
| expr_123 | ExprNode | None (ram, 0x4397f8, 1) | — | — |
| stmt_124 | StmtNode | load | 0x4397f4 | 62 |
| expr_125 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4397f4 | 63 |
| expr_127 | ExprNode | (unique, 0x10000114, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4397f4 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000114, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4397f8 | 65 |
| expr_131 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4397f8 | 66 |
| expr_133 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x48200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4397f8 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_136 | StmtNode | assignment | 0x4397f8 | 68 |
| expr_137 | ExprNode | (unique, 0x22800, 8) (register, 0x40a0, 8), (register, 0x40b8, 8), (const, 0x... | — | — |
| stmt_138 | StmtNode | assignment | 0x4397fc | 69 |
| expr_139 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x10000084, 4), (const, 0x3, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4397fc | 70 |
| expr_141 | ExprNode | (register, 0x4010, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_142 | StmtNode | call | 0x439804 | 71 |
| expr_143 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x22800, 8), (const, 0x0, 4), (register, 0x... | — | — |
| stmt_144 | StmtNode | assignment | 0x439804 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xa8, 4) | — | — |
| stmt_146 | StmtNode | load | 0x439808 | 73 |
| expr_147 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000134, 8) | — | — |
| stmt_148 | StmtNode | load | 0x439808 | 74 |
| expr_149 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x439808 | 75 |
| expr_151 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x439808 | 76 |
| expr_153 | ExprNode | (unique, 0x10000134, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x439808 | 77 |
| expr_155 | ExprNode | (unique, 0x1000013c, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x439808 | 78 |
| expr_157 | ExprNode | (unique, 0x47f00, 8) (unique, 0x1000013c, 8), (const, 0x4, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x43980c | 79 |
| expr_159 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48000, 4), (unique, 0x10000084, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x439810 | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (unique, 0x47c00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_162 | StmtNode | store | 0x439814 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x439814 | 82 |
| expr_165 | ExprNode | (unique, 0x1000014c, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x439814 | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000014c, 8), (const, 0x4, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x439818 | 84 |
| expr_169 | ExprNode | None (ram, 0x439858, 1), (register, 0x108, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x43981c | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (unique, 0x23d00, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x439820 | 86 |
| expr_173 | ExprNode | (register, 0x40a8, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_174 | StmtNode | call | 0x439828 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x40a8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x439828 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xc8, 4) | — | — |
| stmt_178 | StmtNode | load | 0x43982c | 89 |
| expr_179 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x43982c | 90 |
| expr_181 | ExprNode | (unique, 0x1000015c, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x43982c | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000015c, 8), (const, 0x8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x439834 | 92 |
| expr_185 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x439834 | 93 |
| expr_187 | ExprNode | None (ram, 0x439850, 1), (unique, 0x31600, 1) | — | — |
| stmt_188 | StmtNode | call | 0x439844 | 94 |
| expr_189 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (regis... | — | — |
| stmt_190 | StmtNode | assignment | 0x439844 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xd2, 4) | — | — |
| stmt_192 | StmtNode | call | 0x43984c | 96 |
| expr_193 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x40b0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x43984c | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xd5, 4) | — | — |
| stmt_196 | StmtNode | store | 0x439850 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000174, 8), (unique, 0x23d00, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x439850 | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x439850 | 100 |
| expr_201 | ExprNode | (unique, 0x10000174, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | store | 0x439854 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x439854 | 102 |
| expr_205 | ExprNode | (unique, 0x1000017c, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x439854 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000017c, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x439858 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x43985c | 105 |
| expr_211 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_212 | StmtNode | return | 0x439870 | 106 |
| expr_213 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x439870 | 107 |
| expr_215 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x439734 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 1 | 0x439740 | (stack, 0xffffffffffffffb8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffb8, 8) | (const, 0x0, 8) | inferred |
| 2 | 0x439744 | (register, 0x4000, 4) = (ram, 0x32f620, 8)((const, 0x0, 4), (unique, 0x23700, 8), (unique, 0x10000094, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x32f620, 8), (const, 0x0, 4), (unique, 0x23700, 8), (unique,... | inferred |
| 3 | 0x439744 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x38, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x38, 4) | inferred |
| 4 | 0x439744 | (unique, 0x10000094, 8) = copy((const, 0x839011, 8)) | (unique, 0x10000094, 8) | (const, 0x839011, 8) | inferred |
| 5 | 0x43974c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 6 | 0x439750 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 7 | 0x439750 | if ((unique, 0x31300, 1)) goto (ram, 0x43985c, 1) |  | (ram, 0x43985c, 1), (unique, 0x31300, 1) | inferred |
| 8 | 0x439758 | (register, 0x4000, 4) = (ram, 0x3231b0, 8)((stack, 0xffffffffffffffb8, 8)) | (register, 0x4000, 4) | (ram, 0x3231b0, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 9 | 0x439758 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x41, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x41, 4) | inferred |
| 10 | 0x43975c | (register, 0x40a0, 8) = int_zext((register, 0x4000, 4)) | (register, 0x40a0, 8) | (register, 0x4000, 4) | inferred |
| 11 | 0x439764 | (register, 0x4000, 8) = (ram, 0x323840, 8)((register, 0x40a0, 8)) | (register, 0x4000, 8) | (ram, 0x323840, 8), (register, 0x40a0, 8) | inferred |
| 12 | 0x439764 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x45, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x45, 4) | inferred |
| 13 | 0x43976c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 14 | 0x43976c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 15 | 0x43977c | (ram, 0x32dff0, 8)((stack, 0xffffffffffffffb8, 8), (register, 0x4000, 8), (register, 0x4000, 4)) |  | (ram, 0x32dff0, 8), (stack, 0xffffffffffffffb8, 8), (register, 0x40... | inferred |
| 16 | 0x43977c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x4e, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x4e, 4) | inferred |
| 17 | 0x439784 | (ram, 0x329050, 8)((stack, 0xffffffffffffffb8, 8)) |  | (ram, 0x329050, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 18 | 0x439784 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x52, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x52, 4) | inferred |
| 19 | 0x439788 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x100000b4, 8) | exact |
| 20 | 0x439788 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 21 | 0x439788 | (unique, 0x48200, 8) = int_zext((unique, 0x48000, 4)) | (unique, 0x48200, 8) | (unique, 0x48000, 4) | inferred |
| 22 | 0x439788 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 23 | 0x439788 | (unique, 0x100000b4, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 24 | 0x439788 | (unique, 0x100000bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100000bc, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 25 | 0x439788 | (unique, 0x47f00, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x100000bc, 8), (const, 0x4, 8) | inferred |
| 26 | 0x43978c | (unique, 0x10000084, 4) = int_right((register, 0x4000, 4), (const, 0x4, 4)) | (unique, 0x10000084, 4) | (register, 0x4000, 4), (const, 0x4, 4) | inferred |
| 27 | 0x439790 | *((unique, 0xc000, 8)) = (unique, 0x10000084, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000084, 4) | exact |
| 28 | 0x439790 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 29 | 0x439794 | (unique, 0x23d00, 4) = (unique, 0x48000, 4) + (unique, 0x10000084, 4) | (unique, 0x23d00, 4) | (unique, 0x48000, 4), (unique, 0x10000084, 4) | exact |
| 30 | 0x439798 | (register, 0x105, 1) = int_less((unique, 0x47c00, 4), (unique, 0x23d00, 4)) | (register, 0x105, 1) | (unique, 0x47c00, 4), (unique, 0x23d00, 4) | inferred |
| 31 | 0x43979c | if ((register, 0x105, 1)) goto (ram, 0x4397f4, 1) |  | (ram, 0x4397f4, 1), (register, 0x105, 1) | inferred |
| 32 | 0x4397a4 | (unique, 0x4fd00, 4) = int_mult((unique, 0x23d00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x23d00, 4), (const, 0x4, 4) | inferred |
| 33 | 0x4397b4 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 34 | 0x4397b4 | (register, 0x40c0, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40c0, 8) | (unique, 0x22f00, 4) | inferred |
| 35 | 0x4397b4 | (register, 0x4040, 4) = int_div((unique, 0x4fd00, 4), (const, 0x3, 4)) | (register, 0x4040, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 36 | 0x4397b8 | (register, 0x4000, 8) = int_left((register, 0x40c0, 8), (const, 0x3, 8)) | (register, 0x4000, 8) | (register, 0x40c0, 8), (const, 0x3, 8) | inferred |
| 37 | 0x4397bc | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 38 | 0x4397bc | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x83, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x83, 4) | inferred |
| 39 | 0x4397c0 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x4397c0 | (unique, 0x100000d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100000d4, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 41 | 0x4397c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d4, 8), (const, 0x8, 8) | inferred |
| 42 | 0x4397c8 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 43 | 0x4397c8 | if ((unique, 0x31600, 1)) goto (ram, 0x4397e8, 1) |  | (ram, 0x4397e8, 1), (unique, 0x31600, 1) | inferred |
| 44 | 0x4397cc | (register, 0x4010, 8) = int_left((unique, 0x48200, 8), (const, 0x3, 8)) | (register, 0x4010, 8) | (unique, 0x48200, 8), (const, 0x3, 8) | inferred |
| 45 | 0x4397d8 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x40a8, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (... | inferred |
| 46 | 0x4397d8 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x8d, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x8d, 4) | inferred |
| 47 | 0x4397e0 | (ram, 0x32dd10, 8)((register, 0x40a8, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40a8, 8) | inferred |
| 48 | 0x4397e0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x90, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x90, 4) | inferred |
| 49 | 0x4397e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x4397e4 | (register, 0x40b8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40b8, 8) | (unique, 0x48f00, 4) | inferred |
| 51 | 0x4397e4 | (unique, 0x100000e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100000e4, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 52 | 0x4397e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e4, 8), (const, 0x4, 8) | inferred |
| 53 | 0x4397e8 | *((unique, 0x100000fc, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000fc, 8), (unique, 0x22f00, 4) | exact |
| 54 | 0x4397e8 | (register, 0x40b8, 8) = phi((unique, 0x48200, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (unique, 0x48200, 8), (register, 0x40b8, 8) | inferred |
| 55 | 0x4397e8 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 56 | 0x4397e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 57 | 0x4397e8 | (unique, 0x100000fc, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x4397ec | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 59 | 0x4397ec | (unique, 0x10000104, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000104, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 60 | 0x4397ec | (unique, 0xc200, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000104, 8), (const, 0x8, 8) | inferred |
| 61 | 0x4397f0 | branch((ram, 0x4397f8, 1)) |  | (ram, 0x4397f8, 1) | inferred |
| 62 | 0x4397f4 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x4397f4 | (unique, 0x10000114, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000114, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 64 | 0x4397f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000114, 8), (const, 0x8, 8) | inferred |
| 65 | 0x4397f8 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 66 | 0x4397f8 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x48200, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x48200, 8) | inferred |
| 67 | 0x4397f8 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 68 | 0x4397f8 | (unique, 0x22800, 8) = ptradd((register, 0x40a0, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (register, 0x40a0, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 69 | 0x4397fc | (unique, 0x4fd00, 4) = int_left((unique, 0x10000084, 4), (const, 0x3, 4)) | (unique, 0x4fd00, 4) | (unique, 0x10000084, 4), (const, 0x3, 4) | inferred |
| 70 | 0x4397fc | (register, 0x4010, 8) = int_zext((unique, 0x4fd00, 4)) | (register, 0x4010, 8) | (unique, 0x4fd00, 4) | inferred |
| 71 | 0x439804 | (ram, 0x31fff0, 8)((unique, 0x22800, 8), (const, 0x0, 4), (register, 0x4010, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x22800, 8), (const, 0x0, 4), (registe... | inferred |
| 72 | 0x439804 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xa8, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xa8, 4) | inferred |
| 73 | 0x439808 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000134, 8) | exact |
| 74 | 0x439808 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 75 | 0x439808 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 76 | 0x439808 | (unique, 0x10000134, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000134, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 77 | 0x439808 | (unique, 0x1000013c, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000013c, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 78 | 0x439808 | (unique, 0x47f00, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x1000013c, 8), (const, 0x4, 8) | inferred |
| 79 | 0x43980c | (unique, 0x23d00, 4) = (unique, 0x48000, 4) + (unique, 0x10000084, 4) | (unique, 0x23d00, 4) | (unique, 0x48000, 4), (unique, 0x10000084, 4) | exact |
| 80 | 0x439810 | (register, 0x108, 1) = int_notequal((unique, 0x47c00, 4), (unique, 0x23d00, 4)) | (register, 0x108, 1) | (unique, 0x47c00, 4), (unique, 0x23d00, 4) | inferred |
| 81 | 0x439814 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 82 | 0x439814 | (unique, 0x1000014c, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000014c, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 83 | 0x439814 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000014c, 8), (const, 0x4, 8) | inferred |
| 84 | 0x439818 | if ((register, 0x108, 1)) goto (ram, 0x439858, 1) |  | (ram, 0x439858, 1), (register, 0x108, 1) | inferred |
| 85 | 0x43981c | (register, 0x4040, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x4040, 8) | (unique, 0x23d00, 4) | inferred |
| 86 | 0x439820 | (register, 0x40a8, 8) = int_left((register, 0x4040, 8), (const, 0x3, 8)) | (register, 0x40a8, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 87 | 0x439828 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x40a8, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x40a8, 8) | inferred |
| 88 | 0x439828 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xc8, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xc8, 4) | inferred |
| 89 | 0x43982c | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x43982c | (unique, 0x1000015c, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000015c, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 91 | 0x43982c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000015c, 8), (const, 0x8, 8) | inferred |
| 92 | 0x439834 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 93 | 0x439834 | if ((unique, 0x31600, 1)) goto (ram, 0x439850, 1) |  | (ram, 0x439850, 1), (unique, 0x31600, 1) | inferred |
| 94 | 0x439844 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x40b0, 8), (register, 0x40a8, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (... | inferred |
| 95 | 0x439844 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xd2, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xd2, 4) | inferred |
| 96 | 0x43984c | (ram, 0x32dd10, 8)((register, 0x40b0, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40b0, 8) | inferred |
| 97 | 0x43984c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xd5, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xd5, 4) | inferred |
| 98 | 0x439850 | *((unique, 0x10000174, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000174, 8), (unique, 0x23d00, 4) | exact |
| 99 | 0x439850 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 100 | 0x439850 | (unique, 0x10000174, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000174, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 101 | 0x439854 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 102 | 0x439854 | (unique, 0x1000017c, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000017c, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 103 | 0x439854 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000017c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017c, 8), (const, 0x8, 8) | inferred |
| 104 | 0x439858 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 105 | 0x43985c | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 106 | 0x439870 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 107 | 0x439870 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x439710\n0x439750"]
    BB1["Block 1\n0x439754\n0x43979c"]
    BB2["Block 2\n0x4397f4\n0x4397f4"]
    BB3["Block 3\n0x4397a0\n0x4397c8"]
    BB4["Block 4\n0x4397cc\n0x4397e4"]
    BB5["Block 5\n0x4397e8\n0x4397f0"]
    BB6["Block 6\n0x4397f8\n0x439818"]
    BB7["Block 7\n0x43981c\n0x439834"]
    BB8["Block 8\n0x439838\n0x43984c"]
    BB9["Block 9\n0x439850\n0x439854"]
    BB10["Block 10\n0x439858\n0x439858"]
    BB11["Block 11\n0x43985c\n0x439870"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x439710 | 0x439750 | 0 | 2 |
| 1 | 0x439754 | 0x43979c | 1 | 2 |
| 2 | 0x4397f4 | 0x4397f4 | 1 | 1 |
| 3 | 0x4397a0 | 0x4397c8 | 1 | 2 |
| 4 | 0x4397cc | 0x4397e4 | 1 | 1 |
| 5 | 0x4397e8 | 0x4397f0 | 2 | 1 |
| 6 | 0x4397f8 | 0x439818 | 2 | 2 |
| 7 | 0x43981c | 0x439834 | 1 | 2 |
| 8 | 0x439838 | 0x43984c | 1 | 1 |
| 9 | 0x439850 | 0x439854 | 2 | 1 |
| 10 | 0x439858 | 0x439858 | 2 | 1 |
| 11 | 0x43985c | 0x439870 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x439710\n0x439753"]
    BB1["Block 1\n0x439754\n0x43979f"]
    BB2["Block 2\n0x4397a0\n0x4397cb"]
    BB3["Block 3\n0x4397cc\n0x4397e7"]
    BB4["Block 4\n0x4397e8\n0x4397f3"]
    BB5["Block 5\n0x4397f4\n0x4397f7"]
    BB6["Block 6\n0x4397f8\n0x43981b"]
    BB7["Block 7\n0x43981c\n0x439837"]
    BB8["Block 8\n0x439838\n0x43984f"]
    BB9["Block 9\n0x439850\n0x439857"]
    BB10["Block 10\n0x439858\n0x43985b"]
    BB11["Block 11\n0x43985c\n0x439873"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x439710 | 0x439753 | 17 |
| 1 | 0x439754 | 0x43979f | 19 |
| 2 | 0x4397a0 | 0x4397cb | 11 |
| 3 | 0x4397cc | 0x4397e7 | 7 |
| 4 | 0x4397e8 | 0x4397f3 | 3 |
| 5 | 0x4397f4 | 0x4397f7 | 1 |
| 6 | 0x4397f8 | 0x43981b | 9 |
| 7 | 0x43981c | 0x439837 | 7 |
| 8 | 0x439838 | 0x43984f | 6 |
| 9 | 0x439850 | 0x439857 | 2 |
| 10 | 0x439858 | 0x43985b | 1 |
| 11 | 0x43985c | 0x439873 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 1 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 6 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEMP3TrackLoader * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32f620, 8) |
| call_arg | callee: (ram, 0x3231b0, 8) |
| call_arg | callee: (ram, 0x323840, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32dff0, 8) |
| call_arg | callee: (ram, 0x329050, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x100000fc, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x10000174, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    LoadStreamPackTable["LoadStreamPackTable"]
    Initialise_caller["Initialise"]
    Initialise_caller --> LoadStreamPackTable
    OS_FileOpen_callee["OS_FileOpen"]
    LoadStreamPackTable -->|"call"| OS_FileOpen_callee
    OS_FileSize_callee["OS_FileSize"]
    LoadStreamPackTable -->|"call"| OS_FileSize_callee
    Malloc_callee["Malloc"]
    LoadStreamPackTable -->|"call"| Malloc_callee
    OS_FileRead_callee["OS_FileRead"]
    LoadStreamPackTable -->|"call"| OS_FileRead_callee
    OS_FileClose_callee["OS_FileClose"]
    LoadStreamPackTable -->|"call"| OS_FileClose_callee
    malloc_callee["malloc"]
    LoadStreamPackTable -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    LoadStreamPackTable -->|"call"| memcpy_callee
    free_callee["free"]
    LoadStreamPackTable -->|"call"| free_callee
    memset_callee["memset"]
    LoadStreamPackTable -->|"call"| memset_callee
    malloc_callee["malloc"]
    LoadStreamPackTable -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    LoadStreamPackTable -->|"call"| memcpy_callee
    free_callee["free"]
    LoadStreamPackTable -->|"call"| free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CAEMP3TrackLoader` | `0x439650` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_FileOpen` | `—` | `0x32f620` | `0x439744` | No | Yes | OS_FileOpen |
| `OS_FileSize` | `—` | `0x3231b0` | `0x439758` | No | Yes | OS_FileSize |
| `Malloc` | `CMemoryMgr` | `0x323840` | `0x439764` | No | Yes | Malloc |
| `OS_FileRead` | `—` | `0x32dff0` | `0x43977c` | No | Yes | OS_FileRead |
| `OS_FileClose` | `—` | `0x329050` | `0x439784` | No | Yes | OS_FileClose |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x4397bc` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x4397d8` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x4397e0` | No | Yes | free |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x439804` | No | Yes | memset |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x439828` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x439844` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x43984c` | No | Yes | free |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86dfa0` | — | — | INDIRECTION | No | Yes |
| `0x8a5030` | — | — | DATA | No | Yes |
| `0x439664` | CAEMP3TrackLoader::Initialise | CAEMP3TrackLoader | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CAEMP3TrackLoader`

```mermaid
classDiagram
    class CAEMP3TrackLoader {
        bool m_bInitialised
        uint m_numTracks
        uint m_numPacks
        tTrackLookup * m_pTrackLookupTable
        tStreamPackFile * m_pStreamPackTable
        Initialise()
        GetDataStream()
        CAEMP3TrackLoader()
        ~CAEMP3TrackLoader()
        CAEMP3TrackLoader()
    }
    note "No inheritance relations found"
```

