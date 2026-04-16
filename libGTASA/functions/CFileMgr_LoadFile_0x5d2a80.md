# Function: `LoadFile`

> **Qualified Name:** `CFileMgr::LoadFile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d2a80` |
| **Signature** | `u_native LoadFile(char * pFilename, uint8 * pBuffer, int32 bufferSize, char * pReadString)` |
| **Return Type** | `typedef u_native ulong` |
| **Namespace** | `CFileMgr` |
| **Class** | `CFileMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 61 |
| **Body Range** | `0x5d2a80` .. `0x5d2b73` |

## Function Metadata

**Comment:**

FileMgr.cpp:358
DWARF DIE: 9c719b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d2a80
 * Qualified namespace: CFileMgr
 * Class / struct (namespace): CFileMgr
 * Signature: u_native LoadFile(char * pFilename, uint8 * pBuffer, int32 bufferSize, char * pReadString)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: strchr @ 0x31c350 | <EXTERNAL>
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: strcat @ 0x319af0 | <EXTERNAL>
 * CALLEE: OS_FileOpen @ 0x32f620 | (global)
 * CALLEE: OS_FileSize @ 0x3231b0 | (global)
 * CALLEE: OS_FileRead @ 0x32dff0 | (global)
 * CALLEE: OS_FileClose @ 0x329050 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: uint8 * | uint8
 * TYPE: char * | char
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef OSFile void * | typedef OSFile void
 * TYPE: long | long
 * TYPE: OSFileDataArea | OSFileDataArea
 * TYPE: OSFileError | OSFileError
 * TYPE: uint | uint
 * TYPE: typedef u_native ulong | typedef u_native ulong
 */

/* FileMgr.cpp:358
   DWARF DIE: 9c719b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

u_native CFileMgr::LoadFile(char *pFilename,uint8 *pBuffer,int32 bufferSize,char *pReadString)

{
  long lVar1;
  OSFileDataArea area;
  OSFileError OVar2;
  uint numBytes;
  char *pcVar3;
  u_native uVar4;
  OSFile local_250;
  char acStack_248 [512];
  long local_48;
  
                    /* Unresolved local var: uint readSize@[???]
                       Unresolved local var: OSFileError err@[???]
                       Unresolved local var: OSFile toLoad@[???] */
  area = fileDataArea;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
                    /* Begin: inline OSFileError OSWOpenFile(OSFileDataArea area, OSFile * intoFile,
                       char * filename, OSFileAccessType type)
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +8]
                       Begin: inline char * strchr(char * s, int c)
                       Begin: inline char * __bionic_strchr(char * s, int c) */
  pcVar3 = strchr(pFilename,0x3a);
  if (pcVar3 == (char *)0x0) {
    strcpy(acStack_248,ms_dirName);
    strcat(acStack_248,pFilename);
    pFilename = acStack_248;
  }
  OVar2 = OS_FileOpen(area,&local_250,pFilename,OSFAT_Read);
  if (OVar2 == OSFE_NoError) {
    numBytes = OS_FileSize(local_250);
    if ((uint)bufferSize <= numBytes) {
      numBytes = bufferSize;
    }
    uVar4 = (u_native)numBytes;
    OS_FileRead(local_250,pBuffer,numBytes);
    pBuffer[uVar4] = '\0';
    OVar2 = OS_FileClose(local_250);
  }
  else {
    uVar4 = 0xffffffffffffffff;
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(OVar2);
  }
  return uVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d2a80` | **COPY** | `(unique, 0x1000008b, 4)` | `(ram, 0xcc11c8, 4)` | Direct copy/assignment of a value |
