# Function: `AddImageToList`

> **Qualified Name:** `CStreaming::AddImageToList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49155c` |
| **Signature** | `int32 AddImageToList(char * pImageName, bool bRegisterFiles)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 73 |
| **Body Range** | `0x49155c` .. `0x49167f` |

## Function Metadata

**Comment:**

streaming.cpp:489
DWARF DIE: 47d243
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x49155c
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: int32 AddImageToList(char * pImageName, bool bRegisterFiles)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: CdStreamOpen @ 0x31fe70 | (global)
 * TYPE: int | int
 * TYPE: CStreamingFile * | CStreamingFile
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: long | long
 * TYPE: bool | bool
 * TYPE: char * | char
 */

/* streaming.cpp:489
   DWARF DIE: 47d243
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int32 CStreaming::AddImageToList(char *pImageName,bool bRegisterFiles)

{
  int iVar1;
  int32 iVar2;
  CStreamingFile *__dest;
  long lVar3;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  __dest = ms_files;
  if (ms_files[0].m_name[0] == '\0') {
    iVar2 = 0;
    lVar3 = 0;
  }
  else {
    __dest = ms_files + 1;
    if (ms_files[1].m_name[0] == '\0') {
      iVar2 = 1;
      lVar3 = 1;
    }
    else {
      __dest = ms_files + 2;
      if (ms_files[2].m_name[0] == '\0') {
        iVar2 = 2;
        lVar3 = 2;
      }
      else {
        __dest = ms_files + 3;
        if (ms_files[3].m_name[0] == '\0') {
          iVar2 = 3;
          lVar3 = 3;
        }
        else {
          __dest = ms_files + 4;
          if (ms_files[4].m_name[0] == '\0') {
            iVar2 = 4;
            lVar3 = 4;
          }
          else {
            __dest = ms_files + 5;
            if (ms_files[5].m_name[0] == '\0') {
              iVar2 = 5;
              lVar3 = 5;
            }
            else if (ms_files[6].m_name[0] == '\0') {
              __dest = ms_files + 6;
              iVar2 = 6;
              lVar3 = 6;
            }
            else {
              if (ms_files[7].m_name[0] != '\0') {
                return 0;
              }
              __dest = ms_files + 7;
              iVar2 = 7;
              lVar3 = 7;
            }
          }
        }
      }
    }
  }
  strcpy(__dest->m_name,pImageName);
  iVar1 = CdStreamOpen(pImageName,false);
  ms_files[lVar3].m_lsn = iVar1;
  *(bool *)(lVar3 * 0x30 + 0xa72c14) = bRegisterFiles;
  return iVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x491574` | **PTRSUB** | `(register, 0x40a8, 8)` | `(const, 0x0, 8), (const, 0xa72bec, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x491580` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa72bec, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2 | `0x491580` | **CBRANCH** | `` | `(ram, 0x4915d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x491588` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(const, 0x0, 8), (const, 0xa72bec, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x491588` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000023, 8), (const, 0x1, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x49158c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa72c1c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 6 | `0x49158c` | **CBRANCH** | `` | `(ram, 0x4915e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x491594` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(const, 0x0, 8), (const, 0xa72bec, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x491594` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x1000002b, 8), (const, 0x2, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x491598` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa72c4c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 10 | `0x491598` | **CBRANCH** | `` | `(ram, 0x4915f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x4915a0` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(const, 0x0, 8), (const, 0xa72bec, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4915a0` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000033, 8), (const, 0x3, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x4915a4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa72c7c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 14 | `0x4915a4` | **CBRANCH** | `` | `(ram, 0x491600, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x4915ac` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(const, 0x0, 8), (const, 0xa72bec, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4915ac` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x1000003b, 8), (const, 0x4, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x4915b0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa72cac, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 18 | `0x4915b0` | **CBRANCH** | `` | `(ram, 0x49160c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 19 | `0x4915b8` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(const, 0x0, 8), (const, 0xa72bec, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4915b8` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000043, 8), (const, 0x5, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x4915bc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa72cdc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 22 | `0x4915bc` | **CBRANCH** | `` | `(ram, 0x491618, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 23 | `0x4915c4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa72d0c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 24 | `0x4915c4` | **CBRANCH** | `` | `(ram, 0x491624, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 25 | `0x4915cc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa72d3c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 26 | `0x4915cc` | **CBRANCH** | `` | `(ram, 0x491634, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 27 | `0x4915d8` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 28 | `0x4915dc` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 29 | `0x4915e4` | **BRANCH** | `` | `(ram, 0x491640, 1)` | Unconditional jump to target address |
| 30 | `0x4915e8` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 31 | `0x4915ec` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 32 | `0x4915f0` | **BRANCH** | `` | `(ram, 0x491640, 1)` | Unconditional jump to target address |
| 33 | `0x4915f4` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 34 | `0x4915f8` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 35 | `0x4915fc` | **BRANCH** | `` | `(ram, 0x491640, 1)` | Unconditional jump to target address |
| 36 | `0x491600` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 37 | `0x491604` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 38 | `0x491608` | **BRANCH** | `` | `(ram, 0x491640, 1)` | Unconditional jump to target address |
| 39 | `0x49160c` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 40 | `0x491610` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 41 | `0x491614` | **BRANCH** | `` | `(ram, 0x491640, 1)` | Unconditional jump to target address |
| 42 | `0x491618` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 43 | `0x49161c` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 44 | `0x491620` | **BRANCH** | `` | `(ram, 0x491640, 1)` | Unconditional jump to target address |
| 45 | `0x491624` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(const, 0x0, 8), (const, 0xa72bec, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x491624` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000004b, 8), (const, 0x6, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x491628` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 48 | `0x49162c` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 49 | `0x491630` | **BRANCH** | `` | `(ram, 0x491640, 1)` | Unconditional jump to target address |
| 50 | `0x491634` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(const, 0x0, 8), (const, 0xa72bec, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x491634` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000053, 8), (const, 0x7, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x491638` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 53 | `0x49163c` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 54 | `0x491640` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (r...` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x491640` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x491640` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x491648` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x100000ab, 8), (register, 0x4000, 8)` | Direct function call |
| 58 | `0x491648` | **INDIRECT** | `(ram, 0xa72bec, 1)` | `(ram, 0xa72bec, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x491648` | **INDIRECT** | `(ram, 0xa72c1c, 1)` | `(ram, 0xa72c1c, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x491648` | **INDIRECT** | `(ram, 0xa72c4c, 1)` | `(ram, 0xa72c4c, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x491648` | **INDIRECT** | `(ram, 0xa72c7c, 1)` | `(ram, 0xa72c7c, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x491648` | **INDIRECT** | `(ram, 0xa72cac, 1)` | `(ram, 0xa72cac, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x491648` | **INDIRECT** | `(ram, 0xa72cdc, 1)` | `(ram, 0xa72cdc, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x491648` | **INDIRECT** | `(ram, 0xa72d0c, 1)` | `(ram, 0xa72d0c, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x491648` | **INDIRECT** | `(ram, 0xa72d3c, 1)` | `(ram, 0xa72d3c, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x491648` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 67 | `0x491654` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31fe70, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 68 | `0x491654` | **INDIRECT** | `(ram, 0xa72bec, 1)` | `(ram, 0xa72bec, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x491654` | **INDIRECT** | `(ram, 0xa72c1c, 1)` | `(ram, 0xa72c1c, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x491654` | **INDIRECT** | `(ram, 0xa72c4c, 1)` | `(ram, 0xa72c4c, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x491654` | **INDIRECT** | `(ram, 0xa72c7c, 1)` | `(ram, 0xa72c7c, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x491654` | **INDIRECT** | `(ram, 0xa72cac, 1)` | `(ram, 0xa72cac, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x491654` | **INDIRECT** | `(ram, 0xa72cdc, 1)` | `(ram, 0xa72cdc, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x491654` | **INDIRECT** | `(ram, 0xa72d0c, 1)` | `(ram, 0xa72d0c, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x491654` | **INDIRECT** | `(ram, 0xa72d3c, 1)` | `(ram, 0xa72d3c, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x49165c` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x40b0, 8), (const, 0x30, 8)` | Integer multiplication |
| 77 | `0x491660` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 78 | `0x491660` | **INDIRECT** | `(ram, 0xa72bec, 1)` | `(ram, 0xa72bec, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x491660` | **INDIRECT** | `(ram, 0xa72c1c, 1)` | `(ram, 0xa72c1c, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x491660` | **INDIRECT** | `(ram, 0xa72c4c, 1)` | `(ram, 0xa72c4c, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x491660` | **INDIRECT** | `(ram, 0xa72c7c, 1)` | `(ram, 0xa72c7c, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x491660` | **INDIRECT** | `(ram, 0xa72cac, 1)` | `(ram, 0xa72cac, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x491660` | **INDIRECT** | `(ram, 0xa72cdc, 1)` | `(ram, 0xa72cdc, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x491660` | **INDIRECT** | `(ram, 0xa72d0c, 1)` | `(ram, 0xa72d0c, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x491660` | **INDIRECT** | `(ram, 0xa72d3c, 1)` | `(ram, 0xa72d3c, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x491660` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0xa72bec, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x491660` | **PTRADD** | `(unique, 0x1000009b, 8)` | `(unique, 0x10000013, 8), (register, 0x40b0, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x491660` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000009b, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x491664` | **INT_ADD** | `(unique, 0xbc00, 8)` | `(unique, 0x51700, 8), (const, 0xa72c14, 8)` | Integer addition |
| 90 | `0x491664` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b3, 8), (register, 0x4008, 1)` | Store value to memory address |
| 91 | `0x491664` | **INDIRECT** | `(ram, 0xa72bec, 1)` | `(ram, 0xa72bec, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x491664` | **INDIRECT** | `(ram, 0xa72c1c, 1)` | `(ram, 0xa72c1c, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x491664` | **INDIRECT** | `(ram, 0xa72c4c, 1)` | `(ram, 0xa72c4c, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x491664` | **INDIRECT** | `(ram, 0xa72c7c, 1)` | `(ram, 0xa72c7c, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x491664` | **INDIRECT** | `(ram, 0xa72cac, 1)` | `(ram, 0xa72cac, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x491664` | **INDIRECT** | `(ram, 0xa72cdc, 1)` | `(ram, 0xa72cdc, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x491664` | **INDIRECT** | `(ram, 0xa72d0c, 1)` | `(ram, 0xa72d0c, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x491664` | **INDIRECT** | `(ram, 0xa72d3c, 1)` | `(ram, 0xa72d3c, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x491664` | **CAST** | `(unique, 0x100000b3, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 100 | `0x491668` | **COPY** | `(ram, 0xa72bec, 1)` | `(ram, 0xa72bec, 1)` | Direct copy/assignment of a value |
| 101 | `0x491668` | **COPY** | `(ram, 0xa72c1c, 1)` | `(ram, 0xa72c1c, 1)` | Direct copy/assignment of a value |
| 102 | `0x491668` | **COPY** | `(ram, 0xa72c4c, 1)` | `(ram, 0xa72c4c, 1)` | Direct copy/assignment of a value |
| 103 | `0x491668` | **COPY** | `(ram, 0xa72c7c, 1)` | `(ram, 0xa72c7c, 1)` | Direct copy/assignment of a value |
| 104 | `0x491668` | **COPY** | `(ram, 0xa72cac, 1)` | `(ram, 0xa72cac, 1)` | Direct copy/assignment of a value |
| 105 | `0x491668` | **COPY** | `(ram, 0xa72cdc, 1)` | `(ram, 0xa72cdc, 1)` | Direct copy/assignment of a value |
| 106 | `0x491668` | **COPY** | `(ram, 0xa72d0c, 1)` | `(ram, 0xa72d0c, 1)` | Direct copy/assignment of a value |
| 107 | `0x491668` | **COPY** | `(ram, 0xa72d3c, 1)` | `(ram, 0xa72d3c, 1)` | Direct copy/assignment of a value |
| 108 | `0x49167c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 109 | `0x49167c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 110 | `0x49167c` | **COPY** | `(ram, 0xa72bec, 1)` | `(ram, 0xa72bec, 1)` | Direct copy/assignment of a value |
| 111 | `0x49167c` | **COPY** | `(ram, 0xa72c1c, 1)` | `(ram, 0xa72c1c, 1)` | Direct copy/assignment of a value |
| 112 | `0x49167c` | **COPY** | `(ram, 0xa72c4c, 1)` | `(ram, 0xa72c4c, 1)` | Direct copy/assignment of a value |
| 113 | `0x49167c` | **COPY** | `(ram, 0xa72c7c, 1)` | `(ram, 0xa72c7c, 1)` | Direct copy/assignment of a value |
| 114 | `0x49167c` | **COPY** | `(ram, 0xa72cac, 1)` | `(ram, 0xa72cac, 1)` | Direct copy/assignment of a value |
| 115 | `0x49167c` | **COPY** | `(ram, 0xa72cdc, 1)` | `(ram, 0xa72cdc, 1)` | Direct copy/assignment of a value |
| 116 | `0x49167c` | **COPY** | `(ram, 0xa72d0c, 1)` | `(ram, 0xa72d0c, 1)` | Direct copy/assignment of a value |
| 117 | `0x49167c` | **COPY** | `(ram, 0xa72d3c, 1)` | `(ram, 0xa72d3c, 1)` | Direct copy/assignment of a value |
| 118 | `0x49167c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 119 | `0x49167c` | **COPY** | `(ram, 0xa72bec, 1)` | `(ram, 0xa72bec, 1)` | Direct copy/assignment of a value |
| 120 | `0x49167c` | **COPY** | `(ram, 0xa72c1c, 1)` | `(ram, 0xa72c1c, 1)` | Direct copy/assignment of a value |
| 121 | `0x49167c` | **COPY** | `(ram, 0xa72c4c, 1)` | `(ram, 0xa72c4c, 1)` | Direct copy/assignment of a value |
| 122 | `0x49167c` | **COPY** | `(ram, 0xa72c7c, 1)` | `(ram, 0xa72c7c, 1)` | Direct copy/assignment of a value |
| 123 | `0x49167c` | **COPY** | `(ram, 0xa72cac, 1)` | `(ram, 0xa72cac, 1)` | Direct copy/assignment of a value |
| 124 | `0x49167c` | **COPY** | `(ram, 0xa72cdc, 1)` | `(ram, 0xa72cdc, 1)` | Direct copy/assignment of a value |
| 125 | `0x49167c` | **COPY** | `(ram, 0xa72d0c, 1)` | `(ram, 0xa72d0c, 1)` | Direct copy/assignment of a value |
| 126 | `0x49167c` | **COPY** | `(ram, 0xa72d3c, 1)` | `(ram, 0xa72d3c, 1)` | Direct copy/assignment of a value |
| 127 | `0x49167c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_MULT | Integer multiplication |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 126 | 133 | 7 |
| __dest | (unique, 0x23700, 8) | ? | — | 229 | 382 | 153 |
| __dest | (unique, 0x23700, 8) | ? | — | 229 | 381 | 152 |
| __dest | (register, 0x4000, 8) | ? | — | 229 | 386 | 157 |
| __dest | (register, 0x4000, 8) | ? | — | 229 | 380 | 151 |
| __dest | (register, 0x4000, 8) | ? | — | 229 | 379 | 150 |
| __dest | (register, 0x4000, 8) | ? | — | 229 | 378 | 149 |
| __dest | (register, 0x4000, 8) | ? | — | 229 | 377 | 148 |
| __dest | (register, 0x4000, 8) | ? | — | 229 | 376 | 147 |
| __dest | (register, 0x40a8, 8) | ? | — | 30 | 229 | 199 |
| iVar2 | (register, 0x40a0, 4) | ? | — | 224 | 265 | 41 |
| iVar2 | (register, 0x40a0, 4) | ? | — | 265 | 273 | 8 |
| iVar2 | (register, 0x40a0, 4) | ? | — | 265 | 272 | 7 |
| iVar2 | (register, 0x40a0, 4) | ? | — | 265 | 271 | 6 |
| iVar2 | (register, 0x40a0, 4) | ? | — | 265 | 270 | 5 |
| iVar2 | (register, 0x40a0, 4) | ? | — | 265 | 269 | 4 |
| iVar2 | (register, 0x40a0, 4) | ? | — | 265 | 268 | 3 |
| iVar2 | (register, 0x40a0, 4) | ? | — | 265 | 267 | 2 |
| iVar2 | (register, 0x40a0, 4) | ? | — | 265 | 266 | 1 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 130 | 384 | 254 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 116 | 252 | 136 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 149 | 252 | 103 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 152 | 252 | 100 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 155 | 252 | 97 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 162 | 252 | 90 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 165 | 252 | 87 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 168 | 252 | 84 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 172 | 252 | 80 |
| bRegisterFiles | (register, 0x4008, 1) | ? | — | 136 | 136 | 0 |
| pImageName | (register, 0x4000, 8) | ? | — | 121 | 126 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bRegisterFiles | bool | 1 |
| pImageName | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| __dest | (register, 0x4000, 8) | 0x491640 | PTRSUB@0x491648 |
| iVar2 | (register, 0x40a0, 4) | 0x491640 | COPY@0x49167c |
| lVar3 | (register, 0x40b0, 8) | 0x491640 | INT_MULT@0x49165c, PTRADD@0x491660 |

### SSA Def-Use Graph

Nodes: 30 | Edges: 60

## Decompiler AST

Nodes: 275 | Edges: 274

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x49155c | — |
| block_1 | BlockNode | B1 | 0x4915d8 | — |
| block_2 | BlockNode | B2 | 0x491584 | — |
| block_3 | BlockNode | B3 | 0x4915e8 | — |
| block_4 | BlockNode | B4 | 0x491590 | — |
| block_5 | BlockNode | B5 | 0x4915f4 | — |
| block_6 | BlockNode | B6 | 0x49159c | — |
| block_7 | BlockNode | B7 | 0x491600 | — |
| block_8 | BlockNode | B8 | 0x4915a8 | — |
| block_9 | BlockNode | B9 | 0x49160c | — |
| block_10 | BlockNode | B10 | 0x4915b4 | — |
| block_11 | BlockNode | B11 | 0x491618 | — |
| block_12 | BlockNode | B12 | 0x4915c0 | — |
| block_13 | BlockNode | B13 | 0x491624 | — |
| block_14 | BlockNode | B14 | 0x4915c8 | — |
| block_15 | BlockNode | B15 | 0x4915d0 | — |
| block_16 | BlockNode | B16 | 0x491634 | — |
| block_17 | BlockNode | B17 | 0x491640 | — |
| stmt_0 | StmtNode | assignment | 0x491574 | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8), (const, 0xa72bec, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x491580 | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (ram, 0xa72bec, 1), (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x491580 | 2 |
| expr_5 | ExprNode | None (ram, 0x4915d8, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x491588 | 3 |
| expr_7 | ExprNode | (unique, 0x10000023, 8) (const, 0x0, 8), (const, 0xa72bec, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x491588 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (unique, 0x10000023, 8), (const, 0x1, 8), (const, 0x30, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x49158c | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (ram, 0xa72c1c, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x49158c | 6 |
| expr_13 | ExprNode | None (ram, 0x4915e8, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x491594 | 7 |
| expr_15 | ExprNode | (unique, 0x1000002b, 8) (const, 0x0, 8), (const, 0xa72bec, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x491594 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (unique, 0x1000002b, 8), (const, 0x2, 8), (const, 0x30, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x491598 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (ram, 0xa72c4c, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x491598 | 10 |
| expr_21 | ExprNode | None (ram, 0x4915f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x4915a0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000033, 8) (const, 0x0, 8), (const, 0xa72bec, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4915a0 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (unique, 0x10000033, 8), (const, 0x3, 8), (const, 0x30, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4915a4 | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (ram, 0xa72c7c, 1), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x4915a4 | 14 |
| expr_29 | ExprNode | None (ram, 0x491600, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4915ac | 15 |
| expr_31 | ExprNode | (unique, 0x1000003b, 8) (const, 0x0, 8), (const, 0xa72bec, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4915ac | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (unique, 0x1000003b, 8), (const, 0x4, 8), (const, 0x30, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4915b0 | 17 |
| expr_35 | ExprNode | (unique, 0x31500, 1) (ram, 0xa72cac, 1), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x4915b0 | 18 |
| expr_37 | ExprNode | None (ram, 0x49160c, 1), (unique, 0x31500, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x4915b8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000043, 8) (const, 0x0, 8), (const, 0xa72bec, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4915b8 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (unique, 0x10000043, 8), (const, 0x5, 8), (const, 0x30, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4915bc | 21 |
| expr_43 | ExprNode | (unique, 0x31500, 1) (ram, 0xa72cdc, 1), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x4915bc | 22 |
| expr_45 | ExprNode | None (ram, 0x491618, 1), (unique, 0x31500, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4915c4 | 23 |
| expr_47 | ExprNode | (unique, 0x31500, 1) (ram, 0xa72d0c, 1), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x4915c4 | 24 |
| expr_49 | ExprNode | None (ram, 0x491624, 1), (unique, 0x31500, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x4915cc | 25 |
| expr_51 | ExprNode | (unique, 0x31500, 1) (ram, 0xa72d3c, 1), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x4915cc | 26 |
| expr_53 | ExprNode | None (ram, 0x491634, 1), (unique, 0x31500, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x4915d8 | 27 |
| expr_55 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4915dc | 28 |
| expr_57 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x4915e4 | 29 |
| expr_59 | ExprNode | None (ram, 0x491640, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x4915e8 | 30 |
| expr_61 | ExprNode | (register, 0x40a0, 4) (const, 0x1, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4915ec | 31 |
| expr_63 | ExprNode | (register, 0x40b0, 8) (const, 0x1, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x4915f0 | 32 |
| expr_65 | ExprNode | None (ram, 0x491640, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x4915f4 | 33 |
| expr_67 | ExprNode | (register, 0x40a0, 4) (const, 0x2, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4915f8 | 34 |
| expr_69 | ExprNode | (register, 0x40b0, 8) (const, 0x2, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x4915fc | 35 |
| expr_71 | ExprNode | None (ram, 0x491640, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x491600 | 36 |
| expr_73 | ExprNode | (register, 0x40a0, 4) (const, 0x3, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x491604 | 37 |
| expr_75 | ExprNode | (register, 0x40b0, 8) (const, 0x3, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x491608 | 38 |
| expr_77 | ExprNode | None (ram, 0x491640, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x49160c | 39 |
| expr_79 | ExprNode | (register, 0x40a0, 4) (const, 0x4, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x491610 | 40 |
| expr_81 | ExprNode | (register, 0x40b0, 8) (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x491614 | 41 |
| expr_83 | ExprNode | None (ram, 0x491640, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x491618 | 42 |
| expr_85 | ExprNode | (register, 0x40a0, 4) (const, 0x5, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x49161c | 43 |
| expr_87 | ExprNode | (register, 0x40b0, 8) (const, 0x5, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x491620 | 44 |
| expr_89 | ExprNode | None (ram, 0x491640, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x491624 | 45 |
| expr_91 | ExprNode | (unique, 0x1000004b, 8) (const, 0x0, 8), (const, 0xa72bec, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x491624 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000004b, 8), (const, 0x6, 8), (const, 0x30, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x491628 | 47 |
| expr_95 | ExprNode | (register, 0x40a0, 4) (const, 0x6, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x49162c | 48 |
| expr_97 | ExprNode | (register, 0x40b0, 8) (const, 0x6, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x491630 | 49 |
| expr_99 | ExprNode | None (ram, 0x491640, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x491634 | 50 |
| expr_101 | ExprNode | (unique, 0x10000053, 8) (const, 0x0, 8), (const, 0xa72bec, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x491634 | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000053, 8), (const, 0x7, 8), (const, 0x30, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x491638 | 52 |
| expr_105 | ExprNode | (register, 0x40a0, 4) (const, 0x7, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x49163c | 53 |
| expr_107 | ExprNode | (register, 0x40b0, 8) (const, 0x7, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x491640 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (register, ... | — | — |
| stmt_110 | StmtNode | assignment | 0x491640 | 55 |
| expr_111 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8), (register... | — | — |
| stmt_112 | StmtNode | assignment | 0x491640 | 56 |
| expr_113 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (register, 0x40a0, 4), (register... | — | — |
| stmt_114 | StmtNode | call | 0x491648 | 57 |
| expr_115 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x100000ab, 8), (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x491648 | 58 |
| expr_117 | ExprNode | (ram, 0xa72bec, 1) (ram, 0xa72bec, 1), (const, 0x79, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x491648 | 59 |
| expr_119 | ExprNode | (ram, 0xa72c1c, 1) (ram, 0xa72c1c, 1), (const, 0x79, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x491648 | 60 |
| expr_121 | ExprNode | (ram, 0xa72c4c, 1) (ram, 0xa72c4c, 1), (const, 0x79, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x491648 | 61 |
| expr_123 | ExprNode | (ram, 0xa72c7c, 1) (ram, 0xa72c7c, 1), (const, 0x79, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x491648 | 62 |
| expr_125 | ExprNode | (ram, 0xa72cac, 1) (ram, 0xa72cac, 1), (const, 0x79, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x491648 | 63 |
| expr_127 | ExprNode | (ram, 0xa72cdc, 1) (ram, 0xa72cdc, 1), (const, 0x79, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x491648 | 64 |
| expr_129 | ExprNode | (ram, 0xa72d0c, 1) (ram, 0xa72d0c, 1), (const, 0x79, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x491648 | 65 |
| expr_131 | ExprNode | (ram, 0xa72d3c, 1) (ram, 0xa72d3c, 1), (const, 0x79, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x491648 | 66 |
| expr_133 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | call | 0x491654 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 4) (ram, 0x31fe70, 8), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x491654 | 68 |
| expr_137 | ExprNode | (ram, 0xa72bec, 1) (ram, 0xa72bec, 1), (const, 0x7e, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x491654 | 69 |
| expr_139 | ExprNode | (ram, 0xa72c1c, 1) (ram, 0xa72c1c, 1), (const, 0x7e, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x491654 | 70 |
| expr_141 | ExprNode | (ram, 0xa72c4c, 1) (ram, 0xa72c4c, 1), (const, 0x7e, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x491654 | 71 |
| expr_143 | ExprNode | (ram, 0xa72c7c, 1) (ram, 0xa72c7c, 1), (const, 0x7e, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x491654 | 72 |
| expr_145 | ExprNode | (ram, 0xa72cac, 1) (ram, 0xa72cac, 1), (const, 0x7e, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x491654 | 73 |
| expr_147 | ExprNode | (ram, 0xa72cdc, 1) (ram, 0xa72cdc, 1), (const, 0x7e, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x491654 | 74 |
| expr_149 | ExprNode | (ram, 0xa72d0c, 1) (ram, 0xa72d0c, 1), (const, 0x7e, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x491654 | 75 |
| expr_151 | ExprNode | (ram, 0xa72d3c, 1) (ram, 0xa72d3c, 1), (const, 0x7e, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x49165c | 76 |
| expr_153 | ExprNode | (unique, 0x51700, 8) (register, 0x40b0, 8), (const, 0x30, 8) | — | — |
| stmt_154 | StmtNode | store | 0x491660 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x491660 | 78 |
| expr_157 | ExprNode | (ram, 0xa72bec, 1) (ram, 0xa72bec, 1), (const, 0x85, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x491660 | 79 |
| expr_159 | ExprNode | (ram, 0xa72c1c, 1) (ram, 0xa72c1c, 1), (const, 0x85, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x491660 | 80 |
| expr_161 | ExprNode | (ram, 0xa72c4c, 1) (ram, 0xa72c4c, 1), (const, 0x85, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x491660 | 81 |
| expr_163 | ExprNode | (ram, 0xa72c7c, 1) (ram, 0xa72c7c, 1), (const, 0x85, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x491660 | 82 |
| expr_165 | ExprNode | (ram, 0xa72cac, 1) (ram, 0xa72cac, 1), (const, 0x85, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x491660 | 83 |
| expr_167 | ExprNode | (ram, 0xa72cdc, 1) (ram, 0xa72cdc, 1), (const, 0x85, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x491660 | 84 |
| expr_169 | ExprNode | (ram, 0xa72d0c, 1) (ram, 0xa72d0c, 1), (const, 0x85, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x491660 | 85 |
| expr_171 | ExprNode | (ram, 0xa72d3c, 1) (ram, 0xa72d3c, 1), (const, 0x85, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x491660 | 86 |
| expr_173 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0xa72bec, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x491660 | 87 |
| expr_175 | ExprNode | (unique, 0x1000009b, 8) (unique, 0x10000013, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_176 | StmtNode | assignment | 0x491660 | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009b, 8), (const, 0x2c, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x491664 | 89 |
| expr_179 | ExprNode | (unique, 0xbc00, 8) (unique, 0x51700, 8), (const, 0xa72c14, 8) | — | — |
| stmt_180 | StmtNode | store | 0x491664 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b3, 8), (register, 0x4008, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x491664 | 91 |
| expr_183 | ExprNode | (ram, 0xa72bec, 1) (ram, 0xa72bec, 1), (const, 0x88, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x491664 | 92 |
| expr_185 | ExprNode | (ram, 0xa72c1c, 1) (ram, 0xa72c1c, 1), (const, 0x88, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x491664 | 93 |
| expr_187 | ExprNode | (ram, 0xa72c4c, 1) (ram, 0xa72c4c, 1), (const, 0x88, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x491664 | 94 |
| expr_189 | ExprNode | (ram, 0xa72c7c, 1) (ram, 0xa72c7c, 1), (const, 0x88, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x491664 | 95 |
| expr_191 | ExprNode | (ram, 0xa72cac, 1) (ram, 0xa72cac, 1), (const, 0x88, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x491664 | 96 |
| expr_193 | ExprNode | (ram, 0xa72cdc, 1) (ram, 0xa72cdc, 1), (const, 0x88, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x491664 | 97 |
| expr_195 | ExprNode | (ram, 0xa72d0c, 1) (ram, 0xa72d0c, 1), (const, 0x88, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x491664 | 98 |
| expr_197 | ExprNode | (ram, 0xa72d3c, 1) (ram, 0xa72d3c, 1), (const, 0x88, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x491664 | 99 |
| expr_199 | ExprNode | (unique, 0x100000b3, 8) (unique, 0xbc00, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x491668 | 100 |
| expr_201 | ExprNode | (ram, 0xa72bec, 1) (ram, 0xa72bec, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x491668 | 101 |
| expr_203 | ExprNode | (ram, 0xa72c1c, 1) (ram, 0xa72c1c, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x491668 | 102 |
| expr_205 | ExprNode | (ram, 0xa72c4c, 1) (ram, 0xa72c4c, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x491668 | 103 |
| expr_207 | ExprNode | (ram, 0xa72c7c, 1) (ram, 0xa72c7c, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x491668 | 104 |
| expr_209 | ExprNode | (ram, 0xa72cac, 1) (ram, 0xa72cac, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x491668 | 105 |
| expr_211 | ExprNode | (ram, 0xa72cdc, 1) (ram, 0xa72cdc, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x491668 | 106 |
| expr_213 | ExprNode | (ram, 0xa72d0c, 1) (ram, 0xa72d0c, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x491668 | 107 |
| expr_215 | ExprNode | (ram, 0xa72d3c, 1) (ram, 0xa72d3c, 1) | — | — |
| stmt_216 | StmtNode | return | 0x49167c | 108 |
| expr_217 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x49167c | 109 |
| expr_219 | ExprNode | (register, 0x4000, 4) (register, 0x40a0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x49167c | 110 |
| expr_221 | ExprNode | (ram, 0xa72bec, 1) (ram, 0xa72bec, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x49167c | 111 |
| expr_223 | ExprNode | (ram, 0xa72c1c, 1) (ram, 0xa72c1c, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x49167c | 112 |
| expr_225 | ExprNode | (ram, 0xa72c4c, 1) (ram, 0xa72c4c, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x49167c | 113 |
| expr_227 | ExprNode | (ram, 0xa72c7c, 1) (ram, 0xa72c7c, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x49167c | 114 |
| expr_229 | ExprNode | (ram, 0xa72cac, 1) (ram, 0xa72cac, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x49167c | 115 |
| expr_231 | ExprNode | (ram, 0xa72cdc, 1) (ram, 0xa72cdc, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x49167c | 116 |
| expr_233 | ExprNode | (ram, 0xa72d0c, 1) (ram, 0xa72d0c, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x49167c | 117 |
| expr_235 | ExprNode | (ram, 0xa72d3c, 1) (ram, 0xa72d3c, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x49167c | 118 |
| expr_237 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x49167c | 119 |
| expr_239 | ExprNode | (ram, 0xa72bec, 1) (ram, 0xa72bec, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x49167c | 120 |
| expr_241 | ExprNode | (ram, 0xa72c1c, 1) (ram, 0xa72c1c, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x49167c | 121 |
| expr_243 | ExprNode | (ram, 0xa72c4c, 1) (ram, 0xa72c4c, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x49167c | 122 |
| expr_245 | ExprNode | (ram, 0xa72c7c, 1) (ram, 0xa72c7c, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x49167c | 123 |
| expr_247 | ExprNode | (ram, 0xa72cac, 1) (ram, 0xa72cac, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x49167c | 124 |
| expr_249 | ExprNode | (ram, 0xa72cdc, 1) (ram, 0xa72cdc, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x49167c | 125 |
| expr_251 | ExprNode | (ram, 0xa72d0c, 1) (ram, 0xa72d0c, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x49167c | 126 |
| expr_253 | ExprNode | (ram, 0xa72d3c, 1) (ram, 0xa72d3c, 1) | — | — |
| stmt_254 | StmtNode | return | 0x49167c | 127 |
| expr_255 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x491574 | (register, 0x40a8, 8) = ptrsub((const, 0x0, 8), (const, 0xa72bec, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8), (const, 0xa72bec, 8) | inferred |
| 1 | 0x491580 | (unique, 0x31500, 1) = int_equal((ram, 0xa72bec, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa72bec, 1), (const, 0x0, 1) | inferred |
| 2 | 0x491580 | if ((unique, 0x31500, 1)) goto (ram, 0x4915d8, 1) |  | (ram, 0x4915d8, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x491588 | (unique, 0x10000023, 8) = ptrsub((const, 0x0, 8), (const, 0xa72bec, 8)) | (unique, 0x10000023, 8) | (const, 0x0, 8), (const, 0xa72bec, 8) | inferred |
| 4 | 0x491588 | (register, 0x4000, 8) = ptradd((unique, 0x10000023, 8), (const, 0x1, 8), (const, 0x30, 8)) | (register, 0x4000, 8) | (unique, 0x10000023, 8), (const, 0x1, 8), (const, 0x30, 8) | inferred |
| 5 | 0x49158c | (unique, 0x31500, 1) = int_equal((ram, 0xa72c1c, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa72c1c, 1), (const, 0x0, 1) | inferred |
| 6 | 0x49158c | if ((unique, 0x31500, 1)) goto (ram, 0x4915e8, 1) |  | (ram, 0x4915e8, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x491594 | (unique, 0x1000002b, 8) = ptrsub((const, 0x0, 8), (const, 0xa72bec, 8)) | (unique, 0x1000002b, 8) | (const, 0x0, 8), (const, 0xa72bec, 8) | inferred |
| 8 | 0x491594 | (register, 0x4000, 8) = ptradd((unique, 0x1000002b, 8), (const, 0x2, 8), (const, 0x30, 8)) | (register, 0x4000, 8) | (unique, 0x1000002b, 8), (const, 0x2, 8), (const, 0x30, 8) | inferred |
| 9 | 0x491598 | (unique, 0x31500, 1) = int_equal((ram, 0xa72c4c, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa72c4c, 1), (const, 0x0, 1) | inferred |
| 10 | 0x491598 | if ((unique, 0x31500, 1)) goto (ram, 0x4915f4, 1) |  | (ram, 0x4915f4, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x4915a0 | (unique, 0x10000033, 8) = ptrsub((const, 0x0, 8), (const, 0xa72bec, 8)) | (unique, 0x10000033, 8) | (const, 0x0, 8), (const, 0xa72bec, 8) | inferred |
| 12 | 0x4915a0 | (register, 0x4000, 8) = ptradd((unique, 0x10000033, 8), (const, 0x3, 8), (const, 0x30, 8)) | (register, 0x4000, 8) | (unique, 0x10000033, 8), (const, 0x3, 8), (const, 0x30, 8) | inferred |
| 13 | 0x4915a4 | (unique, 0x31500, 1) = int_equal((ram, 0xa72c7c, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa72c7c, 1), (const, 0x0, 1) | inferred |
| 14 | 0x4915a4 | if ((unique, 0x31500, 1)) goto (ram, 0x491600, 1) |  | (ram, 0x491600, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x4915ac | (unique, 0x1000003b, 8) = ptrsub((const, 0x0, 8), (const, 0xa72bec, 8)) | (unique, 0x1000003b, 8) | (const, 0x0, 8), (const, 0xa72bec, 8) | inferred |
| 16 | 0x4915ac | (register, 0x4000, 8) = ptradd((unique, 0x1000003b, 8), (const, 0x4, 8), (const, 0x30, 8)) | (register, 0x4000, 8) | (unique, 0x1000003b, 8), (const, 0x4, 8), (const, 0x30, 8) | inferred |
| 17 | 0x4915b0 | (unique, 0x31500, 1) = int_equal((ram, 0xa72cac, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa72cac, 1), (const, 0x0, 1) | inferred |
| 18 | 0x4915b0 | if ((unique, 0x31500, 1)) goto (ram, 0x49160c, 1) |  | (ram, 0x49160c, 1), (unique, 0x31500, 1) | inferred |
| 19 | 0x4915b8 | (unique, 0x10000043, 8) = ptrsub((const, 0x0, 8), (const, 0xa72bec, 8)) | (unique, 0x10000043, 8) | (const, 0x0, 8), (const, 0xa72bec, 8) | inferred |
| 20 | 0x4915b8 | (register, 0x4000, 8) = ptradd((unique, 0x10000043, 8), (const, 0x5, 8), (const, 0x30, 8)) | (register, 0x4000, 8) | (unique, 0x10000043, 8), (const, 0x5, 8), (const, 0x30, 8) | inferred |
| 21 | 0x4915bc | (unique, 0x31500, 1) = int_equal((ram, 0xa72cdc, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa72cdc, 1), (const, 0x0, 1) | inferred |
| 22 | 0x4915bc | if ((unique, 0x31500, 1)) goto (ram, 0x491618, 1) |  | (ram, 0x491618, 1), (unique, 0x31500, 1) | inferred |
| 23 | 0x4915c4 | (unique, 0x31500, 1) = int_equal((ram, 0xa72d0c, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa72d0c, 1), (const, 0x0, 1) | inferred |
| 24 | 0x4915c4 | if ((unique, 0x31500, 1)) goto (ram, 0x491624, 1) |  | (ram, 0x491624, 1), (unique, 0x31500, 1) | inferred |
| 25 | 0x4915cc | (unique, 0x31500, 1) = int_notequal((ram, 0xa72d3c, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa72d3c, 1), (const, 0x0, 1) | inferred |
| 26 | 0x4915cc | if ((unique, 0x31500, 1)) goto (ram, 0x491634, 1) |  | (ram, 0x491634, 1), (unique, 0x31500, 1) | inferred |
| 27 | 0x4915d8 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 28 | 0x4915dc | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 29 | 0x4915e4 | branch((ram, 0x491640, 1)) |  | (ram, 0x491640, 1) | inferred |
| 30 | 0x4915e8 | (register, 0x40a0, 4) = copy((const, 0x1, 4)) | (register, 0x40a0, 4) | (const, 0x1, 4) | inferred |
| 31 | 0x4915ec | (register, 0x40b0, 8) = copy((const, 0x1, 8)) | (register, 0x40b0, 8) | (const, 0x1, 8) | inferred |
| 32 | 0x4915f0 | branch((ram, 0x491640, 1)) |  | (ram, 0x491640, 1) | inferred |
| 33 | 0x4915f4 | (register, 0x40a0, 4) = copy((const, 0x2, 4)) | (register, 0x40a0, 4) | (const, 0x2, 4) | inferred |
| 34 | 0x4915f8 | (register, 0x40b0, 8) = copy((const, 0x2, 8)) | (register, 0x40b0, 8) | (const, 0x2, 8) | inferred |
| 35 | 0x4915fc | branch((ram, 0x491640, 1)) |  | (ram, 0x491640, 1) | inferred |
| 36 | 0x491600 | (register, 0x40a0, 4) = copy((const, 0x3, 4)) | (register, 0x40a0, 4) | (const, 0x3, 4) | inferred |
| 37 | 0x491604 | (register, 0x40b0, 8) = copy((const, 0x3, 8)) | (register, 0x40b0, 8) | (const, 0x3, 8) | inferred |
| 38 | 0x491608 | branch((ram, 0x491640, 1)) |  | (ram, 0x491640, 1) | inferred |
| 39 | 0x49160c | (register, 0x40a0, 4) = copy((const, 0x4, 4)) | (register, 0x40a0, 4) | (const, 0x4, 4) | inferred |
| 40 | 0x491610 | (register, 0x40b0, 8) = copy((const, 0x4, 8)) | (register, 0x40b0, 8) | (const, 0x4, 8) | inferred |
| 41 | 0x491614 | branch((ram, 0x491640, 1)) |  | (ram, 0x491640, 1) | inferred |
| 42 | 0x491618 | (register, 0x40a0, 4) = copy((const, 0x5, 4)) | (register, 0x40a0, 4) | (const, 0x5, 4) | inferred |
| 43 | 0x49161c | (register, 0x40b0, 8) = copy((const, 0x5, 8)) | (register, 0x40b0, 8) | (const, 0x5, 8) | inferred |
| 44 | 0x491620 | branch((ram, 0x491640, 1)) |  | (ram, 0x491640, 1) | inferred |
| 45 | 0x491624 | (unique, 0x1000004b, 8) = ptrsub((const, 0x0, 8), (const, 0xa72bec, 8)) | (unique, 0x1000004b, 8) | (const, 0x0, 8), (const, 0xa72bec, 8) | inferred |
| 46 | 0x491624 | (unique, 0x23700, 8) = ptradd((unique, 0x1000004b, 8), (const, 0x6, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (unique, 0x1000004b, 8), (const, 0x6, 8), (const, 0x30, 8) | inferred |
| 47 | 0x491628 | (register, 0x40a0, 4) = copy((const, 0x6, 4)) | (register, 0x40a0, 4) | (const, 0x6, 4) | inferred |
| 48 | 0x49162c | (register, 0x40b0, 8) = copy((const, 0x6, 8)) | (register, 0x40b0, 8) | (const, 0x6, 8) | inferred |
| 49 | 0x491630 | branch((ram, 0x491640, 1)) |  | (ram, 0x491640, 1) | inferred |
| 50 | 0x491634 | (unique, 0x10000053, 8) = ptrsub((const, 0x0, 8), (const, 0xa72bec, 8)) | (unique, 0x10000053, 8) | (const, 0x0, 8), (const, 0xa72bec, 8) | inferred |
| 51 | 0x491634 | (unique, 0x23700, 8) = ptradd((unique, 0x10000053, 8), (const, 0x7, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (unique, 0x10000053, 8), (const, 0x7, 8), (const, 0x30, 8) | inferred |
| 52 | 0x491638 | (register, 0x40a0, 4) = copy((const, 0x7, 4)) | (register, 0x40a0, 4) | (const, 0x7, 4) | inferred |
| 53 | 0x49163c | (register, 0x40b0, 8) = copy((const, 0x7, 8)) | (register, 0x40b0, 8) | (const, 0x7, 8) | inferred |
| 54 | 0x491640 | (register, 0x4000, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40a8, 8)) | (register, 0x4000, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4000, 8), ... | inferred |
| 55 | 0x491640 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8)... | inferred |
| 56 | 0x491640 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)... | inferred |
| 57 | 0x491648 | (ram, 0x32b850, 8)((unique, 0x100000ab, 8), (register, 0x4000, 8)) |  | (ram, 0x32b850, 8), (unique, 0x100000ab, 8), (register, 0x4000, 8) | inferred |
| 58 | 0x491648 | (ram, 0xa72bec, 1) = indirect((ram, 0xa72bec, 1), (const, 0x79, 4)) | (ram, 0xa72bec, 1) | (ram, 0xa72bec, 1), (const, 0x79, 4) | inferred |
| 59 | 0x491648 | (ram, 0xa72c1c, 1) = indirect((ram, 0xa72c1c, 1), (const, 0x79, 4)) | (ram, 0xa72c1c, 1) | (ram, 0xa72c1c, 1), (const, 0x79, 4) | inferred |
| 60 | 0x491648 | (ram, 0xa72c4c, 1) = indirect((ram, 0xa72c4c, 1), (const, 0x79, 4)) | (ram, 0xa72c4c, 1) | (ram, 0xa72c4c, 1), (const, 0x79, 4) | inferred |
| 61 | 0x491648 | (ram, 0xa72c7c, 1) = indirect((ram, 0xa72c7c, 1), (const, 0x79, 4)) | (ram, 0xa72c7c, 1) | (ram, 0xa72c7c, 1), (const, 0x79, 4) | inferred |
| 62 | 0x491648 | (ram, 0xa72cac, 1) = indirect((ram, 0xa72cac, 1), (const, 0x79, 4)) | (ram, 0xa72cac, 1) | (ram, 0xa72cac, 1), (const, 0x79, 4) | inferred |
| 63 | 0x491648 | (ram, 0xa72cdc, 1) = indirect((ram, 0xa72cdc, 1), (const, 0x79, 4)) | (ram, 0xa72cdc, 1) | (ram, 0xa72cdc, 1), (const, 0x79, 4) | inferred |
| 64 | 0x491648 | (ram, 0xa72d0c, 1) = indirect((ram, 0xa72d0c, 1), (const, 0x79, 4)) | (ram, 0xa72d0c, 1) | (ram, 0xa72d0c, 1), (const, 0x79, 4) | inferred |
| 65 | 0x491648 | (ram, 0xa72d3c, 1) = indirect((ram, 0xa72d3c, 1), (const, 0x79, 4)) | (ram, 0xa72d3c, 1) | (ram, 0xa72d3c, 1), (const, 0x79, 4) | inferred |
| 66 | 0x491648 | (unique, 0x100000ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000ab, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 67 | 0x491654 | (register, 0x4000, 4) = (ram, 0x31fe70, 8)((register, 0x4000, 8), (const, 0x0, 1)) | (register, 0x4000, 4) | (ram, 0x31fe70, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 68 | 0x491654 | (ram, 0xa72bec, 1) = indirect((ram, 0xa72bec, 1), (const, 0x7e, 4)) | (ram, 0xa72bec, 1) | (ram, 0xa72bec, 1), (const, 0x7e, 4) | inferred |
| 69 | 0x491654 | (ram, 0xa72c1c, 1) = indirect((ram, 0xa72c1c, 1), (const, 0x7e, 4)) | (ram, 0xa72c1c, 1) | (ram, 0xa72c1c, 1), (const, 0x7e, 4) | inferred |
| 70 | 0x491654 | (ram, 0xa72c4c, 1) = indirect((ram, 0xa72c4c, 1), (const, 0x7e, 4)) | (ram, 0xa72c4c, 1) | (ram, 0xa72c4c, 1), (const, 0x7e, 4) | inferred |
| 71 | 0x491654 | (ram, 0xa72c7c, 1) = indirect((ram, 0xa72c7c, 1), (const, 0x7e, 4)) | (ram, 0xa72c7c, 1) | (ram, 0xa72c7c, 1), (const, 0x7e, 4) | inferred |
| 72 | 0x491654 | (ram, 0xa72cac, 1) = indirect((ram, 0xa72cac, 1), (const, 0x7e, 4)) | (ram, 0xa72cac, 1) | (ram, 0xa72cac, 1), (const, 0x7e, 4) | inferred |
| 73 | 0x491654 | (ram, 0xa72cdc, 1) = indirect((ram, 0xa72cdc, 1), (const, 0x7e, 4)) | (ram, 0xa72cdc, 1) | (ram, 0xa72cdc, 1), (const, 0x7e, 4) | inferred |
| 74 | 0x491654 | (ram, 0xa72d0c, 1) = indirect((ram, 0xa72d0c, 1), (const, 0x7e, 4)) | (ram, 0xa72d0c, 1) | (ram, 0xa72d0c, 1), (const, 0x7e, 4) | inferred |
| 75 | 0x491654 | (ram, 0xa72d3c, 1) = indirect((ram, 0xa72d3c, 1), (const, 0x7e, 4)) | (ram, 0xa72d3c, 1) | (ram, 0xa72d3c, 1), (const, 0x7e, 4) | inferred |
| 76 | 0x49165c | (unique, 0x51700, 8) = int_mult((register, 0x40b0, 8), (const, 0x30, 8)) | (unique, 0x51700, 8) | (register, 0x40b0, 8), (const, 0x30, 8) | inferred |
| 77 | 0x491660 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 78 | 0x491660 | (ram, 0xa72bec, 1) = indirect((ram, 0xa72bec, 1), (const, 0x85, 4)) | (ram, 0xa72bec, 1) | (ram, 0xa72bec, 1), (const, 0x85, 4) | inferred |
| 79 | 0x491660 | (ram, 0xa72c1c, 1) = indirect((ram, 0xa72c1c, 1), (const, 0x85, 4)) | (ram, 0xa72c1c, 1) | (ram, 0xa72c1c, 1), (const, 0x85, 4) | inferred |
| 80 | 0x491660 | (ram, 0xa72c4c, 1) = indirect((ram, 0xa72c4c, 1), (const, 0x85, 4)) | (ram, 0xa72c4c, 1) | (ram, 0xa72c4c, 1), (const, 0x85, 4) | inferred |
| 81 | 0x491660 | (ram, 0xa72c7c, 1) = indirect((ram, 0xa72c7c, 1), (const, 0x85, 4)) | (ram, 0xa72c7c, 1) | (ram, 0xa72c7c, 1), (const, 0x85, 4) | inferred |
| 82 | 0x491660 | (ram, 0xa72cac, 1) = indirect((ram, 0xa72cac, 1), (const, 0x85, 4)) | (ram, 0xa72cac, 1) | (ram, 0xa72cac, 1), (const, 0x85, 4) | inferred |
| 83 | 0x491660 | (ram, 0xa72cdc, 1) = indirect((ram, 0xa72cdc, 1), (const, 0x85, 4)) | (ram, 0xa72cdc, 1) | (ram, 0xa72cdc, 1), (const, 0x85, 4) | inferred |
| 84 | 0x491660 | (ram, 0xa72d0c, 1) = indirect((ram, 0xa72d0c, 1), (const, 0x85, 4)) | (ram, 0xa72d0c, 1) | (ram, 0xa72d0c, 1), (const, 0x85, 4) | inferred |
| 85 | 0x491660 | (ram, 0xa72d3c, 1) = indirect((ram, 0xa72d3c, 1), (const, 0x85, 4)) | (ram, 0xa72d3c, 1) | (ram, 0xa72d3c, 1), (const, 0x85, 4) | inferred |
| 86 | 0x491660 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0xa72bec, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0xa72bec, 8) | inferred |
| 87 | 0x491660 | (unique, 0x1000009b, 8) = ptradd((unique, 0x10000013, 8), (register, 0x40b0, 8), (const, 0x30, 8)) | (unique, 0x1000009b, 8) | (unique, 0x10000013, 8), (register, 0x40b0, 8), (const, 0x30, 8) | inferred |
| 88 | 0x491660 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009b, 8), (const, 0x2c, 8) | inferred |
| 89 | 0x491664 | (unique, 0xbc00, 8) = (unique, 0x51700, 8) + (const, 0xa72c14, 8) | (unique, 0xbc00, 8) | (unique, 0x51700, 8), (const, 0xa72c14, 8) | exact |
| 90 | 0x491664 | *((unique, 0x100000b3, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0x100000b3, 8), (register, 0x4008, 1) | exact |
| 91 | 0x491664 | (ram, 0xa72bec, 1) = indirect((ram, 0xa72bec, 1), (const, 0x88, 4)) | (ram, 0xa72bec, 1) | (ram, 0xa72bec, 1), (const, 0x88, 4) | inferred |
| 92 | 0x491664 | (ram, 0xa72c1c, 1) = indirect((ram, 0xa72c1c, 1), (const, 0x88, 4)) | (ram, 0xa72c1c, 1) | (ram, 0xa72c1c, 1), (const, 0x88, 4) | inferred |
| 93 | 0x491664 | (ram, 0xa72c4c, 1) = indirect((ram, 0xa72c4c, 1), (const, 0x88, 4)) | (ram, 0xa72c4c, 1) | (ram, 0xa72c4c, 1), (const, 0x88, 4) | inferred |
| 94 | 0x491664 | (ram, 0xa72c7c, 1) = indirect((ram, 0xa72c7c, 1), (const, 0x88, 4)) | (ram, 0xa72c7c, 1) | (ram, 0xa72c7c, 1), (const, 0x88, 4) | inferred |
| 95 | 0x491664 | (ram, 0xa72cac, 1) = indirect((ram, 0xa72cac, 1), (const, 0x88, 4)) | (ram, 0xa72cac, 1) | (ram, 0xa72cac, 1), (const, 0x88, 4) | inferred |
| 96 | 0x491664 | (ram, 0xa72cdc, 1) = indirect((ram, 0xa72cdc, 1), (const, 0x88, 4)) | (ram, 0xa72cdc, 1) | (ram, 0xa72cdc, 1), (const, 0x88, 4) | inferred |
| 97 | 0x491664 | (ram, 0xa72d0c, 1) = indirect((ram, 0xa72d0c, 1), (const, 0x88, 4)) | (ram, 0xa72d0c, 1) | (ram, 0xa72d0c, 1), (const, 0x88, 4) | inferred |
| 98 | 0x491664 | (ram, 0xa72d3c, 1) = indirect((ram, 0xa72d3c, 1), (const, 0x88, 4)) | (ram, 0xa72d3c, 1) | (ram, 0xa72d3c, 1), (const, 0x88, 4) | inferred |
| 99 | 0x491664 | (unique, 0x100000b3, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100000b3, 8) | (unique, 0xbc00, 8) | inferred |
| 100 | 0x491668 | (ram, 0xa72bec, 1) = copy((ram, 0xa72bec, 1)) | (ram, 0xa72bec, 1) | (ram, 0xa72bec, 1) | inferred |
| 101 | 0x491668 | (ram, 0xa72c1c, 1) = copy((ram, 0xa72c1c, 1)) | (ram, 0xa72c1c, 1) | (ram, 0xa72c1c, 1) | inferred |
| 102 | 0x491668 | (ram, 0xa72c4c, 1) = copy((ram, 0xa72c4c, 1)) | (ram, 0xa72c4c, 1) | (ram, 0xa72c4c, 1) | inferred |
| 103 | 0x491668 | (ram, 0xa72c7c, 1) = copy((ram, 0xa72c7c, 1)) | (ram, 0xa72c7c, 1) | (ram, 0xa72c7c, 1) | inferred |
| 104 | 0x491668 | (ram, 0xa72cac, 1) = copy((ram, 0xa72cac, 1)) | (ram, 0xa72cac, 1) | (ram, 0xa72cac, 1) | inferred |
| 105 | 0x491668 | (ram, 0xa72cdc, 1) = copy((ram, 0xa72cdc, 1)) | (ram, 0xa72cdc, 1) | (ram, 0xa72cdc, 1) | inferred |
| 106 | 0x491668 | (ram, 0xa72d0c, 1) = copy((ram, 0xa72d0c, 1)) | (ram, 0xa72d0c, 1) | (ram, 0xa72d0c, 1) | inferred |
| 107 | 0x491668 | (ram, 0xa72d3c, 1) = copy((ram, 0xa72d3c, 1)) | (ram, 0xa72d3c, 1) | (ram, 0xa72d3c, 1) | inferred |
| 108 | 0x49167c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 109 | 0x49167c | (register, 0x4000, 4) = copy((register, 0x40a0, 4)) | (register, 0x4000, 4) | (register, 0x40a0, 4) | inferred |
| 110 | 0x49167c | (ram, 0xa72bec, 1) = copy((ram, 0xa72bec, 1)) | (ram, 0xa72bec, 1) | (ram, 0xa72bec, 1) | inferred |
| 111 | 0x49167c | (ram, 0xa72c1c, 1) = copy((ram, 0xa72c1c, 1)) | (ram, 0xa72c1c, 1) | (ram, 0xa72c1c, 1) | inferred |
| 112 | 0x49167c | (ram, 0xa72c4c, 1) = copy((ram, 0xa72c4c, 1)) | (ram, 0xa72c4c, 1) | (ram, 0xa72c4c, 1) | inferred |
| 113 | 0x49167c | (ram, 0xa72c7c, 1) = copy((ram, 0xa72c7c, 1)) | (ram, 0xa72c7c, 1) | (ram, 0xa72c7c, 1) | inferred |
| 114 | 0x49167c | (ram, 0xa72cac, 1) = copy((ram, 0xa72cac, 1)) | (ram, 0xa72cac, 1) | (ram, 0xa72cac, 1) | inferred |
| 115 | 0x49167c | (ram, 0xa72cdc, 1) = copy((ram, 0xa72cdc, 1)) | (ram, 0xa72cdc, 1) | (ram, 0xa72cdc, 1) | inferred |
| 116 | 0x49167c | (ram, 0xa72d0c, 1) = copy((ram, 0xa72d0c, 1)) | (ram, 0xa72d0c, 1) | (ram, 0xa72d0c, 1) | inferred |
| 117 | 0x49167c | (ram, 0xa72d3c, 1) = copy((ram, 0xa72d3c, 1)) | (ram, 0xa72d3c, 1) | (ram, 0xa72d3c, 1) | inferred |
| 118 | 0x49167c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 119 | 0x49167c | (ram, 0xa72bec, 1) = copy((ram, 0xa72bec, 1)) | (ram, 0xa72bec, 1) | (ram, 0xa72bec, 1) | inferred |
| 120 | 0x49167c | (ram, 0xa72c1c, 1) = copy((ram, 0xa72c1c, 1)) | (ram, 0xa72c1c, 1) | (ram, 0xa72c1c, 1) | inferred |
| 121 | 0x49167c | (ram, 0xa72c4c, 1) = copy((ram, 0xa72c4c, 1)) | (ram, 0xa72c4c, 1) | (ram, 0xa72c4c, 1) | inferred |
| 122 | 0x49167c | (ram, 0xa72c7c, 1) = copy((ram, 0xa72c7c, 1)) | (ram, 0xa72c7c, 1) | (ram, 0xa72c7c, 1) | inferred |
| 123 | 0x49167c | (ram, 0xa72cac, 1) = copy((ram, 0xa72cac, 1)) | (ram, 0xa72cac, 1) | (ram, 0xa72cac, 1) | inferred |
| 124 | 0x49167c | (ram, 0xa72cdc, 1) = copy((ram, 0xa72cdc, 1)) | (ram, 0xa72cdc, 1) | (ram, 0xa72cdc, 1) | inferred |
| 125 | 0x49167c | (ram, 0xa72d0c, 1) = copy((ram, 0xa72d0c, 1)) | (ram, 0xa72d0c, 1) | (ram, 0xa72d0c, 1) | inferred |
| 126 | 0x49167c | (ram, 0xa72d3c, 1) = copy((ram, 0xa72d3c, 1)) | (ram, 0xa72d3c, 1) | (ram, 0xa72d3c, 1) | inferred |
| 127 | 0x49167c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x49155c\n0x491580"]
    BB1["Block 1\n0x4915d8\n0x4915e4"]
    BB2["Block 2\n0x491584\n0x49158c"]
    BB3["Block 3\n0x4915e8\n0x4915f0"]
    BB4["Block 4\n0x491590\n0x491598"]
    BB5["Block 5\n0x4915f4\n0x4915fc"]
    BB6["Block 6\n0x49159c\n0x4915a4"]
    BB7["Block 7\n0x491600\n0x491608"]
    BB8["Block 8\n0x4915a8\n0x4915b0"]
    BB9["Block 9\n0x49160c\n0x491614"]
    BB10["Block 10\n0x4915b4\n0x4915bc"]
    BB11["Block 11\n0x491618\n0x491620"]
    BB12["Block 12\n0x4915c0\n0x4915c4"]
    BB13["Block 13\n0x491624\n0x491630"]
    BB14["Block 14\n0x4915c8\n0x4915cc"]
    BB15["Block 15\n0x4915d0\n0x49167c"]
    BB16["Block 16\n0x491634\n0x49163c"]
    BB17["Block 17\n0x491640\n0x49167c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB17
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB17
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB17
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB17
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB17
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB17
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB17
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49155c | 0x491580 | 0 | 2 |
| 1 | 0x4915d8 | 0x4915e4 | 1 | 1 |
| 2 | 0x491584 | 0x49158c | 1 | 2 |
| 3 | 0x4915e8 | 0x4915f0 | 1 | 1 |
| 4 | 0x491590 | 0x491598 | 1 | 2 |
| 5 | 0x4915f4 | 0x4915fc | 1 | 1 |
| 6 | 0x49159c | 0x4915a4 | 1 | 2 |
| 7 | 0x491600 | 0x491608 | 1 | 1 |
| 8 | 0x4915a8 | 0x4915b0 | 1 | 2 |
| 9 | 0x49160c | 0x491614 | 1 | 1 |
| 10 | 0x4915b4 | 0x4915bc | 1 | 2 |
| 11 | 0x491618 | 0x491620 | 1 | 1 |
| 12 | 0x4915c0 | 0x4915c4 | 1 | 2 |
| 13 | 0x491624 | 0x491630 | 1 | 1 |
| 14 | 0x4915c8 | 0x4915cc | 1 | 2 |
| 15 | 0x4915d0 | 0x49167c | 1 | 0 |
| 16 | 0x491634 | 0x49163c | 1 | 1 |
| 17 | 0x491640 | 0x49167c | 8 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x49155c\n0x491583"]
    BB1["Block 1\n0x491584\n0x49158f"]
    BB2["Block 2\n0x491590\n0x49159b"]
    BB3["Block 3\n0x49159c\n0x4915a7"]
    BB4["Block 4\n0x4915a8\n0x4915b3"]
    BB5["Block 5\n0x4915b4\n0x4915bf"]
    BB6["Block 6\n0x4915c0\n0x4915c7"]
    BB7["Block 7\n0x4915c8\n0x4915cf"]
    BB8["Block 8\n0x4915d0\n0x4915d7"]
    BB9["Block 9\n0x4915d8\n0x4915e7"]
    BB10["Block 10\n0x4915e8\n0x4915f3"]
    BB11["Block 11\n0x4915f4\n0x4915ff"]
    BB12["Block 12\n0x491600\n0x49160b"]
    BB13["Block 13\n0x49160c\n0x491617"]
    BB14["Block 14\n0x491618\n0x491623"]
    BB15["Block 15\n0x491624\n0x491633"]
    BB16["Block 16\n0x491634\n0x49163f"]
    BB17["Block 17\n0x491640\n0x491667"]
    BB18["Block 18\n0x491668\n0x49167f"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB14
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB15
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB16
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB18
    BB9 -->|"UNCONDITIONAL JUMP"| BB17
    BB10 -->|"UNCONDITIONAL JUMP"| BB17
    BB11 -->|"UNCONDITIONAL JUMP"| BB17
    BB12 -->|"UNCONDITIONAL JUMP"| BB17
    BB13 -->|"UNCONDITIONAL JUMP"| BB17
    BB14 -->|"UNCONDITIONAL JUMP"| BB17
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x49155c | 0x491583 | 10 |
| 1 | 0x491584 | 0x49158f | 3 |
| 2 | 0x491590 | 0x49159b | 3 |
| 3 | 0x49159c | 0x4915a7 | 3 |
| 4 | 0x4915a8 | 0x4915b3 | 3 |
| 5 | 0x4915b4 | 0x4915bf | 3 |
| 6 | 0x4915c0 | 0x4915c7 | 2 |
| 7 | 0x4915c8 | 0x4915cf | 2 |
| 8 | 0x4915d0 | 0x4915d7 | 2 |
| 9 | 0x4915d8 | 0x4915e7 | 4 |
| 10 | 0x4915e8 | 0x4915f3 | 3 |
| 11 | 0x4915f4 | 0x4915ff | 3 |
| 12 | 0x491600 | 0x49160b | 3 |
| 13 | 0x49160c | 0x491617 | 3 |
| 14 | 0x491618 | 0x491623 | 3 |
| 15 | 0x491624 | 0x491633 | 4 |
| 16 | 0x491634 | 0x49163f | 3 |
| 17 | 0x491640 | 0x491667 | 10 |
| 18 | 0x491668 | 0x49167f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 0 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bRegisterFiles | bool |
| parameter | pImageName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b850, 8) |
| call_arg | callee: (ram, 0x31fe70, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000b3, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AddImageToList["AddImageToList"]
    AddImageToList_caller["AddImageToList"]
    AddImageToList_caller --> AddImageToList
    strcpy_callee["strcpy"]
    AddImageToList -->|"call"| strcpy_callee
    CdStreamOpen_callee["CdStreamOpen"]
    AddImageToList -->|"call"| CdStreamOpen_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddImageToList` | `CStreaming` | `0x3285f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x491648` | No | Yes | strcpy |
| `CdStreamOpen` | `—` | `0x31fe70` | `0x491654` | No | Yes | CdStreamOpen |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9453a8` | — | — | DATA | No | Yes |
| `0x3285fc` | CStreaming::AddImageToList | CStreaming | COMPUTED_CALL | Yes | Yes |
| `0x870998` | — | — | INDIRECTION | No | Yes |
| `0x8afca0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CStreaming::AddImageToList | CStreaming | WRITE | Yes | Yes |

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