| 1 | `0x5d2a94` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdb0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5d2a98` | **CALLOTHER** | `(unique, 0x10000048, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3 | `0x5d2a9c` | **INT_ADD** | `(unique, 0x10000097, 8)` | `(unique, 0x10000048, 8), (const, 0x28, 8)` | Integer addition |
| 4 | `0x5d2a9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x5d2a9c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000097, 8)` | Type cast without changing bit representation |
| 6 | `0x5d2ac0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c350, 8), (register, 0x4000, 8), (const, 0x3a, 4)` | Direct function call |
| 7 | `0x5d2ac0` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 8)` | `(stack, 0xfffffffffffffdb0, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5d2ac0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x4040, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5d2ac0` | **INDIRECT** | `(ram, 0xcc11c8, 4)` | `(ram, 0xcc11c8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5d2ac4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 11 | `0x5d2ac4` | **CBRANCH** | `` | `(ram, 0x5d2ad8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x5d2ae0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdb8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5d2ae4` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x10000062, 8)` | Direct function call |
| 14 | `0x5d2ae4` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 8)` | `(stack, 0xfffffffffffffdb0, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5d2ae4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5d2ae4` | **INDIRECT** | `(ram, 0xcc11c8, 4)` | `(ram, 0xcc11c8, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5d2ae4` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(const, 0x0, 8), (const, 0xcc124c, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5d2ae8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdb8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5d2af0` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x23700, 8), (register, 0x4000, 8)` | Direct function call |
| 20 | `0x5d2af0` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 8)` | `(stack, 0xfffffffffffffdb0, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5d2af0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5d2af0` | **INDIRECT** | `(ram, 0xcc11c8, 4)` | `(ram, 0xcc11c8, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5d2af8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdb8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5d2b00` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x23700, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x5d2b00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb0, 8)` | `(stack, 0xfffffffffffffdb0, 8), (stack, 0xfffffffffffffdb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x5d2b00` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x5d2b00` | **MULTIEQUAL** | `(ram, 0xcc11c8, 4)` | `(ram, 0xcc11c8, 4), (ram, 0xcc11c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x5d2b04` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f620, 8), (unique, 0x1000008b, 4), (register, 0x8, 8), (reg...` | Direct function call |
| 29 | `0x5d2b04` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 8)` | `(stack, 0xfffffffffffffdb0, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5d2b04` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5d2b04` | **INDIRECT** | `(ram, 0xcc11c8, 4)` | `(ram, 0xcc11c8, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5d2b08` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 33 | `0x5d2b08` | **CBRANCH** | `` | `(ram, 0x5d2b14, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 34 | `0x5d2b0c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 35 | `0x5d2b10` | **BRANCH** | `` | `(ram, 0x5d2b44, 1)` | Unconditional jump to target address |
| 36 | `0x5d2b18` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3231b0, 8), (stack, 0xfffffffffffffdb0, 8)` | Direct function call |
| 37 | `0x5d2b18` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 8)` | `(stack, 0xfffffffffffffdb0, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5d2b18` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5d2b18` | **INDIRECT** | `(ram, 0xcc11c8, 4)` | `(ram, 0xcc11c8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5d2b20` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x1000009f, 4), (register, 0x4000, 4)` | Unsigned integer less-than-or-equal (<=) |
| 41 | `0x5d2b20` | **CAST** | `(unique, 0x1000009f, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 42 | `0x5d2b24` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 43 | `0x5d2b24` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 44 | `0x5d2b24` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000008f, 4), (unique, 0x10000093, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x5d2b24` | **COPY** | `(unique, 0x1000008f, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 46 | `0x5d2b24` | **COPY** | `(unique, 0x10000093, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 47 | `0x5d2b34` | **CALL** | `` | `(ram, 0x32dff0, 8), (stack, 0xfffffffffffffdb0, 8), (register, 0x4008...` | Direct function call |
| 48 | `0x5d2b34` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 8)` | `(stack, 0xfffffffffffffdb0, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5d2b34` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5d2b34` | **INDIRECT** | `(ram, 0xcc11c8, 4)` | `(ram, 0xcc11c8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5d2b38` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x5d2b38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 53 | `0x5d2b38` | **INDIRECT** | `(ram, 0xcc11c8, 4)` | `(ram, 0xcc11c8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5d2b40` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329050, 8), (stack, 0xfffffffffffffdb0, 8)` | Direct function call |
| 55 | `0x5d2b40` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5d2b40` | **INDIRECT** | `(ram, 0xcc11c8, 4)` | `(ram, 0xcc11c8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5d2b44` | **INT_ADD** | `(unique, 0x100000a3, 8)` | `(unique, 0x10000048, 8), (const, 0x28, 8)` | Integer addition |
| 58 | `0x5d2b44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x5d2b44` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x5d2b44` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x5d2b44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x5d2b44` | **MULTIEQUAL** | `(ram, 0xcc11c8, 4)` | `(ram, 0xcc11c8, 4), (ram, 0xcc11c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x5d2b44` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000a3, 8)` | Type cast without changing bit representation |
| 64 | `0x5d2b4c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)` | Integer inequality comparison (!=) |
| 65 | `0x5d2b50` | **CBRANCH** | `` | `(ram, 0x5d2b70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x5d2b54` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 67 | `0x5d2b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 68 | `0x5d2b6c` | **COPY** | `(ram, 0xcc11c8, 4)` | `(ram, 0xcc11c8, 4)` | Direct copy/assignment of a value |
| 69 | `0x5d2b70` | **CALL** | `` | `(ram, 0x323d00, 8), (register, 0x4000, 4)` | Direct function call |
| 70 | `0x5d2b70` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 71 | `0x5d2b70` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5d2b70` | **INDIRECT** | `(ram, 0xcc11c8, 4)` | `(ram, 0xcc11c8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5d2b70` | **COPY** | `(ram, 0xcc11c8, 4)` | `(ram, 0xcc11c8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pBuffer | (register, 0x4008, 8) | ? | — | 142 | 148 | 6 |
| pFilename | (unique, 0x23700, 8) | ? | — | 359 | 529 | 170 |
| pFilename | (register, 0x4000, 8) | ? | — | 49 | 359 | 310 |
| pFilename | (register, 0x4010, 8) | ? | — | 59 | 359 | 300 |
| pReadString | (register, 0x4018, 8) | ? | — | — | — | — |
| bufferSize | (register, 0x4010, 4) | ? | — | 533 | 535 | 2 |
| local_250 | (stack, 0xfffffffffffffdb0, 8) | ? | — | 409 | 409 | 0 |
| local_250 | (stack, 0xfffffffffffffdb0, 8) | ? | — | 409 | 418 | 9 |
| local_250 | (stack, 0xfffffffffffffdb0, 8) | ? | — | 410 | 411 | 1 |
| local_250 | (stack, 0xfffffffffffffdb0, 8) | ? | — | 411 | 418 | 7 |
| local_250 | (stack, 0xfffffffffffffdb0, 8) | ? | — | 412 | 418 | 6 |
| local_250 | (stack, 0xfffffffffffffdb0, 8) | ? | — | 121 | 413 | 292 |
| local_250 | (stack, 0xfffffffffffffdb0, 8) | ? | — | 142 | 414 | 272 |
| local_250 | (stack, 0xfffffffffffffdb0, 8) | ? | — | 153 | 414 | 261 |
| local_48 | (register, 0x4040, 8) | ? | — | 34 | 419 | 385 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 419 | 428 | 9 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 420 | 421 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 421 | 428 | 7 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 422 | 428 | 6 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 422 | 427 | 5 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 423 | 424 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 424 | 425 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 425 | 427 | 2 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 72 | 427 | 355 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 426 | 426 | 0 |
| lVar1 | (unique, 0x10000048, 8) | ? | — | 33 | 206 | 173 |
| area | (unique, 0x1000008b, 4) | ? | — | 59 | 531 | 472 |
| OVar2 | (register, 0x4000, 4) | ? | — | 115 | 408 | 293 |
| OVar2 | (register, 0x4000, 4) | ? | — | 59 | 408 | 349 |
| OVar2 | (register, 0x4000, 4) | ? | — | 153 | 408 | 255 |
| numBytes | (unique, 0x3b200, 4) | ? | — | 137 | 217 | 80 |
| numBytes | (unique, 0x1000008f, 4) | ? | — | 217 | 532 | 315 |
| numBytes | (unique, 0x10000093, 4) | ? | — | 217 | 533 | 316 |
| numBytes | (register, 0x4000, 4) | ? | — | 121 | 532 | 411 |
| pcVar3 | (register, 0x4000, 8) | ? | — | 49 | 50 | 1 |
| uVar4 | (register, 0x40a0, 8) | ? | — | 79 | 396 | 317 |
| uVar4 | (register, 0x40a0, 8) | ? | — | 62 | 396 | 334 |
| uVar4 | (register, 0x40a0, 8) | ? | — | 137 | 396 | 259 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pBuffer | uint8 * | 1 |
| pFilename | char * | 3 |
| pReadString | char * | 1 |
| bufferSize | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pFilename | char * | (register, 0x4000, 8) |
| pcVar3 | char * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pFilename | (register, 0x4010, 8) | 0x5d2b00 | CALL@0x5d2b04 |
| local_250 | (stack, 0xfffffffffffffdb0, 8) | 0x5d2b00 | INDIRECT@0x5d2b04 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x5d2b00 | INDIRECT@0x5d2b04 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x5d2b44 | INT_NOTEQUAL@0x5d2b4c, INDIRECT@0x5d2b70 |
| OVar2 | (register, 0x4000, 4) | 0x5d2b44 | CALL@0x5d2b70 |
| numBytes | (unique, 0x3b200, 4) | 0x5d2b24 | INT_ZEXT@0x5d2b24, CALL@0x5d2b34 |
| uVar4 | (register, 0x40a0, 8) | 0x5d2b44 | COPY@0x5d2b54 |

### SSA Def-Use Graph

Nodes: 38 | Edges: 84

## Decompiler AST

Nodes: 159 | Edges: 158

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d2a80 | — |
| block_1 | BlockNode | B1 | 0x5d2ad8 | — |
| block_2 | BlockNode | B2 | 0x5d2b00 | — |
| block_3 | BlockNode | B3 | 0x5d2b14 | — |
| block_4 | BlockNode | B4 | 0x5d2b24 | — |
| block_5 | BlockNode | B5 | 0x5d2b24 | — |
| block_6 | BlockNode | B6 | 0x5d2b0c | — |
| block_7 | BlockNode | B7 | 0x5d2b44 | — |
| block_8 | BlockNode | B8 | 0x5d2b54 | — |
| block_9 | BlockNode | B9 | 0x5d2b70 | — |
| stmt_0 | StmtNode | assignment | 0x5d2a80 | 0 |
| expr_1 | ExprNode | (unique, 0x1000008b, 4) (ram, 0xcc11c8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5d2a94 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffdb0, 8) | — | — |
| stmt_4 | StmtNode | call | 0x5d2a98 | 2 |
| expr_5 | ExprNode | (unique, 0x10000048, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d2a9c | 3 |
| expr_7 | ExprNode | (unique, 0x10000097, 8) (unique, 0x10000048, 8), (const, 0x28, 8) | — | — |
| stmt_8 | StmtNode | load | 0x5d2a9c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5d2a9c | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000097, 8) | — | — |
| stmt_12 | StmtNode | call | 0x5d2ac0 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x31c350, 8), (register, 0x4000, 8), (const, 0x3a... | — | — |
| stmt_14 | StmtNode | assignment | 0x5d2ac0 | 7 |
| expr_15 | ExprNode | (stack, 0xfffffffffffffdb0, 8) (stack, 0xfffffffffffffdb0, 8), (const, 0x31, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5d2ac0 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffb8, 8) (register, 0x4040, 8), (const, 0x31, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5d2ac0 | 9 |
| expr_19 | ExprNode | (ram, 0xcc11c8, 4) (ram, 0xcc11c8, 4), (const, 0x31, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5d2ac4 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x5d2ac4 | 11 |
| expr_23 | ExprNode | None (ram, 0x5d2ad8, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d2ae0 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffdb8, 8) | — | — |
| stmt_26 | StmtNode | call | 0x5d2ae4 | 13 |
| expr_27 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x10000062, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5d2ae4 | 14 |
| expr_29 | ExprNode | (stack, 0xfffffffffffffdb0, 8) (stack, 0xfffffffffffffdb0, 8), (const, 0xa5, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5d2ae4 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xa5, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5d2ae4 | 16 |
| expr_33 | ExprNode | (ram, 0xcc11c8, 4) (ram, 0xcc11c8, 4), (const, 0xa5, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5d2ae4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000062, 8) (const, 0x0, 8), (const, 0xcc124c, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5d2ae8 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffdb8, 8) | — | — |
| stmt_38 | StmtNode | call | 0x5d2af0 | 19 |
| expr_39 | ExprNode | None (ram, 0x319af0, 8), (unique, 0x23700, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5d2af0 | 20 |
| expr_41 | ExprNode | (stack, 0xfffffffffffffdb0, 8) (stack, 0xfffffffffffffdb0, 8), (const, 0xaf, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5d2af0 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xaf, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5d2af0 | 22 |
| expr_45 | ExprNode | (ram, 0xcc11c8, 4) (ram, 0xcc11c8, 4), (const, 0xaf, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5d2af8 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffdb8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5d2b00 | 24 |
| expr_49 | ExprNode | (register, 0x4010, 8) (unique, 0x23700, 8), (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5d2b00 | 25 |
| expr_51 | ExprNode | (stack, 0xfffffffffffffdb0, 8) (stack, 0xfffffffffffffdb0, 8), (stack, 0xffff... | — | — |
| stmt_52 | StmtNode | assignment | 0x5d2b00 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_54 | StmtNode | assignment | 0x5d2b00 | 27 |
| expr_55 | ExprNode | (ram, 0xcc11c8, 4) (ram, 0xcc11c8, 4), (ram, 0xcc11c8, 4) | — | — |
| stmt_56 | StmtNode | call | 0x5d2b04 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 4) (ram, 0x32f620, 8), (unique, 0x1000008b, 4), (register,... | — | — |
| stmt_58 | StmtNode | assignment | 0x5d2b04 | 29 |
| expr_59 | ExprNode | (stack, 0xfffffffffffffdb0, 8) (stack, 0xfffffffffffffdb0, 8), (const, 0x3b, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5d2b04 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x3b, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5d2b04 | 31 |
| expr_63 | ExprNode | (ram, 0xcc11c8, 4) (ram, 0xcc11c8, 4), (const, 0x3b, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5d2b08 | 32 |
| expr_65 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x5d2b08 | 33 |
| expr_67 | ExprNode | None (ram, 0x5d2b14, 1), (unique, 0x31500, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x5d2b0c | 34 |
| expr_69 | ExprNode | (register, 0x40a0, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x5d2b10 | 35 |
| expr_71 | ExprNode | None (ram, 0x5d2b44, 1) | — | — |
| stmt_72 | StmtNode | call | 0x5d2b18 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 4) (ram, 0x3231b0, 8), (stack, 0xfffffffffffffdb0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5d2b18 | 37 |
| expr_75 | ExprNode | (stack, 0xfffffffffffffdb0, 8) (stack, 0xfffffffffffffdb0, 8), (const, 0x79, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5d2b18 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x79, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5d2b18 | 39 |
| expr_79 | ExprNode | (ram, 0xcc11c8, 4) (ram, 0xcc11c8, 4), (const, 0x79, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5d2b20 | 40 |
| expr_81 | ExprNode | (register, 0x105, 1) (unique, 0x1000009f, 4), (register, 0x4000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5d2b20 | 41 |
| expr_83 | ExprNode | (unique, 0x1000009f, 4) (register, 0x4010, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x5d2b24 | 42 |
| expr_85 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x5d2b24 | 43 |
| expr_87 | ExprNode | (register, 0x40a0, 8) (unique, 0x3b200, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5d2b24 | 44 |
| expr_89 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000008f, 4), (unique, 0x10000093, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5d2b24 | 45 |
| expr_91 | ExprNode | (unique, 0x1000008f, 4) (register, 0x4000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5d2b24 | 46 |
| expr_93 | ExprNode | (unique, 0x10000093, 4) (register, 0x4010, 4) | — | — |
| stmt_94 | StmtNode | call | 0x5d2b34 | 47 |
| expr_95 | ExprNode | None (ram, 0x32dff0, 8), (stack, 0xfffffffffffffdb0, 8), (register, 0x4008, 8... | — | — |
| stmt_96 | StmtNode | assignment | 0x5d2b34 | 48 |
| expr_97 | ExprNode | (stack, 0xfffffffffffffdb0, 8) (stack, 0xfffffffffffffdb0, 8), (const, 0x8e, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5d2b34 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x8e, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5d2b34 | 50 |
| expr_101 | ExprNode | (ram, 0xcc11c8, 4) (ram, 0xcc11c8, 4), (const, 0x8e, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5d2b38 | 51 |
| expr_103 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x40a0, 8), (const, 0x1... | — | — |
| stmt_104 | StmtNode | store | 0x5d2b38 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x5d2b38 | 53 |
| expr_107 | ExprNode | (ram, 0xcc11c8, 4) (ram, 0xcc11c8, 4), (const, 0x95, 4) | — | — |
| stmt_108 | StmtNode | call | 0x5d2b40 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 4) (ram, 0x329050, 8), (stack, 0xfffffffffffffdb0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5d2b40 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x99, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5d2b40 | 56 |
| expr_113 | ExprNode | (ram, 0xcc11c8, 4) (ram, 0xcc11c8, 4), (const, 0x99, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5d2b44 | 57 |
| expr_115 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x10000048, 8), (const, 0x28, 8) | — | — |
| stmt_116 | StmtNode | load | 0x5d2b44 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5d2b44 | 59 |
| expr_119 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5d2b44 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5d2b44 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_124 | StmtNode | assignment | 0x5d2b44 | 62 |
| expr_125 | ExprNode | (ram, 0xcc11c8, 4) (ram, 0xcc11c8, 4), (ram, 0xcc11c8, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5d2b44 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a3, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5d2b4c | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x5d2b50 | 65 |
| expr_131 | ExprNode | None (ram, 0x5d2b70, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x5d2b54 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8) | — | — |
| stmt_134 | StmtNode | return | 0x5d2b6c | 67 |
| expr_135 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5d2b6c | 68 |
| expr_137 | ExprNode | (ram, 0xcc11c8, 4) (ram, 0xcc11c8, 4) | — | — |
| stmt_138 | StmtNode | call | 0x5d2b70 | 69 |
| expr_139 | ExprNode | None (ram, 0x323d00, 8), (register, 0x4000, 4) | — | — |
| stmt_140 | StmtNode | return | 0x5d2b70 | 70 |
| expr_141 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5d2b70 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x73, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5d2b70 | 72 |
| expr_145 | ExprNode | (ram, 0xcc11c8, 4) (ram, 0xcc11c8, 4), (const, 0x73, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5d2b70 | 73 |
| expr_147 | ExprNode | (ram, 0xcc11c8, 4) (ram, 0xcc11c8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d2a80 | (unique, 0x1000008b, 4) = copy((ram, 0xcc11c8, 4)) | (unique, 0x1000008b, 4) | (ram, 0xcc11c8, 4) | inferred |
| 1 | 0x5d2a94 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffdb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffdb0, 8) | inferred |
| 2 | 0x5d2a98 | (unique, 0x10000048, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000048, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 3 | 0x5d2a9c | (unique, 0x10000097, 8) = (unique, 0x10000048, 8) + (const, 0x28, 8) | (unique, 0x10000097, 8) | (unique, 0x10000048, 8), (const, 0x28, 8) | exact |
| 4 | 0x5d2a9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x5d2a9c | (unique, 0xc200, 8) = cast((unique, 0x10000097, 8)) | (unique, 0xc200, 8) | (unique, 0x10000097, 8) | inferred |
| 6 | 0x5d2ac0 | (register, 0x4000, 8) = (ram, 0x31c350, 8)((register, 0x4000, 8), (const, 0x3a, 4)) | (register, 0x4000, 8) | (ram, 0x31c350, 8), (register, 0x4000, 8), (const, 0x3a, 4) | inferred |
| 7 | 0x5d2ac0 | (stack, 0xfffffffffffffdb0, 8) = indirect((stack, 0xfffffffffffffdb0, 8), (const, 0x31, 4)) | (stack, 0xfffffffffffffdb0, 8) | (stack, 0xfffffffffffffdb0, 8), (const, 0x31, 4) | inferred |
| 8 | 0x5d2ac0 | (stack, 0xffffffffffffffb8, 8) = indirect((register, 0x4040, 8), (const, 0x31, 4)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x4040, 8), (const, 0x31, 4) | inferred |
| 9 | 0x5d2ac0 | (ram, 0xcc11c8, 4) = indirect((ram, 0xcc11c8, 4), (const, 0x31, 4)) | (ram, 0xcc11c8, 4) | (ram, 0xcc11c8, 4), (const, 0x31, 4) | inferred |
| 10 | 0x5d2ac4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x5d2ac4 | if ((unique, 0x31600, 1)) goto (ram, 0x5d2ad8, 1) |  | (ram, 0x5d2ad8, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x5d2ae0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffdb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffdb8, 8) | inferred |
| 13 | 0x5d2ae4 | (ram, 0x32b850, 8)((unique, 0x23700, 8), (unique, 0x10000062, 8)) |  | (ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x10000062, 8) | inferred |
| 14 | 0x5d2ae4 | (stack, 0xfffffffffffffdb0, 8) = indirect((stack, 0xfffffffffffffdb0, 8), (const, 0xa5, 4)) | (stack, 0xfffffffffffffdb0, 8) | (stack, 0xfffffffffffffdb0, 8), (const, 0xa5, 4) | inferred |
| 15 | 0x5d2ae4 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xa5, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xa5, 4) | inferred |
| 16 | 0x5d2ae4 | (ram, 0xcc11c8, 4) = indirect((ram, 0xcc11c8, 4), (const, 0xa5, 4)) | (ram, 0xcc11c8, 4) | (ram, 0xcc11c8, 4), (const, 0xa5, 4) | inferred |
| 17 | 0x5d2ae4 | (unique, 0x10000062, 8) = ptrsub((const, 0x0, 8), (const, 0xcc124c, 8)) | (unique, 0x10000062, 8) | (const, 0x0, 8), (const, 0xcc124c, 8) | inferred |
| 18 | 0x5d2ae8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffdb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffdb8, 8) | inferred |
| 19 | 0x5d2af0 | (ram, 0x319af0, 8)((unique, 0x23700, 8), (register, 0x4000, 8)) |  | (ram, 0x319af0, 8), (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x5d2af0 | (stack, 0xfffffffffffffdb0, 8) = indirect((stack, 0xfffffffffffffdb0, 8), (const, 0xaf, 4)) | (stack, 0xfffffffffffffdb0, 8) | (stack, 0xfffffffffffffdb0, 8), (const, 0xaf, 4) | inferred |
| 21 | 0x5d2af0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xaf, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xaf, 4) | inferred |
| 22 | 0x5d2af0 | (ram, 0xcc11c8, 4) = indirect((ram, 0xcc11c8, 4), (const, 0xaf, 4)) | (ram, 0xcc11c8, 4) | (ram, 0xcc11c8, 4), (const, 0xaf, 4) | inferred |
| 23 | 0x5d2af8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffdb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffdb8, 8) | inferred |
| 24 | 0x5d2b00 | (register, 0x4010, 8) = phi((unique, 0x23700, 8), (register, 0x4000, 8)) | (register, 0x4010, 8) | (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 25 | 0x5d2b00 | (stack, 0xfffffffffffffdb0, 8) = phi((stack, 0xfffffffffffffdb0, 8), (stack, 0xfffffffffffffdb0, 8)) | (stack, 0xfffffffffffffdb0, 8) | (stack, 0xfffffffffffffdb0, 8), (stack, 0xfffffffffffffdb0, 8) | inferred |
| 26 | 0x5d2b00 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 27 | 0x5d2b00 | (ram, 0xcc11c8, 4) = phi((ram, 0xcc11c8, 4), (ram, 0xcc11c8, 4)) | (ram, 0xcc11c8, 4) | (ram, 0xcc11c8, 4), (ram, 0xcc11c8, 4) | inferred |
| 28 | 0x5d2b04 | (register, 0x4000, 4) = (ram, 0x32f620, 8)((unique, 0x1000008b, 4), (register, 0x8, 8), (register, 0x4010, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x32f620, 8), (unique, 0x1000008b, 4), (register, 0x8, 8), (r... | inferred |
| 29 | 0x5d2b04 | (stack, 0xfffffffffffffdb0, 8) = indirect((stack, 0xfffffffffffffdb0, 8), (const, 0x3b, 4)) | (stack, 0xfffffffffffffdb0, 8) | (stack, 0xfffffffffffffdb0, 8), (const, 0x3b, 4) | inferred |
| 30 | 0x5d2b04 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x3b, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x3b, 4) | inferred |
| 31 | 0x5d2b04 | (ram, 0xcc11c8, 4) = indirect((ram, 0xcc11c8, 4), (const, 0x3b, 4)) | (ram, 0xcc11c8, 4) | (ram, 0xcc11c8, 4), (const, 0x3b, 4) | inferred |
| 32 | 0x5d2b08 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 33 | 0x5d2b08 | if ((unique, 0x31500, 1)) goto (ram, 0x5d2b14, 1) |  | (ram, 0x5d2b14, 1), (unique, 0x31500, 1) | inferred |
| 34 | 0x5d2b0c | (register, 0x40a0, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x40a0, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 35 | 0x5d2b10 | branch((ram, 0x5d2b44, 1)) |  | (ram, 0x5d2b44, 1) | inferred |
| 36 | 0x5d2b18 | (register, 0x4000, 4) = (ram, 0x3231b0, 8)((stack, 0xfffffffffffffdb0, 8)) | (register, 0x4000, 4) | (ram, 0x3231b0, 8), (stack, 0xfffffffffffffdb0, 8) | inferred |
| 37 | 0x5d2b18 | (stack, 0xfffffffffffffdb0, 8) = indirect((stack, 0xfffffffffffffdb0, 8), (const, 0x79, 4)) | (stack, 0xfffffffffffffdb0, 8) | (stack, 0xfffffffffffffdb0, 8), (const, 0x79, 4) | inferred |
| 38 | 0x5d2b18 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x79, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x79, 4) | inferred |
| 39 | 0x5d2b18 | (ram, 0xcc11c8, 4) = indirect((ram, 0xcc11c8, 4), (const, 0x79, 4)) | (ram, 0xcc11c8, 4) | (ram, 0xcc11c8, 4), (const, 0x79, 4) | inferred |
| 40 | 0x5d2b20 | (register, 0x105, 1) = int_lessequal((unique, 0x1000009f, 4), (register, 0x4000, 4)) | (register, 0x105, 1) | (unique, 0x1000009f, 4), (register, 0x4000, 4) | inferred |
| 41 | 0x5d2b20 | (unique, 0x1000009f, 4) = cast((register, 0x4010, 4)) | (unique, 0x1000009f, 4) | (register, 0x4010, 4) | inferred |
| 42 | 0x5d2b24 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 43 | 0x5d2b24 | (register, 0x40a0, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x40a0, 8) | (unique, 0x3b200, 4) | inferred |
| 44 | 0x5d2b24 | (unique, 0x3b200, 4) = phi((unique, 0x1000008f, 4), (unique, 0x10000093, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000008f, 4), (unique, 0x10000093, 4) | inferred |
| 45 | 0x5d2b24 | (unique, 0x1000008f, 4) = copy((register, 0x4000, 4)) | (unique, 0x1000008f, 4) | (register, 0x4000, 4) | inferred |
| 46 | 0x5d2b24 | (unique, 0x10000093, 4) = copy((register, 0x4010, 4)) | (unique, 0x10000093, 4) | (register, 0x4010, 4) | inferred |
| 47 | 0x5d2b34 | (ram, 0x32dff0, 8)((stack, 0xfffffffffffffdb0, 8), (register, 0x4008, 8), (unique, 0x3b200, 4)) |  | (ram, 0x32dff0, 8), (stack, 0xfffffffffffffdb0, 8), (register, 0x40... | inferred |
| 48 | 0x5d2b34 | (stack, 0xfffffffffffffdb0, 8) = indirect((stack, 0xfffffffffffffdb0, 8), (const, 0x8e, 4)) | (stack, 0xfffffffffffffdb0, 8) | (stack, 0xfffffffffffffdb0, 8), (const, 0x8e, 4) | inferred |
| 49 | 0x5d2b34 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x8e, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x8e, 4) | inferred |
| 50 | 0x5d2b34 | (ram, 0xcc11c8, 4) = indirect((ram, 0xcc11c8, 4), (const, 0x8e, 4)) | (ram, 0xcc11c8, 4) | (ram, 0xcc11c8, 4), (const, 0x8e, 4) | inferred |
| 51 | 0x5d2b38 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x40a0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x40a0, 8), (const, 0x1, 8) | inferred |
| 52 | 0x5d2b38 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 53 | 0x5d2b38 | (ram, 0xcc11c8, 4) = indirect((ram, 0xcc11c8, 4), (const, 0x95, 4)) | (ram, 0xcc11c8, 4) | (ram, 0xcc11c8, 4), (const, 0x95, 4) | inferred |
| 54 | 0x5d2b40 | (register, 0x4000, 4) = (ram, 0x329050, 8)((stack, 0xfffffffffffffdb0, 8)) | (register, 0x4000, 4) | (ram, 0x329050, 8), (stack, 0xfffffffffffffdb0, 8) | inferred |
| 55 | 0x5d2b40 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x99, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x99, 4) | inferred |
| 56 | 0x5d2b40 | (ram, 0xcc11c8, 4) = indirect((ram, 0xcc11c8, 4), (const, 0x99, 4)) | (ram, 0xcc11c8, 4) | (ram, 0xcc11c8, 4), (const, 0x99, 4) | inferred |
| 57 | 0x5d2b44 | (unique, 0x100000a3, 8) = (unique, 0x10000048, 8) + (const, 0x28, 8) | (unique, 0x100000a3, 8) | (unique, 0x10000048, 8), (const, 0x28, 8) | exact |
| 58 | 0x5d2b44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x5d2b44 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 60 | 0x5d2b44 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 61 | 0x5d2b44 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 62 | 0x5d2b44 | (ram, 0xcc11c8, 4) = phi((ram, 0xcc11c8, 4), (ram, 0xcc11c8, 4)) | (ram, 0xcc11c8, 4) | (ram, 0xcc11c8, 4), (ram, 0xcc11c8, 4) | inferred |
| 63 | 0x5d2b44 | (unique, 0xc200, 8) = cast((unique, 0x100000a3, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a3, 8) | inferred |
| 64 | 0x5d2b4c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 65 | 0x5d2b50 | if ((register, 0x108, 1)) goto (ram, 0x5d2b70, 1) |  | (ram, 0x5d2b70, 1), (register, 0x108, 1) | inferred |
| 66 | 0x5d2b54 | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 67 | 0x5d2b6c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 68 | 0x5d2b6c | (ram, 0xcc11c8, 4) = copy((ram, 0xcc11c8, 4)) | (ram, 0xcc11c8, 4) | (ram, 0xcc11c8, 4) | inferred |
| 69 | 0x5d2b70 | (ram, 0x323d00, 8)((register, 0x4000, 4)) |  | (ram, 0x323d00, 8), (register, 0x4000, 4) | inferred |
| 70 | 0x5d2b70 | return  |  | (const, 0x1, 4) | inferred |
| 71 | 0x5d2b70 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x73, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x73, 4) | inferred |
| 72 | 0x5d2b70 | (ram, 0xcc11c8, 4) = indirect((ram, 0xcc11c8, 4), (const, 0x73, 4)) | (ram, 0xcc11c8, 4) | (ram, 0xcc11c8, 4), (const, 0x73, 4) | inferred |
| 73 | 0x5d2b70 | (ram, 0xcc11c8, 4) = copy((ram, 0xcc11c8, 4)) | (ram, 0xcc11c8, 4) | (ram, 0xcc11c8, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -592 | local_250 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5d2a80\n0x5d2ac4"]
    BB1["Block 1\n0x5d2ad8\n0x5d2afc"]
    BB2["Block 2\n0x5d2b00\n0x5d2b08"]
    BB3["Block 3\n0x5d2b14\n0x5d2b24"]
    BB4["Block 4\n0x5d2b24\n0x5d2b24"]
    BB5["Block 5\n0x5d2b24\n0x5d2b40"]
    BB6["Block 6\n0x5d2b0c\n0x5d2b10"]
    BB7["Block 7\n0x5d2b44\n0x5d2b50"]
    BB8["Block 8\n0x5d2b54\n0x5d2b6c"]
    BB9["Block 9\n0x5d2b70\n0x5d2b70"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d2a80 | 0x5d2ac4 | 0 | 2 |
| 1 | 0x5d2ad8 | 0x5d2afc | 1 | 1 |
| 2 | 0x5d2b00 | 0x5d2b08 | 2 | 2 |
| 3 | 0x5d2b14 | 0x5d2b24 | 1 | 2 |
| 4 | 0x5d2b24 | 0x5d2b24 | 1 | 1 |
| 5 | 0x5d2b24 | 0x5d2b40 | 2 | 1 |
| 6 | 0x5d2b0c | 0x5d2b10 | 1 | 1 |
| 7 | 0x5d2b44 | 0x5d2b50 | 2 | 2 |
| 8 | 0x5d2b54 | 0x5d2b6c | 1 | 0 |
| 9 | 0x5d2b70 | 0x5d2b70 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x5d2a80\n0x5d2ac7"]
    BB1["Block 1\n0x5d2ac8\n0x5d2ad7"]
    BB2["Block 2\n0x5d2ad8\n0x5d2aff"]
    BB3["Block 3\n0x5d2b00\n0x5d2b0b"]
    BB4["Block 4\n0x5d2b0c\n0x5d2b13"]
    BB5["Block 5\n0x5d2b14\n0x5d2b43"]
    BB6["Block 6\n0x5d2b44\n0x5d2b53"]
    BB7["Block 7\n0x5d2b54\n0x5d2b6f"]
    BB8["Block 8\n0x5d2b70\n0x5d2b73"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d2a80 | 0x5d2ac7 | 18 |
| 1 | 0x5d2ac8 | 0x5d2ad7 | 4 |
| 2 | 0x5d2ad8 | 0x5d2aff | 10 |
| 3 | 0x5d2b00 | 0x5d2b0b | 3 |
| 4 | 0x5d2b0c | 0x5d2b13 | 2 |
| 5 | 0x5d2b14 | 0x5d2b43 | 12 |
| 6 | 0x5d2b44 | 0x5d2b53 | 4 |
| 7 | 0x5d2b54 | 0x5d2b6f | 7 |
| 8 | 0x5d2b70 | 0x5d2b73 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 6 |
| 7 | 8 |
| 7 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pBuffer | uint8 * |
| parameter | pFilename | char * |
| parameter | pReadString | char * |
| parameter | bufferSize | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x31c350, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| call_arg | callee: (ram, 0x319af0, 8) |
| call_arg | callee: (ram, 0x32f620, 8) |
| call_arg | callee: (ram, 0x3231b0, 8) |
| call_arg | callee: (ram, 0x32dff0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x329050, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    LoadFile["LoadFile"]
    LoadFile_caller["LoadFile"]
    LoadFile_caller --> LoadFile
    None_callee[""]
    LoadFile -->|"call"| None_callee
    strchr_callee["strchr"]
    LoadFile -->|"call"| strchr_callee
    strcpy_callee["strcpy"]
    LoadFile -->|"call"| strcpy_callee
    strcat_callee["strcat"]
    LoadFile -->|"call"| strcat_callee
    OS_FileOpen_callee["OS_FileOpen"]
    LoadFile -->|"call"| OS_FileOpen_callee
    OS_FileSize_callee["OS_FileSize"]
    LoadFile -->|"call"| OS_FileSize_callee
    OS_FileRead_callee["OS_FileRead"]
    LoadFile -->|"call"| OS_FileRead_callee
    OS_FileClose_callee["OS_FileClose"]
    LoadFile -->|"call"| OS_FileClose_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    LoadFile -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadFile` | `CFileMgr` | `0x326d50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x5d2a98` | No | No |  |
| `strchr` | `<EXTERNAL>` | `0x31c350` | `0x5d2ac0` | No | Yes | strchr |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x5d2ae4` | No | Yes | strcpy |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x5d2af0` | No | Yes | strcat |
| `OS_FileOpen` | `—` | `0x32f620` | `0x5d2b04` | No | Yes | OS_FileOpen |
| `OS_FileSize` | `—` | `0x3231b0` | `0x5d2b18` | No | Yes | OS_FileSize |
| `OS_FileRead` | `—` | `0x32dff0` | `0x5d2b34` | No | Yes | OS_FileRead |
| `OS_FileClose` | `—` | `0x329050` | `0x5d2b40` | No | Yes | OS_FileClose |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x5d2b70` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944758` | — | — | DATA | No | Yes |
| `0x326d5c` | CFileMgr::LoadFile | CFileMgr | COMPUTED_CALL | Yes | Yes |
| `0x878510` | — | — | INDIRECTION | No | Yes |
| `0x8cf570` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CFileMgr::LoadFile | CFileMgr | WRITE | Yes | Yes |

## Class Context: `CFileMgr`

```mermaid
classDiagram
    class CFileMgr {
        undefined ?
        SetDir()
        Write()
        ReadBytes()
        SetDirMyDocuments()
        Initialise()
    }
    note "No inheritance relations found"
```

