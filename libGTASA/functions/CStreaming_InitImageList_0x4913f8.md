# Function: `InitImageList`

> **Qualified Name:** `CStreaming::InitImageList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4913f8` |
| **Signature** | `void InitImageList(void)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 89 |
| **Body Range** | `0x4913f8` .. `0x49155b` |

## Function Metadata

**Comment:**

streaming.cpp:463
DWARF DIE: 47d1bc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4913f8
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void InitImageList(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000000, 4) | (global)
 * CALLEE: ? @ (const, 0x10000004, 4) | (global)
 * CALLEE: CdStreamOpen @ 0x31fe70 | (global)
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: CStreamingFile * | CStreamingFile
 * TYPE: long | long
 */

/* streaming.cpp:463
   DWARF DIE: 47d1bc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CStreaming::InitImageList(void)

{
  char *pcVar1;
  int iVar2;
  CStreamingFile *pCVar3;
  long lVar4;
  
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int32 i@[???]
                       Begin: inline int32 AddImageToList(char * pImageName, bool bRegisterFiles) */
  pCVar3 = ms_files;
  ms_files[0].m_lsn = 0;
  builtin_strncpy(ms_files[0].m_name,"TEXDB\\GTA3.IMG",0xf);
  ms_files[1].m_name[0] = '\0';
  ms_files[1].m_lsn = 0;
  ms_files[2].m_name[0] = '\0';
  ms_files[2].m_lsn = 0;
  ms_files[3].m_name[0] = '\0';
  ms_files[3].m_lsn = 0;
  ms_files[4].m_name[0] = '\0';
  ms_files[4].m_lsn = 0;
  ms_files[5].m_name[0] = '\0';
  ms_files[5].m_lsn = 0;
  ms_files[6].m_name[0] = '\0';
  ms_files[6].m_lsn = 0;
  ms_files[7].m_name[0] = '\0';
  ms_files[7].m_lsn = 0;
  ms_files[0].m_lsn = CdStreamOpen("TEXDB\\GTA3.IMG",false);
  ms_files[0].m_bRegister = true;
  gGta3ImageIndex = 0;
                    /* Begin: inline int32 AddImageToList(char * pImageName, bool bRegisterFiles) */
  if (ms_files[0].m_name[0] == '\0') {
    lVar4 = 0;
  }
  else {
    pCVar3 = ms_files + 1;
    if (ms_files[1].m_name[0] == '\0') {
      lVar4 = 1;
    }
    else {
      pCVar3 = ms_files + 2;
      if (ms_files[2].m_name[0] == '\0') {
        lVar4 = 2;
      }
      else {
        pCVar3 = ms_files + 3;
        if (ms_files[3].m_name[0] == '\0') {
          lVar4 = 3;
        }
        else {
          pCVar3 = ms_files + 4;
          if (ms_files[4].m_name[0] == '\0') {
            lVar4 = 4;
          }
          else {
            pCVar3 = ms_files + 5;
            if (ms_files[5].m_name[0] == '\0') {
              lVar4 = 5;
            }
            else if (ms_files[6].m_name[0] == '\0') {
              pCVar3 = ms_files + 6;
              lVar4 = 6;
            }
            else {
              if (ms_files[7].m_name[0] != '\0') {
                gGta3ImageIndex = 0;
                ms_files[0].m_bRegister = true;
                return;
              }
              pCVar3 = ms_files + 7;
              lVar4 = 7;
            }
          }
        }
      }
    }
  }
  builtin_strncpy(pcVar1,"TEXDB\\GTA_INT.IMG",0x12);
  pcVar1 = pCVar3->m_name;
  iVar2 = CdStreamOpen("TEXDB\\GTA_INT.IMG",false);
  ms_files[lVar4].m_lsn = iVar2;
  ms_files[lVar4].m_bRegister = true;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x491414` | **PTRSUB** | `(register, 0x4098, 8)` | `(const, 0x0, 8), (const, 0xa72bec, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x491420` | **COPY** | `(ram, 0xa72c18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x491424` | **CALLOTHER** | `(unique, 0x10000252, 8)` | `(const, 0x10000000, 4), (const, 0x693c925900491424, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3 | `0x491424` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x10000262, 8), (unique, 0x10000252,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4 | `0x491424` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(const, 0x0, 8), (const, 0xa72bec, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x491424` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(unique, 0x1000025a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x491424` | **INDIRECT** | `(ram, 0xa72bec, 1)` | `(const, 0x0, 1), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x491424` | **INDIRECT** | `(ram, 0xa72bf3, 1)` | `(const, 0x0, 1), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x491424` | **INDIRECT** | `(ram, 0xa72bed, 6)` | `(const, 0x0, 6), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x491424` | **INDIRECT** | `(ram, 0xa72bf4, 7)` | `(const, 0x0, 7), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x49142c` | **COPY** | `(ram, 0xa72c1c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 11 | `0x491430` | **COPY** | `(ram, 0xa72c48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x491434` | **COPY** | `(ram, 0xa72c4c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 13 | `0x491438` | **COPY** | `(ram, 0xa72c78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x49143c` | **COPY** | `(ram, 0xa72c7c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 15 | `0x491440` | **COPY** | `(ram, 0xa72ca8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16 | `0x491444` | **COPY** | `(ram, 0xa72cac, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 17 | `0x491448` | **COPY** | `(ram, 0xa72cd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18 | `0x49144c` | **COPY** | `(ram, 0xa72cdc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 19 | `0x491450` | **COPY** | `(ram, 0xa72d08, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x491454` | **COPY** | `(ram, 0xa72d0c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 21 | `0x491458` | **COPY** | `(ram, 0xa72d38, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 22 | `0x49145c` | **COPY** | `(ram, 0xa72d3c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 23 | `0x491460` | **COPY** | `(ram, 0xa72d68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 24 | `0x491468` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31fe70, 8), (unique, 0x10000032, 8), (const, 0x0, 1)` | Direct function call |
| 25 | `0x491468` | **INDIRECT** | `(ram, 0xa72e24, 4)` | `(ram, 0xa72e24, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x491468` | **INDIRECT** | `(ram, 0xa72bec, 1)` | `(ram, 0xa72bec, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x491468` | **INDIRECT** | `(ram, 0xa72bed, 6)` | `(ram, 0xa72bed, 6), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x491468` | **INDIRECT** | `(ram, 0xa72bf3, 1)` | `(ram, 0xa72bf3, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x491468` | **INDIRECT** | `(ram, 0xa72bf4, 7)` | `(ram, 0xa72bf4, 7), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x491468` | **INDIRECT** | `(ram, 0xa72c14, 1)` | `(ram, 0xa72c14, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x491468` | **INDIRECT** | `(ram, 0xa72c18, 4)` | `(ram, 0xa72c18, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x491468` | **INDIRECT** | `(ram, 0xa72c1c, 1)` | `(ram, 0xa72c1c, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x491468` | **INDIRECT** | `(ram, 0xa72c48, 4)` | `(ram, 0xa72c48, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x491468` | **INDIRECT** | `(ram, 0xa72c4c, 1)` | `(ram, 0xa72c4c, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x491468` | **INDIRECT** | `(ram, 0xa72c78, 4)` | `(ram, 0xa72c78, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x491468` | **INDIRECT** | `(ram, 0xa72c7c, 1)` | `(ram, 0xa72c7c, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x491468` | **INDIRECT** | `(ram, 0xa72ca8, 4)` | `(ram, 0xa72ca8, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x491468` | **INDIRECT** | `(ram, 0xa72cac, 1)` | `(ram, 0xa72cac, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x491468` | **INDIRECT** | `(ram, 0xa72cd8, 4)` | `(ram, 0xa72cd8, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x491468` | **INDIRECT** | `(ram, 0xa72cdc, 1)` | `(ram, 0xa72cdc, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x491468` | **INDIRECT** | `(ram, 0xa72d08, 4)` | `(ram, 0xa72d08, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x491468` | **INDIRECT** | `(ram, 0xa72d0c, 1)` | `(ram, 0xa72d0c, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x491468` | **INDIRECT** | `(ram, 0xa72d38, 4)` | `(ram, 0xa72d38, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x491468` | **INDIRECT** | `(ram, 0xa72d3c, 1)` | `(ram, 0xa72d3c, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x491468` | **INDIRECT** | `(ram, 0xa72d68, 4)` | `(ram, 0xa72d68, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x491468` | **COPY** | `(unique, 0x10000032, 8)` | `(const, 0x83e7b8, 8)` | Direct copy/assignment of a value |
| 47 | `0x49147c` | **COPY** | `(ram, 0xa72c14, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 48 | `0x491480` | **COPY** | `(ram, 0xa72e24, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 49 | `0x491484` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa72bec, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 50 | `0x491484` | **CBRANCH** | `` | `(ram, 0x4914e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 51 | `0x49148c` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(const, 0x0, 8), (const, 0xa72bec, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x49148c` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000062, 8), (const, 0x1, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x491490` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa72c1c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 54 | `0x491490` | **CBRANCH** | `` | `(ram, 0x4914ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 55 | `0x491498` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(const, 0x0, 8), (const, 0xa72bec, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x491498` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x1000006a, 8), (const, 0x2, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x49149c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa72c4c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 58 | `0x49149c` | **CBRANCH** | `` | `(ram, 0x4914f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 59 | `0x4914a4` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(const, 0x0, 8), (const, 0xa72bec, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4914a4` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000072, 8), (const, 0x3, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x4914a8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa72c7c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 62 | `0x4914a8` | **CBRANCH** | `` | `(ram, 0x4914fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 63 | `0x4914b0` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(const, 0x0, 8), (const, 0xa72bec, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4914b0` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x1000007a, 8), (const, 0x4, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x4914b4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa72cac, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 66 | `0x4914b4` | **CBRANCH** | `` | `(ram, 0x491504, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 67 | `0x4914bc` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(const, 0x0, 8), (const, 0xa72bec, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x4914bc` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000082, 8), (const, 0x5, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x4914c0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa72cdc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 70 | `0x4914c0` | **CBRANCH** | `` | `(ram, 0x49150c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 71 | `0x4914c8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa72d0c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 72 | `0x4914c8` | **CBRANCH** | `` | `(ram, 0x491514, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 73 | `0x4914d0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xa72d3c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 74 | `0x4914d0` | **CBRANCH** | `` | `(ram, 0x49154c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 75 | `0x4914d4` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(const, 0x0, 8), (const, 0xa72bec, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4914d4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000092, 8), (const, 0x7, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x4914d8` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 78 | `0x4914dc` | **BRANCH** | `` | `(ram, 0x49151c, 1)` | Unconditional jump to target address |
| 79 | `0x4914e0` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 80 | `0x4914e8` | **BRANCH** | `` | `(ram, 0x49151c, 1)` | Unconditional jump to target address |
| 81 | `0x4914ec` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 82 | `0x4914f0` | **BRANCH** | `` | `(ram, 0x49151c, 1)` | Unconditional jump to target address |
| 83 | `0x4914f4` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 84 | `0x4914f8` | **BRANCH** | `` | `(ram, 0x49151c, 1)` | Unconditional jump to target address |
| 85 | `0x4914fc` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 86 | `0x491500` | **BRANCH** | `` | `(ram, 0x49151c, 1)` | Unconditional jump to target address |
| 87 | `0x491504` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 88 | `0x491508` | **BRANCH** | `` | `(ram, 0x49151c, 1)` | Unconditional jump to target address |
| 89 | `0x49150c` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 90 | `0x491510` | **BRANCH** | `` | `(ram, 0x49151c, 1)` | Unconditional jump to target address |
| 91 | `0x491514` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(const, 0x0, 8), (const, 0xa72bec, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x491514` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000008a, 8), (const, 0x6, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x491518` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 94 | `0x49151c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4040, 8), (r...` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x49151c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x491530` | **CALLOTHER** | `(unique, 0x1000024a, 8)` | `(const, 0x10000000, 4), (const, 0x3b36f25c00491530, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 97 | `0x491530` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x100001ca, 8), (unique, 0x1000024a,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 98 | `0x491530` | **INDIRECT** | `(ram, 0xa72d68, 4)` | `(ram, 0xa72d68, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x491530` | **INDIRECT** | `(ram, 0xa72d3c, 1)` | `(ram, 0xa72d3c, 1), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x491530` | **INDIRECT** | `(ram, 0xa72d38, 4)` | `(ram, 0xa72d38, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x491530` | **INDIRECT** | `(ram, 0xa72d0c, 1)` | `(ram, 0xa72d0c, 1), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x491530` | **INDIRECT** | `(ram, 0xa72d08, 4)` | `(ram, 0xa72d08, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x491530` | **INDIRECT** | `(ram, 0xa72cdc, 1)` | `(ram, 0xa72cdc, 1), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x491530` | **INDIRECT** | `(ram, 0xa72cd8, 4)` | `(ram, 0xa72cd8, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x491530` | **INDIRECT** | `(ram, 0xa72cac, 1)` | `(ram, 0xa72cac, 1), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x491530` | **INDIRECT** | `(ram, 0xa72ca8, 4)` | `(ram, 0xa72ca8, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x491530` | **INDIRECT** | `(ram, 0xa72c7c, 1)` | `(ram, 0xa72c7c, 1), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x491530` | **INDIRECT** | `(ram, 0xa72c78, 4)` | `(ram, 0xa72c78, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x491530` | **INDIRECT** | `(ram, 0xa72c4c, 1)` | `(ram, 0xa72c4c, 1), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x491530` | **INDIRECT** | `(ram, 0xa72c48, 4)` | `(ram, 0xa72c48, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x491530` | **INDIRECT** | `(ram, 0xa72c1c, 1)` | `(ram, 0xa72c1c, 1), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x491530` | **INDIRECT** | `(ram, 0xa72c18, 4)` | `(register, 0x4000, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x491530` | **INDIRECT** | `(ram, 0xa72c14, 1)` | `(ram, 0xa72c14, 1), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x491530` | **INDIRECT** | `(ram, 0xa72bf4, 7)` | `(ram, 0xa72bf4, 7), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x491530` | **INDIRECT** | `(ram, 0xa72bf3, 1)` | `(ram, 0xa72bf3, 1), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x491530` | **INDIRECT** | `(ram, 0xa72bed, 6)` | `(ram, 0xa72bed, 6), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x491530` | **INDIRECT** | `(ram, 0xa72bec, 1)` | `(ram, 0xa72bec, 1), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x491530` | **INDIRECT** | `(ram, 0xa72e24, 4)` | `(ram, 0xa72e24, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x491534` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x491538` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31fe70, 8), (unique, 0x1000003a, 8), (const, 0x0, 1)` | Direct function call |
| 121 | `0x491538` | **INDIRECT** | `(ram, 0xa72e24, 4)` | `(ram, 0xa72e24, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x491538` | **INDIRECT** | `(ram, 0xa72bec, 1)` | `(ram, 0xa72bec, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x491538` | **INDIRECT** | `(ram, 0xa72bed, 6)` | `(ram, 0xa72bed, 6), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x491538` | **INDIRECT** | `(ram, 0xa72bf3, 1)` | `(ram, 0xa72bf3, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x491538` | **INDIRECT** | `(ram, 0xa72bf4, 7)` | `(ram, 0xa72bf4, 7), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x491538` | **INDIRECT** | `(ram, 0xa72c14, 1)` | `(ram, 0xa72c14, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x491538` | **INDIRECT** | `(ram, 0xa72c18, 4)` | `(ram, 0xa72c18, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x491538` | **INDIRECT** | `(ram, 0xa72c1c, 1)` | `(ram, 0xa72c1c, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x491538` | **INDIRECT** | `(ram, 0xa72c48, 4)` | `(ram, 0xa72c48, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x491538` | **INDIRECT** | `(ram, 0xa72c4c, 1)` | `(ram, 0xa72c4c, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x491538` | **INDIRECT** | `(ram, 0xa72c78, 4)` | `(ram, 0xa72c78, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x491538` | **INDIRECT** | `(ram, 0xa72c7c, 1)` | `(ram, 0xa72c7c, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x491538` | **INDIRECT** | `(ram, 0xa72ca8, 4)` | `(ram, 0xa72ca8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x491538` | **INDIRECT** | `(ram, 0xa72cac, 1)` | `(ram, 0xa72cac, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x491538` | **INDIRECT** | `(ram, 0xa72cd8, 4)` | `(ram, 0xa72cd8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x491538` | **INDIRECT** | `(ram, 0xa72cdc, 1)` | `(ram, 0xa72cdc, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x491538` | **INDIRECT** | `(ram, 0xa72d08, 4)` | `(ram, 0xa72d08, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x491538` | **INDIRECT** | `(ram, 0xa72d0c, 1)` | `(ram, 0xa72d0c, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x491538` | **INDIRECT** | `(ram, 0xa72d38, 4)` | `(ram, 0xa72d38, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x491538` | **INDIRECT** | `(ram, 0xa72d3c, 1)` | `(ram, 0xa72d3c, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x491538` | **INDIRECT** | `(ram, 0xa72d68, 4)` | `(ram, 0xa72d68, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x491538` | **COPY** | `(unique, 0x1000003a, 8)` | `(const, 0x83e7c7, 8)` | Direct copy/assignment of a value |
| 143 | `0x491544` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 144 | `0x491544` | **INDIRECT** | `(ram, 0xa72e24, 4)` | `(ram, 0xa72e24, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x491544` | **INDIRECT** | `(ram, 0xa72bec, 1)` | `(ram, 0xa72bec, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x491544` | **INDIRECT** | `(ram, 0xa72bed, 6)` | `(ram, 0xa72bed, 6), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x491544` | **INDIRECT** | `(ram, 0xa72bf3, 1)` | `(ram, 0xa72bf3, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x491544` | **INDIRECT** | `(ram, 0xa72bf4, 7)` | `(ram, 0xa72bf4, 7), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x491544` | **INDIRECT** | `(ram, 0xa72c14, 1)` | `(ram, 0xa72c14, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x491544` | **INDIRECT** | `(ram, 0xa72c18, 4)` | `(ram, 0xa72c18, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x491544` | **INDIRECT** | `(ram, 0xa72c1c, 1)` | `(ram, 0xa72c1c, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x491544` | **INDIRECT** | `(ram, 0xa72c48, 4)` | `(ram, 0xa72c48, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x491544` | **INDIRECT** | `(ram, 0xa72c4c, 1)` | `(ram, 0xa72c4c, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x491544` | **INDIRECT** | `(ram, 0xa72c78, 4)` | `(ram, 0xa72c78, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x491544` | **INDIRECT** | `(ram, 0xa72c7c, 1)` | `(ram, 0xa72c7c, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x491544` | **INDIRECT** | `(ram, 0xa72ca8, 4)` | `(ram, 0xa72ca8, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x491544` | **INDIRECT** | `(ram, 0xa72cac, 1)` | `(ram, 0xa72cac, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x491544` | **INDIRECT** | `(ram, 0xa72cd8, 4)` | `(ram, 0xa72cd8, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x491544` | **INDIRECT** | `(ram, 0xa72cdc, 1)` | `(ram, 0xa72cdc, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x491544` | **INDIRECT** | `(ram, 0xa72d08, 4)` | `(ram, 0xa72d08, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x491544` | **INDIRECT** | `(ram, 0xa72d0c, 1)` | `(ram, 0xa72d0c, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x491544` | **INDIRECT** | `(ram, 0xa72d38, 4)` | `(ram, 0xa72d38, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x491544` | **INDIRECT** | `(ram, 0xa72d3c, 1)` | `(ram, 0xa72d3c, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x491544` | **INDIRECT** | `(ram, 0xa72d68, 4)` | `(ram, 0xa72d68, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x491544` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(const, 0x0, 8), (const, 0xa72bec, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x491544` | **PTRADD** | `(unique, 0x100000e2, 8)` | `(unique, 0x10000052, 8), (register, 0x40a8, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x491544` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e2, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x491548` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 169 | `0x491548` | **INDIRECT** | `(ram, 0xa72e24, 4)` | `(ram, 0xa72e24, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x491548` | **INDIRECT** | `(ram, 0xa72bec, 1)` | `(ram, 0xa72bec, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x491548` | **INDIRECT** | `(ram, 0xa72bed, 6)` | `(ram, 0xa72bed, 6), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x491548` | **INDIRECT** | `(ram, 0xa72bf3, 1)` | `(ram, 0xa72bf3, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x491548` | **INDIRECT** | `(ram, 0xa72bf4, 7)` | `(ram, 0xa72bf4, 7), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x491548` | **INDIRECT** | `(ram, 0xa72c14, 1)` | `(ram, 0xa72c14, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x491548` | **INDIRECT** | `(ram, 0xa72c18, 4)` | `(ram, 0xa72c18, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x491548` | **INDIRECT** | `(ram, 0xa72c1c, 1)` | `(ram, 0xa72c1c, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x491548` | **INDIRECT** | `(ram, 0xa72c48, 4)` | `(ram, 0xa72c48, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x491548` | **INDIRECT** | `(ram, 0xa72c4c, 1)` | `(ram, 0xa72c4c, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x491548` | **INDIRECT** | `(ram, 0xa72c78, 4)` | `(ram, 0xa72c78, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x491548` | **INDIRECT** | `(ram, 0xa72c7c, 1)` | `(ram, 0xa72c7c, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x491548` | **INDIRECT** | `(ram, 0xa72ca8, 4)` | `(ram, 0xa72ca8, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x491548` | **INDIRECT** | `(ram, 0xa72cac, 1)` | `(ram, 0xa72cac, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x491548` | **INDIRECT** | `(ram, 0xa72cd8, 4)` | `(ram, 0xa72cd8, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x491548` | **INDIRECT** | `(ram, 0xa72cdc, 1)` | `(ram, 0xa72cdc, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x491548` | **INDIRECT** | `(ram, 0xa72d08, 4)` | `(ram, 0xa72d08, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x491548` | **INDIRECT** | `(ram, 0xa72d0c, 1)` | `(ram, 0xa72d0c, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x491548` | **INDIRECT** | `(ram, 0xa72d38, 4)` | `(ram, 0xa72d38, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x491548` | **INDIRECT** | `(ram, 0xa72d3c, 1)` | `(ram, 0xa72d3c, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x491548` | **INDIRECT** | `(ram, 0xa72d68, 4)` | `(ram, 0xa72d68, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x491548` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(const, 0x0, 8), (const, 0xa72bec, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x491548` | **PTRADD** | `(unique, 0x100000f2, 8)` | `(unique, 0x10000042, 8), (register, 0x40a8, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x491548` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000f2, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x49154c` | **COPY** | `(ram, 0xa72e24, 4)` | `(ram, 0xa72e24, 4)` | Direct copy/assignment of a value |
| 194 | `0x49154c` | **COPY** | `(ram, 0xa72bec, 1)` | `(ram, 0xa72bec, 1)` | Direct copy/assignment of a value |
| 195 | `0x49154c` | **COPY** | `(ram, 0xa72bed, 6)` | `(ram, 0xa72bed, 6)` | Direct copy/assignment of a value |
| 196 | `0x49154c` | **COPY** | `(ram, 0xa72bf3, 1)` | `(ram, 0xa72bf3, 1)` | Direct copy/assignment of a value |
| 197 | `0x49154c` | **COPY** | `(ram, 0xa72bf4, 7)` | `(ram, 0xa72bf4, 7)` | Direct copy/assignment of a value |
| 198 | `0x49154c` | **COPY** | `(ram, 0xa72c14, 1)` | `(ram, 0xa72c14, 1)` | Direct copy/assignment of a value |
| 199 | `0x49154c` | **COPY** | `(ram, 0xa72c18, 4)` | `(ram, 0xa72c18, 4)` | Direct copy/assignment of a value |
| 200 | `0x49154c` | **COPY** | `(ram, 0xa72c1c, 1)` | `(ram, 0xa72c1c, 1)` | Direct copy/assignment of a value |
| 201 | `0x49154c` | **COPY** | `(ram, 0xa72c48, 4)` | `(ram, 0xa72c48, 4)` | Direct copy/assignment of a value |
| 202 | `0x49154c` | **COPY** | `(ram, 0xa72c4c, 1)` | `(ram, 0xa72c4c, 1)` | Direct copy/assignment of a value |
| 203 | `0x49154c` | **COPY** | `(ram, 0xa72c78, 4)` | `(ram, 0xa72c78, 4)` | Direct copy/assignment of a value |
| 204 | `0x49154c` | **COPY** | `(ram, 0xa72c7c, 1)` | `(ram, 0xa72c7c, 1)` | Direct copy/assignment of a value |
| 205 | `0x49154c` | **COPY** | `(ram, 0xa72ca8, 4)` | `(ram, 0xa72ca8, 4)` | Direct copy/assignment of a value |
| 206 | `0x49154c` | **COPY** | `(ram, 0xa72cac, 1)` | `(ram, 0xa72cac, 1)` | Direct copy/assignment of a value |
| 207 | `0x49154c` | **COPY** | `(ram, 0xa72cd8, 4)` | `(ram, 0xa72cd8, 4)` | Direct copy/assignment of a value |
| 208 | `0x49154c` | **COPY** | `(ram, 0xa72cdc, 1)` | `(ram, 0xa72cdc, 1)` | Direct copy/assignment of a value |
| 209 | `0x49154c` | **COPY** | `(ram, 0xa72d08, 4)` | `(ram, 0xa72d08, 4)` | Direct copy/assignment of a value |
| 210 | `0x49154c` | **COPY** | `(ram, 0xa72d0c, 1)` | `(ram, 0xa72d0c, 1)` | Direct copy/assignment of a value |
| 211 | `0x49154c` | **COPY** | `(ram, 0xa72d38, 4)` | `(ram, 0xa72d38, 4)` | Direct copy/assignment of a value |
| 212 | `0x49154c` | **COPY** | `(ram, 0xa72d3c, 1)` | `(ram, 0xa72d3c, 1)` | Direct copy/assignment of a value |
| 213 | `0x49154c` | **COPY** | `(ram, 0xa72d68, 4)` | `(ram, 0xa72d68, 4)` | Direct copy/assignment of a value |
| 214 | `0x491558` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 215 | `0x491558` | **COPY** | `(ram, 0xa72e24, 4)` | `(ram, 0xa72e24, 4)` | Direct copy/assignment of a value |
| 216 | `0x491558` | **COPY** | `(ram, 0xa72bec, 1)` | `(ram, 0xa72bec, 1)` | Direct copy/assignment of a value |
| 217 | `0x491558` | **COPY** | `(ram, 0xa72bed, 6)` | `(ram, 0xa72bed, 6)` | Direct copy/assignment of a value |
| 218 | `0x491558` | **COPY** | `(ram, 0xa72bf3, 1)` | `(ram, 0xa72bf3, 1)` | Direct copy/assignment of a value |
| 219 | `0x491558` | **COPY** | `(ram, 0xa72bf4, 7)` | `(ram, 0xa72bf4, 7)` | Direct copy/assignment of a value |
| 220 | `0x491558` | **COPY** | `(ram, 0xa72c14, 1)` | `(ram, 0xa72c14, 1)` | Direct copy/assignment of a value |
| 221 | `0x491558` | **COPY** | `(ram, 0xa72c18, 4)` | `(ram, 0xa72c18, 4)` | Direct copy/assignment of a value |
| 222 | `0x491558` | **COPY** | `(ram, 0xa72c1c, 1)` | `(ram, 0xa72c1c, 1)` | Direct copy/assignment of a value |
| 223 | `0x491558` | **COPY** | `(ram, 0xa72c48, 4)` | `(ram, 0xa72c48, 4)` | Direct copy/assignment of a value |
| 224 | `0x491558` | **COPY** | `(ram, 0xa72c4c, 1)` | `(ram, 0xa72c4c, 1)` | Direct copy/assignment of a value |
| 225 | `0x491558` | **COPY** | `(ram, 0xa72c78, 4)` | `(ram, 0xa72c78, 4)` | Direct copy/assignment of a value |
| 226 | `0x491558` | **COPY** | `(ram, 0xa72c7c, 1)` | `(ram, 0xa72c7c, 1)` | Direct copy/assignment of a value |
| 227 | `0x491558` | **COPY** | `(ram, 0xa72ca8, 4)` | `(ram, 0xa72ca8, 4)` | Direct copy/assignment of a value |
| 228 | `0x491558` | **COPY** | `(ram, 0xa72cac, 1)` | `(ram, 0xa72cac, 1)` | Direct copy/assignment of a value |
| 229 | `0x491558` | **COPY** | `(ram, 0xa72cd8, 4)` | `(ram, 0xa72cd8, 4)` | Direct copy/assignment of a value |
| 230 | `0x491558` | **COPY** | `(ram, 0xa72cdc, 1)` | `(ram, 0xa72cdc, 1)` | Direct copy/assignment of a value |
| 231 | `0x491558` | **COPY** | `(ram, 0xa72d08, 4)` | `(ram, 0xa72d08, 4)` | Direct copy/assignment of a value |
| 232 | `0x491558` | **COPY** | `(ram, 0xa72d0c, 1)` | `(ram, 0xa72d0c, 1)` | Direct copy/assignment of a value |
| 233 | `0x491558` | **COPY** | `(ram, 0xa72d38, 4)` | `(ram, 0xa72d38, 4)` | Direct copy/assignment of a value |
| 234 | `0x491558` | **COPY** | `(ram, 0xa72d3c, 1)` | `(ram, 0xa72d3c, 1)` | Direct copy/assignment of a value |
| 235 | `0x491558` | **COPY** | `(ram, 0xa72d68, 4)` | `(ram, 0xa72d68, 4)` | Direct copy/assignment of a value |
| 236 | `0x491558` | **COPY** | `(ram, 0xa72e24, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 237 | `0x491558` | **COPY** | `(ram, 0xa72bec, 1)` | `(ram, 0xa72bec, 1)` | Direct copy/assignment of a value |
| 238 | `0x491558` | **COPY** | `(ram, 0xa72bed, 6)` | `(ram, 0xa72bed, 6)` | Direct copy/assignment of a value |
| 239 | `0x491558` | **COPY** | `(ram, 0xa72bf3, 1)` | `(ram, 0xa72bf3, 1)` | Direct copy/assignment of a value |
| 240 | `0x491558` | **COPY** | `(ram, 0xa72bf4, 7)` | `(ram, 0xa72bf4, 7)` | Direct copy/assignment of a value |
| 241 | `0x491558` | **COPY** | `(ram, 0xa72c14, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 242 | `0x491558` | **COPY** | `(ram, 0xa72c18, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 243 | `0x491558` | **COPY** | `(ram, 0xa72c1c, 1)` | `(ram, 0xa72c1c, 1)` | Direct copy/assignment of a value |
| 244 | `0x491558` | **COPY** | `(ram, 0xa72c48, 4)` | `(ram, 0xa72c48, 4)` | Direct copy/assignment of a value |
| 245 | `0x491558` | **COPY** | `(ram, 0xa72c4c, 1)` | `(ram, 0xa72c4c, 1)` | Direct copy/assignment of a value |
| 246 | `0x491558` | **COPY** | `(ram, 0xa72c78, 4)` | `(ram, 0xa72c78, 4)` | Direct copy/assignment of a value |
| 247 | `0x491558` | **COPY** | `(ram, 0xa72c7c, 1)` | `(ram, 0xa72c7c, 1)` | Direct copy/assignment of a value |
| 248 | `0x491558` | **COPY** | `(ram, 0xa72ca8, 4)` | `(ram, 0xa72ca8, 4)` | Direct copy/assignment of a value |
| 249 | `0x491558` | **COPY** | `(ram, 0xa72cac, 1)` | `(ram, 0xa72cac, 1)` | Direct copy/assignment of a value |
| 250 | `0x491558` | **COPY** | `(ram, 0xa72cd8, 4)` | `(ram, 0xa72cd8, 4)` | Direct copy/assignment of a value |
| 251 | `0x491558` | **COPY** | `(ram, 0xa72cdc, 1)` | `(ram, 0xa72cdc, 1)` | Direct copy/assignment of a value |
| 252 | `0x491558` | **COPY** | `(ram, 0xa72d08, 4)` | `(ram, 0xa72d08, 4)` | Direct copy/assignment of a value |
| 253 | `0x491558` | **COPY** | `(ram, 0xa72d0c, 1)` | `(ram, 0xa72d0c, 1)` | Direct copy/assignment of a value |
| 254 | `0x491558` | **COPY** | `(ram, 0xa72d38, 4)` | `(ram, 0xa72d38, 4)` | Direct copy/assignment of a value |
| 255 | `0x491558` | **COPY** | `(ram, 0xa72d3c, 1)` | `(ram, 0xa72d3c, 1)` | Direct copy/assignment of a value |
| 256 | `0x491558` | **COPY** | `(ram, 0xa72d68, 4)` | `(ram, 0xa72d68, 4)` | Direct copy/assignment of a value |
| 257 | `0x491558` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pcVar1 | (unique, 0x100001ca, 8) | ? | — | 722 | 746 | 24 |
| iVar2 | (register, 0x4000, 4) | ? | — | 185 | 192 | 7 |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 325 | 657 | 332 |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 325 | 658 | 333 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 325 | 722 | 397 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 325 | 656 | 331 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 325 | 655 | 330 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 325 | 654 | 329 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 325 | 653 | 328 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 325 | 652 | 327 |
| pCVar3 | (register, 0x4098, 8) | ? | — | 32 | 325 | 293 |
| lVar4 | (register, 0x40a8, 8) | ? | — | 339 | 663 | 324 |
| lVar4 | (register, 0x40a8, 8) | ? | — | 162 | 339 | 177 |
| lVar4 | (register, 0x40a8, 8) | ? | — | 222 | 339 | 117 |
| lVar4 | (register, 0x40a8, 8) | ? | — | 223 | 339 | 116 |
| lVar4 | (register, 0x40a8, 8) | ? | — | 225 | 339 | 114 |
| lVar4 | (register, 0x40a8, 8) | ? | — | 229 | 339 | 110 |
| lVar4 | (register, 0x40a8, 8) | ? | — | 231 | 339 | 108 |
| lVar4 | (register, 0x40a8, 8) | ? | — | 233 | 339 | 106 |
| lVar4 | (register, 0x40a8, 8) | ? | — | 235 | 339 | 104 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar3 | (register, 0x4040, 8) | 0x49151c | PTRSUB@0x491534 |
| lVar4 | (register, 0x40a8, 8) | 0x49151c | PTRADD@0x491544, PTRADD@0x491548 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 41

## Decompiler AST

Nodes: 535 | Edges: 534

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4913f8 | — |
| block_1 | BlockNode | B1 | 0x4914e0 | — |
| block_2 | BlockNode | B2 | 0x491488 | — |
| block_3 | BlockNode | B3 | 0x4914ec | — |
| block_4 | BlockNode | B4 | 0x491494 | — |
| block_5 | BlockNode | B5 | 0x4914f4 | — |
| block_6 | BlockNode | B6 | 0x4914a0 | — |
| block_7 | BlockNode | B7 | 0x4914fc | — |
| block_8 | BlockNode | B8 | 0x4914ac | — |
| block_9 | BlockNode | B9 | 0x491504 | — |
| block_10 | BlockNode | B10 | 0x4914b8 | — |
| block_11 | BlockNode | B11 | 0x49150c | — |
| block_12 | BlockNode | B12 | 0x4914c4 | — |
| block_13 | BlockNode | B13 | 0x491514 | — |
| block_14 | BlockNode | B14 | 0x4914cc | — |
| block_15 | BlockNode | B15 | 0x49154c | — |
| block_16 | BlockNode | B16 | 0x4914d4 | — |
| block_17 | BlockNode | B17 | 0x49151c | — |
| stmt_0 | StmtNode | assignment | 0x491414 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8), (const, 0xa72bec, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x491420 | 1 |
| expr_3 | ExprNode | (ram, 0xa72c18, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | call | 0x491424 | 2 |
| expr_5 | ExprNode | (unique, 0x10000252, 8) (const, 0x10000000, 4), (const, 0x693c925900491424, 8) | — | — |
| stmt_6 | StmtNode | call | 0x491424 | 3 |
| expr_7 | ExprNode | None (const, 0x10000004, 4), (unique, 0x10000262, 8), (unique, 0x10000252, 8)... | — | — |
| stmt_8 | StmtNode | assignment | 0x491424 | 4 |
| expr_9 | ExprNode | (unique, 0x1000025a, 8) (const, 0x0, 8), (const, 0xa72bec, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x491424 | 5 |
| expr_11 | ExprNode | (unique, 0x10000262, 8) (unique, 0x1000025a, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x491424 | 6 |
| expr_13 | ExprNode | (ram, 0xa72bec, 1) (const, 0x0, 1), (const, 0x301, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x491424 | 7 |
| expr_15 | ExprNode | (ram, 0xa72bf3, 1) (const, 0x0, 1), (const, 0x301, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x491424 | 8 |
| expr_17 | ExprNode | (ram, 0xa72bed, 6) (const, 0x0, 6), (const, 0x301, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x491424 | 9 |
| expr_19 | ExprNode | (ram, 0xa72bf4, 7) (const, 0x0, 7), (const, 0x301, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x49142c | 10 |
| expr_21 | ExprNode | (ram, 0xa72c1c, 1) (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x491430 | 11 |
| expr_23 | ExprNode | (ram, 0xa72c48, 4) (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x491434 | 12 |
| expr_25 | ExprNode | (ram, 0xa72c4c, 1) (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x491438 | 13 |
| expr_27 | ExprNode | (ram, 0xa72c78, 4) (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x49143c | 14 |
| expr_29 | ExprNode | (ram, 0xa72c7c, 1) (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x491440 | 15 |
| expr_31 | ExprNode | (ram, 0xa72ca8, 4) (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x491444 | 16 |
| expr_33 | ExprNode | (ram, 0xa72cac, 1) (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x491448 | 17 |
| expr_35 | ExprNode | (ram, 0xa72cd8, 4) (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x49144c | 18 |
| expr_37 | ExprNode | (ram, 0xa72cdc, 1) (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x491450 | 19 |
| expr_39 | ExprNode | (ram, 0xa72d08, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x491454 | 20 |
| expr_41 | ExprNode | (ram, 0xa72d0c, 1) (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x491458 | 21 |
| expr_43 | ExprNode | (ram, 0xa72d38, 4) (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x49145c | 22 |
| expr_45 | ExprNode | (ram, 0xa72d3c, 1) (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x491460 | 23 |
| expr_47 | ExprNode | (ram, 0xa72d68, 4) (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | call | 0x491468 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (ram, 0x31fe70, 8), (unique, 0x10000032, 8), (const, 0x... | — | — |
| stmt_50 | StmtNode | assignment | 0x491468 | 25 |
| expr_51 | ExprNode | (ram, 0xa72e24, 4) (ram, 0xa72e24, 4), (const, 0x61, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x491468 | 26 |
| expr_53 | ExprNode | (ram, 0xa72bec, 1) (ram, 0xa72bec, 1), (const, 0x61, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x491468 | 27 |
| expr_55 | ExprNode | (ram, 0xa72bed, 6) (ram, 0xa72bed, 6), (const, 0x61, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x491468 | 28 |
| expr_57 | ExprNode | (ram, 0xa72bf3, 1) (ram, 0xa72bf3, 1), (const, 0x61, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x491468 | 29 |
| expr_59 | ExprNode | (ram, 0xa72bf4, 7) (ram, 0xa72bf4, 7), (const, 0x61, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x491468 | 30 |
| expr_61 | ExprNode | (ram, 0xa72c14, 1) (ram, 0xa72c14, 1), (const, 0x61, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x491468 | 31 |
| expr_63 | ExprNode | (ram, 0xa72c18, 4) (ram, 0xa72c18, 4), (const, 0x61, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x491468 | 32 |
| expr_65 | ExprNode | (ram, 0xa72c1c, 1) (ram, 0xa72c1c, 1), (const, 0x61, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x491468 | 33 |
| expr_67 | ExprNode | (ram, 0xa72c48, 4) (ram, 0xa72c48, 4), (const, 0x61, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x491468 | 34 |
| expr_69 | ExprNode | (ram, 0xa72c4c, 1) (ram, 0xa72c4c, 1), (const, 0x61, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x491468 | 35 |
| expr_71 | ExprNode | (ram, 0xa72c78, 4) (ram, 0xa72c78, 4), (const, 0x61, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x491468 | 36 |
| expr_73 | ExprNode | (ram, 0xa72c7c, 1) (ram, 0xa72c7c, 1), (const, 0x61, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x491468 | 37 |
| expr_75 | ExprNode | (ram, 0xa72ca8, 4) (ram, 0xa72ca8, 4), (const, 0x61, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x491468 | 38 |
| expr_77 | ExprNode | (ram, 0xa72cac, 1) (ram, 0xa72cac, 1), (const, 0x61, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x491468 | 39 |
| expr_79 | ExprNode | (ram, 0xa72cd8, 4) (ram, 0xa72cd8, 4), (const, 0x61, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x491468 | 40 |
| expr_81 | ExprNode | (ram, 0xa72cdc, 1) (ram, 0xa72cdc, 1), (const, 0x61, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x491468 | 41 |
| expr_83 | ExprNode | (ram, 0xa72d08, 4) (ram, 0xa72d08, 4), (const, 0x61, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x491468 | 42 |
| expr_85 | ExprNode | (ram, 0xa72d0c, 1) (ram, 0xa72d0c, 1), (const, 0x61, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x491468 | 43 |
| expr_87 | ExprNode | (ram, 0xa72d38, 4) (ram, 0xa72d38, 4), (const, 0x61, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x491468 | 44 |
| expr_89 | ExprNode | (ram, 0xa72d3c, 1) (ram, 0xa72d3c, 1), (const, 0x61, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x491468 | 45 |
| expr_91 | ExprNode | (ram, 0xa72d68, 4) (ram, 0xa72d68, 4), (const, 0x61, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x491468 | 46 |
| expr_93 | ExprNode | (unique, 0x10000032, 8) (const, 0x83e7b8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x49147c | 47 |
| expr_95 | ExprNode | (ram, 0xa72c14, 1) (const, 0x1, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x491480 | 48 |
| expr_97 | ExprNode | (ram, 0xa72e24, 4) (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x491484 | 49 |
| expr_99 | ExprNode | (unique, 0x31500, 1) (ram, 0xa72bec, 1), (const, 0x0, 1) | — | — |
| stmt_100 | StmtNode | branch | 0x491484 | 50 |
| expr_101 | ExprNode | None (ram, 0x4914e0, 1), (unique, 0x31500, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x49148c | 51 |
| expr_103 | ExprNode | (unique, 0x10000062, 8) (const, 0x0, 8), (const, 0xa72bec, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x49148c | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (unique, 0x10000062, 8), (const, 0x1, 8), (const, 0x30, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x491490 | 53 |
| expr_107 | ExprNode | (unique, 0x31500, 1) (ram, 0xa72c1c, 1), (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | branch | 0x491490 | 54 |
| expr_109 | ExprNode | None (ram, 0x4914ec, 1), (unique, 0x31500, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x491498 | 55 |
| expr_111 | ExprNode | (unique, 0x1000006a, 8) (const, 0x0, 8), (const, 0xa72bec, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x491498 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (unique, 0x1000006a, 8), (const, 0x2, 8), (const, 0x30, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x49149c | 57 |
| expr_115 | ExprNode | (unique, 0x31500, 1) (ram, 0xa72c4c, 1), (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | branch | 0x49149c | 58 |
| expr_117 | ExprNode | None (ram, 0x4914f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x4914a4 | 59 |
| expr_119 | ExprNode | (unique, 0x10000072, 8) (const, 0x0, 8), (const, 0xa72bec, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4914a4 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (unique, 0x10000072, 8), (const, 0x3, 8), (const, 0x30, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4914a8 | 61 |
| expr_123 | ExprNode | (unique, 0x31500, 1) (ram, 0xa72c7c, 1), (const, 0x0, 1) | — | — |
| stmt_124 | StmtNode | branch | 0x4914a8 | 62 |
| expr_125 | ExprNode | None (ram, 0x4914fc, 1), (unique, 0x31500, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x4914b0 | 63 |
| expr_127 | ExprNode | (unique, 0x1000007a, 8) (const, 0x0, 8), (const, 0xa72bec, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4914b0 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (unique, 0x1000007a, 8), (const, 0x4, 8), (const, 0x30, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4914b4 | 65 |
| expr_131 | ExprNode | (unique, 0x31500, 1) (ram, 0xa72cac, 1), (const, 0x0, 1) | — | — |
| stmt_132 | StmtNode | branch | 0x4914b4 | 66 |
| expr_133 | ExprNode | None (ram, 0x491504, 1), (unique, 0x31500, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x4914bc | 67 |
| expr_135 | ExprNode | (unique, 0x10000082, 8) (const, 0x0, 8), (const, 0xa72bec, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4914bc | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (unique, 0x10000082, 8), (const, 0x5, 8), (const, 0x30, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4914c0 | 69 |
| expr_139 | ExprNode | (unique, 0x31500, 1) (ram, 0xa72cdc, 1), (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | branch | 0x4914c0 | 70 |
| expr_141 | ExprNode | None (ram, 0x49150c, 1), (unique, 0x31500, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x4914c8 | 71 |
| expr_143 | ExprNode | (unique, 0x31500, 1) (ram, 0xa72d0c, 1), (const, 0x0, 1) | — | — |
| stmt_144 | StmtNode | branch | 0x4914c8 | 72 |
| expr_145 | ExprNode | None (ram, 0x491514, 1), (unique, 0x31500, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x4914d0 | 73 |
| expr_147 | ExprNode | (unique, 0x31300, 1) (ram, 0xa72d3c, 1), (const, 0x0, 1) | — | — |
| stmt_148 | StmtNode | branch | 0x4914d0 | 74 |
| expr_149 | ExprNode | None (ram, 0x49154c, 1), (unique, 0x31300, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x4914d4 | 75 |
| expr_151 | ExprNode | (unique, 0x10000092, 8) (const, 0x0, 8), (const, 0xa72bec, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4914d4 | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000092, 8), (const, 0x7, 8), (const, 0x30, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4914d8 | 77 |
| expr_155 | ExprNode | (register, 0x40a8, 8) (const, 0x7, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x4914dc | 78 |
| expr_157 | ExprNode | None (ram, 0x49151c, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x4914e0 | 79 |
| expr_159 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x4914e8 | 80 |
| expr_161 | ExprNode | None (ram, 0x49151c, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x4914ec | 81 |
| expr_163 | ExprNode | (register, 0x40a8, 8) (const, 0x1, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x4914f0 | 82 |
| expr_165 | ExprNode | None (ram, 0x49151c, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x4914f4 | 83 |
| expr_167 | ExprNode | (register, 0x40a8, 8) (const, 0x2, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x4914f8 | 84 |
| expr_169 | ExprNode | None (ram, 0x49151c, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x4914fc | 85 |
| expr_171 | ExprNode | (register, 0x40a8, 8) (const, 0x3, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x491500 | 86 |
| expr_173 | ExprNode | None (ram, 0x49151c, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x491504 | 87 |
| expr_175 | ExprNode | (register, 0x40a8, 8) (const, 0x4, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x491508 | 88 |
| expr_177 | ExprNode | None (ram, 0x49151c, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x49150c | 89 |
| expr_179 | ExprNode | (register, 0x40a8, 8) (const, 0x5, 8) | — | — |
| stmt_180 | StmtNode | branch | 0x491510 | 90 |
| expr_181 | ExprNode | None (ram, 0x49151c, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x491514 | 91 |
| expr_183 | ExprNode | (unique, 0x1000008a, 8) (const, 0x0, 8), (const, 0xa72bec, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x491514 | 92 |
| expr_185 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000008a, 8), (const, 0x6, 8), (const, 0x30, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x491518 | 93 |
| expr_187 | ExprNode | (register, 0x40a8, 8) (const, 0x6, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x49151c | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (register, ... | — | — |
| stmt_190 | StmtNode | assignment | 0x49151c | 95 |
| expr_191 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8), (register... | — | — |
| stmt_192 | StmtNode | call | 0x491530 | 96 |
| expr_193 | ExprNode | (unique, 0x1000024a, 8) (const, 0x10000000, 4), (const, 0x3b36f25c00491530, 8) | — | — |
| stmt_194 | StmtNode | call | 0x491530 | 97 |
| expr_195 | ExprNode | None (const, 0x10000004, 4), (unique, 0x100001ca, 8), (unique, 0x1000024a, 8)... | — | — |
| stmt_196 | StmtNode | assignment | 0x491530 | 98 |
| expr_197 | ExprNode | (ram, 0xa72d68, 4) (ram, 0xa72d68, 4), (const, 0x2ea, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x491530 | 99 |
| expr_199 | ExprNode | (ram, 0xa72d3c, 1) (ram, 0xa72d3c, 1), (const, 0x2ea, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x491530 | 100 |
| expr_201 | ExprNode | (ram, 0xa72d38, 4) (ram, 0xa72d38, 4), (const, 0x2ea, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x491530 | 101 |
| expr_203 | ExprNode | (ram, 0xa72d0c, 1) (ram, 0xa72d0c, 1), (const, 0x2ea, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x491530 | 102 |
| expr_205 | ExprNode | (ram, 0xa72d08, 4) (ram, 0xa72d08, 4), (const, 0x2ea, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x491530 | 103 |
| expr_207 | ExprNode | (ram, 0xa72cdc, 1) (ram, 0xa72cdc, 1), (const, 0x2ea, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x491530 | 104 |
| expr_209 | ExprNode | (ram, 0xa72cd8, 4) (ram, 0xa72cd8, 4), (const, 0x2ea, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x491530 | 105 |
| expr_211 | ExprNode | (ram, 0xa72cac, 1) (ram, 0xa72cac, 1), (const, 0x2ea, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x491530 | 106 |
| expr_213 | ExprNode | (ram, 0xa72ca8, 4) (ram, 0xa72ca8, 4), (const, 0x2ea, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x491530 | 107 |
| expr_215 | ExprNode | (ram, 0xa72c7c, 1) (ram, 0xa72c7c, 1), (const, 0x2ea, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x491530 | 108 |
| expr_217 | ExprNode | (ram, 0xa72c78, 4) (ram, 0xa72c78, 4), (const, 0x2ea, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x491530 | 109 |
| expr_219 | ExprNode | (ram, 0xa72c4c, 1) (ram, 0xa72c4c, 1), (const, 0x2ea, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x491530 | 110 |
| expr_221 | ExprNode | (ram, 0xa72c48, 4) (ram, 0xa72c48, 4), (const, 0x2ea, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x491530 | 111 |
| expr_223 | ExprNode | (ram, 0xa72c1c, 1) (ram, 0xa72c1c, 1), (const, 0x2ea, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x491530 | 112 |
| expr_225 | ExprNode | (ram, 0xa72c18, 4) (register, 0x4000, 4), (const, 0x2ea, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x491530 | 113 |
| expr_227 | ExprNode | (ram, 0xa72c14, 1) (ram, 0xa72c14, 1), (const, 0x2ea, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x491530 | 114 |
| expr_229 | ExprNode | (ram, 0xa72bf4, 7) (ram, 0xa72bf4, 7), (const, 0x2ea, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x491530 | 115 |
| expr_231 | ExprNode | (ram, 0xa72bf3, 1) (ram, 0xa72bf3, 1), (const, 0x2ea, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x491530 | 116 |
| expr_233 | ExprNode | (ram, 0xa72bed, 6) (ram, 0xa72bed, 6), (const, 0x2ea, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x491530 | 117 |
| expr_235 | ExprNode | (ram, 0xa72bec, 1) (ram, 0xa72bec, 1), (const, 0x2ea, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x491530 | 118 |
| expr_237 | ExprNode | (ram, 0xa72e24, 4) (ram, 0xa72e24, 4), (const, 0x2ea, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x491534 | 119 |
| expr_239 | ExprNode | (unique, 0x100001ca, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | call | 0x491538 | 120 |
| expr_241 | ExprNode | (register, 0x4000, 4) (ram, 0x31fe70, 8), (unique, 0x1000003a, 8), (const, 0x... | — | — |
| stmt_242 | StmtNode | assignment | 0x491538 | 121 |
| expr_243 | ExprNode | (ram, 0xa72e24, 4) (ram, 0xa72e24, 4), (const, 0xb9, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x491538 | 122 |
| expr_245 | ExprNode | (ram, 0xa72bec, 1) (ram, 0xa72bec, 1), (const, 0xb9, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x491538 | 123 |
| expr_247 | ExprNode | (ram, 0xa72bed, 6) (ram, 0xa72bed, 6), (const, 0xb9, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x491538 | 124 |
| expr_249 | ExprNode | (ram, 0xa72bf3, 1) (ram, 0xa72bf3, 1), (const, 0xb9, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x491538 | 125 |
| expr_251 | ExprNode | (ram, 0xa72bf4, 7) (ram, 0xa72bf4, 7), (const, 0xb9, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x491538 | 126 |
| expr_253 | ExprNode | (ram, 0xa72c14, 1) (ram, 0xa72c14, 1), (const, 0xb9, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x491538 | 127 |
| expr_255 | ExprNode | (ram, 0xa72c18, 4) (ram, 0xa72c18, 4), (const, 0xb9, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x491538 | 128 |
| expr_257 | ExprNode | (ram, 0xa72c1c, 1) (ram, 0xa72c1c, 1), (const, 0xb9, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x491538 | 129 |
| expr_259 | ExprNode | (ram, 0xa72c48, 4) (ram, 0xa72c48, 4), (const, 0xb9, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x491538 | 130 |
| expr_261 | ExprNode | (ram, 0xa72c4c, 1) (ram, 0xa72c4c, 1), (const, 0xb9, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x491538 | 131 |
| expr_263 | ExprNode | (ram, 0xa72c78, 4) (ram, 0xa72c78, 4), (const, 0xb9, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x491538 | 132 |
| expr_265 | ExprNode | (ram, 0xa72c7c, 1) (ram, 0xa72c7c, 1), (const, 0xb9, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x491538 | 133 |
| expr_267 | ExprNode | (ram, 0xa72ca8, 4) (ram, 0xa72ca8, 4), (const, 0xb9, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x491538 | 134 |
| expr_269 | ExprNode | (ram, 0xa72cac, 1) (ram, 0xa72cac, 1), (const, 0xb9, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x491538 | 135 |
| expr_271 | ExprNode | (ram, 0xa72cd8, 4) (ram, 0xa72cd8, 4), (const, 0xb9, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x491538 | 136 |
| expr_273 | ExprNode | (ram, 0xa72cdc, 1) (ram, 0xa72cdc, 1), (const, 0xb9, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x491538 | 137 |
| expr_275 | ExprNode | (ram, 0xa72d08, 4) (ram, 0xa72d08, 4), (const, 0xb9, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x491538 | 138 |
| expr_277 | ExprNode | (ram, 0xa72d0c, 1) (ram, 0xa72d0c, 1), (const, 0xb9, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x491538 | 139 |
| expr_279 | ExprNode | (ram, 0xa72d38, 4) (ram, 0xa72d38, 4), (const, 0xb9, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x491538 | 140 |
| expr_281 | ExprNode | (ram, 0xa72d3c, 1) (ram, 0xa72d3c, 1), (const, 0xb9, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x491538 | 141 |
| expr_283 | ExprNode | (ram, 0xa72d68, 4) (ram, 0xa72d68, 4), (const, 0xb9, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x491538 | 142 |
| expr_285 | ExprNode | (unique, 0x1000003a, 8) (const, 0x83e7c7, 8) | — | — |
| stmt_286 | StmtNode | store | 0x491544 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x491544 | 144 |
| expr_289 | ExprNode | (ram, 0xa72e24, 4) (ram, 0xa72e24, 4), (const, 0xc0, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x491544 | 145 |
| expr_291 | ExprNode | (ram, 0xa72bec, 1) (ram, 0xa72bec, 1), (const, 0xc0, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x491544 | 146 |
| expr_293 | ExprNode | (ram, 0xa72bed, 6) (ram, 0xa72bed, 6), (const, 0xc0, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x491544 | 147 |
| expr_295 | ExprNode | (ram, 0xa72bf3, 1) (ram, 0xa72bf3, 1), (const, 0xc0, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x491544 | 148 |
| expr_297 | ExprNode | (ram, 0xa72bf4, 7) (ram, 0xa72bf4, 7), (const, 0xc0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x491544 | 149 |
| expr_299 | ExprNode | (ram, 0xa72c14, 1) (ram, 0xa72c14, 1), (const, 0xc0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x491544 | 150 |
| expr_301 | ExprNode | (ram, 0xa72c18, 4) (ram, 0xa72c18, 4), (const, 0xc0, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x491544 | 151 |
| expr_303 | ExprNode | (ram, 0xa72c1c, 1) (ram, 0xa72c1c, 1), (const, 0xc0, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x491544 | 152 |
| expr_305 | ExprNode | (ram, 0xa72c48, 4) (ram, 0xa72c48, 4), (const, 0xc0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x491544 | 153 |
| expr_307 | ExprNode | (ram, 0xa72c4c, 1) (ram, 0xa72c4c, 1), (const, 0xc0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x491544 | 154 |
| expr_309 | ExprNode | (ram, 0xa72c78, 4) (ram, 0xa72c78, 4), (const, 0xc0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x491544 | 155 |
| expr_311 | ExprNode | (ram, 0xa72c7c, 1) (ram, 0xa72c7c, 1), (const, 0xc0, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x491544 | 156 |
| expr_313 | ExprNode | (ram, 0xa72ca8, 4) (ram, 0xa72ca8, 4), (const, 0xc0, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x491544 | 157 |
| expr_315 | ExprNode | (ram, 0xa72cac, 1) (ram, 0xa72cac, 1), (const, 0xc0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x491544 | 158 |
| expr_317 | ExprNode | (ram, 0xa72cd8, 4) (ram, 0xa72cd8, 4), (const, 0xc0, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x491544 | 159 |
| expr_319 | ExprNode | (ram, 0xa72cdc, 1) (ram, 0xa72cdc, 1), (const, 0xc0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x491544 | 160 |
| expr_321 | ExprNode | (ram, 0xa72d08, 4) (ram, 0xa72d08, 4), (const, 0xc0, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x491544 | 161 |
| expr_323 | ExprNode | (ram, 0xa72d0c, 1) (ram, 0xa72d0c, 1), (const, 0xc0, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x491544 | 162 |
| expr_325 | ExprNode | (ram, 0xa72d38, 4) (ram, 0xa72d38, 4), (const, 0xc0, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x491544 | 163 |
| expr_327 | ExprNode | (ram, 0xa72d3c, 1) (ram, 0xa72d3c, 1), (const, 0xc0, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x491544 | 164 |
| expr_329 | ExprNode | (ram, 0xa72d68, 4) (ram, 0xa72d68, 4), (const, 0xc0, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x491544 | 165 |
| expr_331 | ExprNode | (unique, 0x10000052, 8) (const, 0x0, 8), (const, 0xa72bec, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x491544 | 166 |
| expr_333 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x10000052, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_334 | StmtNode | assignment | 0x491544 | 167 |
| expr_335 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e2, 8), (const, 0x2c, 8) | — | — |
| stmt_336 | StmtNode | store | 0x491548 | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x491548 | 169 |
| expr_339 | ExprNode | (ram, 0xa72e24, 4) (ram, 0xa72e24, 4), (const, 0xc3, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x491548 | 170 |
| expr_341 | ExprNode | (ram, 0xa72bec, 1) (ram, 0xa72bec, 1), (const, 0xc3, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x491548 | 171 |
| expr_343 | ExprNode | (ram, 0xa72bed, 6) (ram, 0xa72bed, 6), (const, 0xc3, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x491548 | 172 |
| expr_345 | ExprNode | (ram, 0xa72bf3, 1) (ram, 0xa72bf3, 1), (const, 0xc3, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x491548 | 173 |
| expr_347 | ExprNode | (ram, 0xa72bf4, 7) (ram, 0xa72bf4, 7), (const, 0xc3, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x491548 | 174 |
| expr_349 | ExprNode | (ram, 0xa72c14, 1) (ram, 0xa72c14, 1), (const, 0xc3, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x491548 | 175 |
| expr_351 | ExprNode | (ram, 0xa72c18, 4) (ram, 0xa72c18, 4), (const, 0xc3, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x491548 | 176 |
| expr_353 | ExprNode | (ram, 0xa72c1c, 1) (ram, 0xa72c1c, 1), (const, 0xc3, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x491548 | 177 |
| expr_355 | ExprNode | (ram, 0xa72c48, 4) (ram, 0xa72c48, 4), (const, 0xc3, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x491548 | 178 |
| expr_357 | ExprNode | (ram, 0xa72c4c, 1) (ram, 0xa72c4c, 1), (const, 0xc3, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x491548 | 179 |
| expr_359 | ExprNode | (ram, 0xa72c78, 4) (ram, 0xa72c78, 4), (const, 0xc3, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x491548 | 180 |
| expr_361 | ExprNode | (ram, 0xa72c7c, 1) (ram, 0xa72c7c, 1), (const, 0xc3, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x491548 | 181 |
| expr_363 | ExprNode | (ram, 0xa72ca8, 4) (ram, 0xa72ca8, 4), (const, 0xc3, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x491548 | 182 |
| expr_365 | ExprNode | (ram, 0xa72cac, 1) (ram, 0xa72cac, 1), (const, 0xc3, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x491548 | 183 |
| expr_367 | ExprNode | (ram, 0xa72cd8, 4) (ram, 0xa72cd8, 4), (const, 0xc3, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x491548 | 184 |
| expr_369 | ExprNode | (ram, 0xa72cdc, 1) (ram, 0xa72cdc, 1), (const, 0xc3, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x491548 | 185 |
| expr_371 | ExprNode | (ram, 0xa72d08, 4) (ram, 0xa72d08, 4), (const, 0xc3, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x491548 | 186 |
| expr_373 | ExprNode | (ram, 0xa72d0c, 1) (ram, 0xa72d0c, 1), (const, 0xc3, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x491548 | 187 |
| expr_375 | ExprNode | (ram, 0xa72d38, 4) (ram, 0xa72d38, 4), (const, 0xc3, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x491548 | 188 |
| expr_377 | ExprNode | (ram, 0xa72d3c, 1) (ram, 0xa72d3c, 1), (const, 0xc3, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x491548 | 189 |
| expr_379 | ExprNode | (ram, 0xa72d68, 4) (ram, 0xa72d68, 4), (const, 0xc3, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x491548 | 190 |
| expr_381 | ExprNode | (unique, 0x10000042, 8) (const, 0x0, 8), (const, 0xa72bec, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x491548 | 191 |
| expr_383 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x10000042, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_384 | StmtNode | assignment | 0x491548 | 192 |
| expr_385 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000f2, 8), (const, 0x28, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x49154c | 193 |
| expr_387 | ExprNode | (ram, 0xa72e24, 4) (ram, 0xa72e24, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x49154c | 194 |
| expr_389 | ExprNode | (ram, 0xa72bec, 1) (ram, 0xa72bec, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x49154c | 195 |
| expr_391 | ExprNode | (ram, 0xa72bed, 6) (ram, 0xa72bed, 6) | — | — |
| stmt_392 | StmtNode | assignment | 0x49154c | 196 |
| expr_393 | ExprNode | (ram, 0xa72bf3, 1) (ram, 0xa72bf3, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x49154c | 197 |
| expr_395 | ExprNode | (ram, 0xa72bf4, 7) (ram, 0xa72bf4, 7) | — | — |
| stmt_396 | StmtNode | assignment | 0x49154c | 198 |
| expr_397 | ExprNode | (ram, 0xa72c14, 1) (ram, 0xa72c14, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x49154c | 199 |
| expr_399 | ExprNode | (ram, 0xa72c18, 4) (ram, 0xa72c18, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x49154c | 200 |
| expr_401 | ExprNode | (ram, 0xa72c1c, 1) (ram, 0xa72c1c, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x49154c | 201 |
| expr_403 | ExprNode | (ram, 0xa72c48, 4) (ram, 0xa72c48, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x49154c | 202 |
| expr_405 | ExprNode | (ram, 0xa72c4c, 1) (ram, 0xa72c4c, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x49154c | 203 |
| expr_407 | ExprNode | (ram, 0xa72c78, 4) (ram, 0xa72c78, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x49154c | 204 |
| expr_409 | ExprNode | (ram, 0xa72c7c, 1) (ram, 0xa72c7c, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x49154c | 205 |
| expr_411 | ExprNode | (ram, 0xa72ca8, 4) (ram, 0xa72ca8, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x49154c | 206 |
| expr_413 | ExprNode | (ram, 0xa72cac, 1) (ram, 0xa72cac, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x49154c | 207 |
| expr_415 | ExprNode | (ram, 0xa72cd8, 4) (ram, 0xa72cd8, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x49154c | 208 |
| expr_417 | ExprNode | (ram, 0xa72cdc, 1) (ram, 0xa72cdc, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x49154c | 209 |
| expr_419 | ExprNode | (ram, 0xa72d08, 4) (ram, 0xa72d08, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x49154c | 210 |
| expr_421 | ExprNode | (ram, 0xa72d0c, 1) (ram, 0xa72d0c, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x49154c | 211 |
| expr_423 | ExprNode | (ram, 0xa72d38, 4) (ram, 0xa72d38, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x49154c | 212 |
| expr_425 | ExprNode | (ram, 0xa72d3c, 1) (ram, 0xa72d3c, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x49154c | 213 |
| expr_427 | ExprNode | (ram, 0xa72d68, 4) (ram, 0xa72d68, 4) | — | — |
| stmt_428 | StmtNode | return | 0x491558 | 214 |
| expr_429 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x491558 | 215 |
| expr_431 | ExprNode | (ram, 0xa72e24, 4) (ram, 0xa72e24, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x491558 | 216 |
| expr_433 | ExprNode | (ram, 0xa72bec, 1) (ram, 0xa72bec, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x491558 | 217 |
| expr_435 | ExprNode | (ram, 0xa72bed, 6) (ram, 0xa72bed, 6) | — | — |
| stmt_436 | StmtNode | assignment | 0x491558 | 218 |
| expr_437 | ExprNode | (ram, 0xa72bf3, 1) (ram, 0xa72bf3, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x491558 | 219 |
| expr_439 | ExprNode | (ram, 0xa72bf4, 7) (ram, 0xa72bf4, 7) | — | — |
| stmt_440 | StmtNode | assignment | 0x491558 | 220 |
| expr_441 | ExprNode | (ram, 0xa72c14, 1) (ram, 0xa72c14, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x491558 | 221 |
| expr_443 | ExprNode | (ram, 0xa72c18, 4) (ram, 0xa72c18, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x491558 | 222 |
| expr_445 | ExprNode | (ram, 0xa72c1c, 1) (ram, 0xa72c1c, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x491558 | 223 |
| expr_447 | ExprNode | (ram, 0xa72c48, 4) (ram, 0xa72c48, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x491558 | 224 |
| expr_449 | ExprNode | (ram, 0xa72c4c, 1) (ram, 0xa72c4c, 1) | — | — |
| stmt_450 | StmtNode | assignment | 0x491558 | 225 |
| expr_451 | ExprNode | (ram, 0xa72c78, 4) (ram, 0xa72c78, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x491558 | 226 |
| expr_453 | ExprNode | (ram, 0xa72c7c, 1) (ram, 0xa72c7c, 1) | — | — |
| stmt_454 | StmtNode | assignment | 0x491558 | 227 |
| expr_455 | ExprNode | (ram, 0xa72ca8, 4) (ram, 0xa72ca8, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x491558 | 228 |
| expr_457 | ExprNode | (ram, 0xa72cac, 1) (ram, 0xa72cac, 1) | — | — |
| stmt_458 | StmtNode | assignment | 0x491558 | 229 |
| expr_459 | ExprNode | (ram, 0xa72cd8, 4) (ram, 0xa72cd8, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x491558 | 230 |
| expr_461 | ExprNode | (ram, 0xa72cdc, 1) (ram, 0xa72cdc, 1) | — | — |
| stmt_462 | StmtNode | assignment | 0x491558 | 231 |
| expr_463 | ExprNode | (ram, 0xa72d08, 4) (ram, 0xa72d08, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x491558 | 232 |
| expr_465 | ExprNode | (ram, 0xa72d0c, 1) (ram, 0xa72d0c, 1) | — | — |
| stmt_466 | StmtNode | assignment | 0x491558 | 233 |
| expr_467 | ExprNode | (ram, 0xa72d38, 4) (ram, 0xa72d38, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x491558 | 234 |
| expr_469 | ExprNode | (ram, 0xa72d3c, 1) (ram, 0xa72d3c, 1) | — | — |
| stmt_470 | StmtNode | assignment | 0x491558 | 235 |
| expr_471 | ExprNode | (ram, 0xa72d68, 4) (ram, 0xa72d68, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x491558 | 236 |
| expr_473 | ExprNode | (ram, 0xa72e24, 4) (const, 0x0, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x491558 | 237 |
| expr_475 | ExprNode | (ram, 0xa72bec, 1) (ram, 0xa72bec, 1) | — | — |
| stmt_476 | StmtNode | assignment | 0x491558 | 238 |
| expr_477 | ExprNode | (ram, 0xa72bed, 6) (ram, 0xa72bed, 6) | — | — |
| stmt_478 | StmtNode | assignment | 0x491558 | 239 |
| expr_479 | ExprNode | (ram, 0xa72bf3, 1) (ram, 0xa72bf3, 1) | — | — |
| stmt_480 | StmtNode | assignment | 0x491558 | 240 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x491414 | (register, 0x4098, 8) = ptrsub((const, 0x0, 8), (const, 0xa72bec, 8)) | (register, 0x4098, 8) | (const, 0x0, 8), (const, 0xa72bec, 8) | inferred |
| 1 | 0x491420 | (ram, 0xa72c18, 4) = copy((const, 0x0, 4)) | (ram, 0xa72c18, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x491424 | (unique, 0x10000252, 8) = (const, 0x10000000, 4)((const, 0x693c925900491424, 8)) | (unique, 0x10000252, 8) | (const, 0x10000000, 4), (const, 0x693c925900491424, 8) | inferred |
| 3 | 0x491424 | (const, 0x10000004, 4)((unique, 0x10000262, 8), (unique, 0x10000252, 8), (const, 0xf, 4)) |  | (const, 0x10000004, 4), (unique, 0x10000262, 8), (unique, 0x1000025... | inferred |
| 4 | 0x491424 | (unique, 0x1000025a, 8) = ptrsub((const, 0x0, 8), (const, 0xa72bec, 8)) | (unique, 0x1000025a, 8) | (const, 0x0, 8), (const, 0xa72bec, 8) | inferred |
| 5 | 0x491424 | (unique, 0x10000262, 8) = ptrsub((unique, 0x1000025a, 8), (const, 0x0, 8)) | (unique, 0x10000262, 8) | (unique, 0x1000025a, 8), (const, 0x0, 8) | inferred |
| 6 | 0x491424 | (ram, 0xa72bec, 1) = indirect((const, 0x0, 1), (const, 0x301, 4)) | (ram, 0xa72bec, 1) | (const, 0x0, 1), (const, 0x301, 4) | inferred |
| 7 | 0x491424 | (ram, 0xa72bf3, 1) = indirect((const, 0x0, 1), (const, 0x301, 4)) | (ram, 0xa72bf3, 1) | (const, 0x0, 1), (const, 0x301, 4) | inferred |
| 8 | 0x491424 | (ram, 0xa72bed, 6) = indirect((const, 0x0, 6), (const, 0x301, 4)) | (ram, 0xa72bed, 6) | (const, 0x0, 6), (const, 0x301, 4) | inferred |
| 9 | 0x491424 | (ram, 0xa72bf4, 7) = indirect((const, 0x0, 7), (const, 0x301, 4)) | (ram, 0xa72bf4, 7) | (const, 0x0, 7), (const, 0x301, 4) | inferred |
| 10 | 0x49142c | (ram, 0xa72c1c, 1) = copy((const, 0x0, 1)) | (ram, 0xa72c1c, 1) | (const, 0x0, 1) | inferred |
| 11 | 0x491430 | (ram, 0xa72c48, 4) = copy((const, 0x0, 4)) | (ram, 0xa72c48, 4) | (const, 0x0, 4) | inferred |
| 12 | 0x491434 | (ram, 0xa72c4c, 1) = copy((const, 0x0, 1)) | (ram, 0xa72c4c, 1) | (const, 0x0, 1) | inferred |
| 13 | 0x491438 | (ram, 0xa72c78, 4) = copy((const, 0x0, 4)) | (ram, 0xa72c78, 4) | (const, 0x0, 4) | inferred |
| 14 | 0x49143c | (ram, 0xa72c7c, 1) = copy((const, 0x0, 1)) | (ram, 0xa72c7c, 1) | (const, 0x0, 1) | inferred |
| 15 | 0x491440 | (ram, 0xa72ca8, 4) = copy((const, 0x0, 4)) | (ram, 0xa72ca8, 4) | (const, 0x0, 4) | inferred |
| 16 | 0x491444 | (ram, 0xa72cac, 1) = copy((const, 0x0, 1)) | (ram, 0xa72cac, 1) | (const, 0x0, 1) | inferred |
| 17 | 0x491448 | (ram, 0xa72cd8, 4) = copy((const, 0x0, 4)) | (ram, 0xa72cd8, 4) | (const, 0x0, 4) | inferred |
| 18 | 0x49144c | (ram, 0xa72cdc, 1) = copy((const, 0x0, 1)) | (ram, 0xa72cdc, 1) | (const, 0x0, 1) | inferred |
| 19 | 0x491450 | (ram, 0xa72d08, 4) = copy((const, 0x0, 4)) | (ram, 0xa72d08, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x491454 | (ram, 0xa72d0c, 1) = copy((const, 0x0, 1)) | (ram, 0xa72d0c, 1) | (const, 0x0, 1) | inferred |
| 21 | 0x491458 | (ram, 0xa72d38, 4) = copy((const, 0x0, 4)) | (ram, 0xa72d38, 4) | (const, 0x0, 4) | inferred |
| 22 | 0x49145c | (ram, 0xa72d3c, 1) = copy((const, 0x0, 1)) | (ram, 0xa72d3c, 1) | (const, 0x0, 1) | inferred |
| 23 | 0x491460 | (ram, 0xa72d68, 4) = copy((const, 0x0, 4)) | (ram, 0xa72d68, 4) | (const, 0x0, 4) | inferred |
| 24 | 0x491468 | (register, 0x4000, 4) = (ram, 0x31fe70, 8)((unique, 0x10000032, 8), (const, 0x0, 1)) | (register, 0x4000, 4) | (ram, 0x31fe70, 8), (unique, 0x10000032, 8), (const, 0x0, 1) | inferred |
| 25 | 0x491468 | (ram, 0xa72e24, 4) = indirect((ram, 0xa72e24, 4), (const, 0x61, 4)) | (ram, 0xa72e24, 4) | (ram, 0xa72e24, 4), (const, 0x61, 4) | inferred |
| 26 | 0x491468 | (ram, 0xa72bec, 1) = indirect((ram, 0xa72bec, 1), (const, 0x61, 4)) | (ram, 0xa72bec, 1) | (ram, 0xa72bec, 1), (const, 0x61, 4) | inferred |
| 27 | 0x491468 | (ram, 0xa72bed, 6) = indirect((ram, 0xa72bed, 6), (const, 0x61, 4)) | (ram, 0xa72bed, 6) | (ram, 0xa72bed, 6), (const, 0x61, 4) | inferred |
| 28 | 0x491468 | (ram, 0xa72bf3, 1) = indirect((ram, 0xa72bf3, 1), (const, 0x61, 4)) | (ram, 0xa72bf3, 1) | (ram, 0xa72bf3, 1), (const, 0x61, 4) | inferred |
| 29 | 0x491468 | (ram, 0xa72bf4, 7) = indirect((ram, 0xa72bf4, 7), (const, 0x61, 4)) | (ram, 0xa72bf4, 7) | (ram, 0xa72bf4, 7), (const, 0x61, 4) | inferred |
| 30 | 0x491468 | (ram, 0xa72c14, 1) = indirect((ram, 0xa72c14, 1), (const, 0x61, 4)) | (ram, 0xa72c14, 1) | (ram, 0xa72c14, 1), (const, 0x61, 4) | inferred |
| 31 | 0x491468 | (ram, 0xa72c18, 4) = indirect((ram, 0xa72c18, 4), (const, 0x61, 4)) | (ram, 0xa72c18, 4) | (ram, 0xa72c18, 4), (const, 0x61, 4) | inferred |
| 32 | 0x491468 | (ram, 0xa72c1c, 1) = indirect((ram, 0xa72c1c, 1), (const, 0x61, 4)) | (ram, 0xa72c1c, 1) | (ram, 0xa72c1c, 1), (const, 0x61, 4) | inferred |
| 33 | 0x491468 | (ram, 0xa72c48, 4) = indirect((ram, 0xa72c48, 4), (const, 0x61, 4)) | (ram, 0xa72c48, 4) | (ram, 0xa72c48, 4), (const, 0x61, 4) | inferred |
| 34 | 0x491468 | (ram, 0xa72c4c, 1) = indirect((ram, 0xa72c4c, 1), (const, 0x61, 4)) | (ram, 0xa72c4c, 1) | (ram, 0xa72c4c, 1), (const, 0x61, 4) | inferred |
| 35 | 0x491468 | (ram, 0xa72c78, 4) = indirect((ram, 0xa72c78, 4), (const, 0x61, 4)) | (ram, 0xa72c78, 4) | (ram, 0xa72c78, 4), (const, 0x61, 4) | inferred |
| 36 | 0x491468 | (ram, 0xa72c7c, 1) = indirect((ram, 0xa72c7c, 1), (const, 0x61, 4)) | (ram, 0xa72c7c, 1) | (ram, 0xa72c7c, 1), (const, 0x61, 4) | inferred |
| 37 | 0x491468 | (ram, 0xa72ca8, 4) = indirect((ram, 0xa72ca8, 4), (const, 0x61, 4)) | (ram, 0xa72ca8, 4) | (ram, 0xa72ca8, 4), (const, 0x61, 4) | inferred |
| 38 | 0x491468 | (ram, 0xa72cac, 1) = indirect((ram, 0xa72cac, 1), (const, 0x61, 4)) | (ram, 0xa72cac, 1) | (ram, 0xa72cac, 1), (const, 0x61, 4) | inferred |
| 39 | 0x491468 | (ram, 0xa72cd8, 4) = indirect((ram, 0xa72cd8, 4), (const, 0x61, 4)) | (ram, 0xa72cd8, 4) | (ram, 0xa72cd8, 4), (const, 0x61, 4) | inferred |
| 40 | 0x491468 | (ram, 0xa72cdc, 1) = indirect((ram, 0xa72cdc, 1), (const, 0x61, 4)) | (ram, 0xa72cdc, 1) | (ram, 0xa72cdc, 1), (const, 0x61, 4) | inferred |
| 41 | 0x491468 | (ram, 0xa72d08, 4) = indirect((ram, 0xa72d08, 4), (const, 0x61, 4)) | (ram, 0xa72d08, 4) | (ram, 0xa72d08, 4), (const, 0x61, 4) | inferred |
| 42 | 0x491468 | (ram, 0xa72d0c, 1) = indirect((ram, 0xa72d0c, 1), (const, 0x61, 4)) | (ram, 0xa72d0c, 1) | (ram, 0xa72d0c, 1), (const, 0x61, 4) | inferred |
| 43 | 0x491468 | (ram, 0xa72d38, 4) = indirect((ram, 0xa72d38, 4), (const, 0x61, 4)) | (ram, 0xa72d38, 4) | (ram, 0xa72d38, 4), (const, 0x61, 4) | inferred |
| 44 | 0x491468 | (ram, 0xa72d3c, 1) = indirect((ram, 0xa72d3c, 1), (const, 0x61, 4)) | (ram, 0xa72d3c, 1) | (ram, 0xa72d3c, 1), (const, 0x61, 4) | inferred |
| 45 | 0x491468 | (ram, 0xa72d68, 4) = indirect((ram, 0xa72d68, 4), (const, 0x61, 4)) | (ram, 0xa72d68, 4) | (ram, 0xa72d68, 4), (const, 0x61, 4) | inferred |
| 46 | 0x491468 | (unique, 0x10000032, 8) = copy((const, 0x83e7b8, 8)) | (unique, 0x10000032, 8) | (const, 0x83e7b8, 8) | inferred |
| 47 | 0x49147c | (ram, 0xa72c14, 1) = copy((const, 0x1, 1)) | (ram, 0xa72c14, 1) | (const, 0x1, 1) | inferred |
| 48 | 0x491480 | (ram, 0xa72e24, 4) = copy((const, 0x0, 4)) | (ram, 0xa72e24, 4) | (const, 0x0, 4) | inferred |
| 49 | 0x491484 | (unique, 0x31500, 1) = int_equal((ram, 0xa72bec, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa72bec, 1), (const, 0x0, 1) | inferred |
| 50 | 0x491484 | if ((unique, 0x31500, 1)) goto (ram, 0x4914e0, 1) |  | (ram, 0x4914e0, 1), (unique, 0x31500, 1) | inferred |
| 51 | 0x49148c | (unique, 0x10000062, 8) = ptrsub((const, 0x0, 8), (const, 0xa72bec, 8)) | (unique, 0x10000062, 8) | (const, 0x0, 8), (const, 0xa72bec, 8) | inferred |
| 52 | 0x49148c | (register, 0x4040, 8) = ptradd((unique, 0x10000062, 8), (const, 0x1, 8), (const, 0x30, 8)) | (register, 0x4040, 8) | (unique, 0x10000062, 8), (const, 0x1, 8), (const, 0x30, 8) | inferred |
| 53 | 0x491490 | (unique, 0x31500, 1) = int_equal((ram, 0xa72c1c, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa72c1c, 1), (const, 0x0, 1) | inferred |
| 54 | 0x491490 | if ((unique, 0x31500, 1)) goto (ram, 0x4914ec, 1) |  | (ram, 0x4914ec, 1), (unique, 0x31500, 1) | inferred |
| 55 | 0x491498 | (unique, 0x1000006a, 8) = ptrsub((const, 0x0, 8), (const, 0xa72bec, 8)) | (unique, 0x1000006a, 8) | (const, 0x0, 8), (const, 0xa72bec, 8) | inferred |
| 56 | 0x491498 | (register, 0x4040, 8) = ptradd((unique, 0x1000006a, 8), (const, 0x2, 8), (const, 0x30, 8)) | (register, 0x4040, 8) | (unique, 0x1000006a, 8), (const, 0x2, 8), (const, 0x30, 8) | inferred |
| 57 | 0x49149c | (unique, 0x31500, 1) = int_equal((ram, 0xa72c4c, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa72c4c, 1), (const, 0x0, 1) | inferred |
| 58 | 0x49149c | if ((unique, 0x31500, 1)) goto (ram, 0x4914f4, 1) |  | (ram, 0x4914f4, 1), (unique, 0x31500, 1) | inferred |
| 59 | 0x4914a4 | (unique, 0x10000072, 8) = ptrsub((const, 0x0, 8), (const, 0xa72bec, 8)) | (unique, 0x10000072, 8) | (const, 0x0, 8), (const, 0xa72bec, 8) | inferred |
| 60 | 0x4914a4 | (register, 0x4040, 8) = ptradd((unique, 0x10000072, 8), (const, 0x3, 8), (const, 0x30, 8)) | (register, 0x4040, 8) | (unique, 0x10000072, 8), (const, 0x3, 8), (const, 0x30, 8) | inferred |
| 61 | 0x4914a8 | (unique, 0x31500, 1) = int_equal((ram, 0xa72c7c, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa72c7c, 1), (const, 0x0, 1) | inferred |
| 62 | 0x4914a8 | if ((unique, 0x31500, 1)) goto (ram, 0x4914fc, 1) |  | (ram, 0x4914fc, 1), (unique, 0x31500, 1) | inferred |
| 63 | 0x4914b0 | (unique, 0x1000007a, 8) = ptrsub((const, 0x0, 8), (const, 0xa72bec, 8)) | (unique, 0x1000007a, 8) | (const, 0x0, 8), (const, 0xa72bec, 8) | inferred |
| 64 | 0x4914b0 | (register, 0x4040, 8) = ptradd((unique, 0x1000007a, 8), (const, 0x4, 8), (const, 0x30, 8)) | (register, 0x4040, 8) | (unique, 0x1000007a, 8), (const, 0x4, 8), (const, 0x30, 8) | inferred |
| 65 | 0x4914b4 | (unique, 0x31500, 1) = int_equal((ram, 0xa72cac, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa72cac, 1), (const, 0x0, 1) | inferred |
| 66 | 0x4914b4 | if ((unique, 0x31500, 1)) goto (ram, 0x491504, 1) |  | (ram, 0x491504, 1), (unique, 0x31500, 1) | inferred |
| 67 | 0x4914bc | (unique, 0x10000082, 8) = ptrsub((const, 0x0, 8), (const, 0xa72bec, 8)) | (unique, 0x10000082, 8) | (const, 0x0, 8), (const, 0xa72bec, 8) | inferred |
| 68 | 0x4914bc | (register, 0x4040, 8) = ptradd((unique, 0x10000082, 8), (const, 0x5, 8), (const, 0x30, 8)) | (register, 0x4040, 8) | (unique, 0x10000082, 8), (const, 0x5, 8), (const, 0x30, 8) | inferred |
| 69 | 0x4914c0 | (unique, 0x31500, 1) = int_equal((ram, 0xa72cdc, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa72cdc, 1), (const, 0x0, 1) | inferred |
| 70 | 0x4914c0 | if ((unique, 0x31500, 1)) goto (ram, 0x49150c, 1) |  | (ram, 0x49150c, 1), (unique, 0x31500, 1) | inferred |
| 71 | 0x4914c8 | (unique, 0x31500, 1) = int_equal((ram, 0xa72d0c, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa72d0c, 1), (const, 0x0, 1) | inferred |
| 72 | 0x4914c8 | if ((unique, 0x31500, 1)) goto (ram, 0x491514, 1) |  | (ram, 0x491514, 1), (unique, 0x31500, 1) | inferred |
| 73 | 0x4914d0 | (unique, 0x31300, 1) = int_notequal((ram, 0xa72d3c, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xa72d3c, 1), (const, 0x0, 1) | inferred |
| 74 | 0x4914d0 | if ((unique, 0x31300, 1)) goto (ram, 0x49154c, 1) |  | (ram, 0x49154c, 1), (unique, 0x31300, 1) | inferred |
| 75 | 0x4914d4 | (unique, 0x10000092, 8) = ptrsub((const, 0x0, 8), (const, 0xa72bec, 8)) | (unique, 0x10000092, 8) | (const, 0x0, 8), (const, 0xa72bec, 8) | inferred |
| 76 | 0x4914d4 | (unique, 0x23700, 8) = ptradd((unique, 0x10000092, 8), (const, 0x7, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (unique, 0x10000092, 8), (const, 0x7, 8), (const, 0x30, 8) | inferred |
| 77 | 0x4914d8 | (register, 0x40a8, 8) = copy((const, 0x7, 8)) | (register, 0x40a8, 8) | (const, 0x7, 8) | inferred |
| 78 | 0x4914dc | branch((ram, 0x49151c, 1)) |  | (ram, 0x49151c, 1) | inferred |
| 79 | 0x4914e0 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 80 | 0x4914e8 | branch((ram, 0x49151c, 1)) |  | (ram, 0x49151c, 1) | inferred |
| 81 | 0x4914ec | (register, 0x40a8, 8) = copy((const, 0x1, 8)) | (register, 0x40a8, 8) | (const, 0x1, 8) | inferred |
| 82 | 0x4914f0 | branch((ram, 0x49151c, 1)) |  | (ram, 0x49151c, 1) | inferred |
| 83 | 0x4914f4 | (register, 0x40a8, 8) = copy((const, 0x2, 8)) | (register, 0x40a8, 8) | (const, 0x2, 8) | inferred |
| 84 | 0x4914f8 | branch((ram, 0x49151c, 1)) |  | (ram, 0x49151c, 1) | inferred |
| 85 | 0x4914fc | (register, 0x40a8, 8) = copy((const, 0x3, 8)) | (register, 0x40a8, 8) | (const, 0x3, 8) | inferred |
| 86 | 0x491500 | branch((ram, 0x49151c, 1)) |  | (ram, 0x49151c, 1) | inferred |
| 87 | 0x491504 | (register, 0x40a8, 8) = copy((const, 0x4, 8)) | (register, 0x40a8, 8) | (const, 0x4, 8) | inferred |
| 88 | 0x491508 | branch((ram, 0x49151c, 1)) |  | (ram, 0x49151c, 1) | inferred |
| 89 | 0x49150c | (register, 0x40a8, 8) = copy((const, 0x5, 8)) | (register, 0x40a8, 8) | (const, 0x5, 8) | inferred |
| 90 | 0x491510 | branch((ram, 0x49151c, 1)) |  | (ram, 0x49151c, 1) | inferred |
| 91 | 0x491514 | (unique, 0x1000008a, 8) = ptrsub((const, 0x0, 8), (const, 0xa72bec, 8)) | (unique, 0x1000008a, 8) | (const, 0x0, 8), (const, 0xa72bec, 8) | inferred |
| 92 | 0x491514 | (unique, 0x23700, 8) = ptradd((unique, 0x1000008a, 8), (const, 0x6, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (unique, 0x1000008a, 8), (const, 0x6, 8), (const, 0x30, 8) | inferred |
| 93 | 0x491518 | (register, 0x40a8, 8) = copy((const, 0x6, 8)) | (register, 0x40a8, 8) | (const, 0x6, 8) | inferred |
| 94 | 0x49151c | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4098, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4040, 8), ... | inferred |
| 95 | 0x49151c | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)... | inferred |
| 96 | 0x491530 | (unique, 0x1000024a, 8) = (const, 0x10000000, 4)((const, 0x3b36f25c00491530, 8)) | (unique, 0x1000024a, 8) | (const, 0x10000000, 4), (const, 0x3b36f25c00491530, 8) | inferred |
| 97 | 0x491530 | (const, 0x10000004, 4)((unique, 0x100001ca, 8), (unique, 0x1000024a, 8), (const, 0x12, 4)) |  | (const, 0x10000004, 4), (unique, 0x100001ca, 8), (unique, 0x1000024... | inferred |
| 98 | 0x491530 | (ram, 0xa72d68, 4) = indirect((ram, 0xa72d68, 4), (const, 0x2ea, 4)) | (ram, 0xa72d68, 4) | (ram, 0xa72d68, 4), (const, 0x2ea, 4) | inferred |
| 99 | 0x491530 | (ram, 0xa72d3c, 1) = indirect((ram, 0xa72d3c, 1), (const, 0x2ea, 4)) | (ram, 0xa72d3c, 1) | (ram, 0xa72d3c, 1), (const, 0x2ea, 4) | inferred |
| 100 | 0x491530 | (ram, 0xa72d38, 4) = indirect((ram, 0xa72d38, 4), (const, 0x2ea, 4)) | (ram, 0xa72d38, 4) | (ram, 0xa72d38, 4), (const, 0x2ea, 4) | inferred |
| 101 | 0x491530 | (ram, 0xa72d0c, 1) = indirect((ram, 0xa72d0c, 1), (const, 0x2ea, 4)) | (ram, 0xa72d0c, 1) | (ram, 0xa72d0c, 1), (const, 0x2ea, 4) | inferred |
| 102 | 0x491530 | (ram, 0xa72d08, 4) = indirect((ram, 0xa72d08, 4), (const, 0x2ea, 4)) | (ram, 0xa72d08, 4) | (ram, 0xa72d08, 4), (const, 0x2ea, 4) | inferred |
| 103 | 0x491530 | (ram, 0xa72cdc, 1) = indirect((ram, 0xa72cdc, 1), (const, 0x2ea, 4)) | (ram, 0xa72cdc, 1) | (ram, 0xa72cdc, 1), (const, 0x2ea, 4) | inferred |
| 104 | 0x491530 | (ram, 0xa72cd8, 4) = indirect((ram, 0xa72cd8, 4), (const, 0x2ea, 4)) | (ram, 0xa72cd8, 4) | (ram, 0xa72cd8, 4), (const, 0x2ea, 4) | inferred |
| 105 | 0x491530 | (ram, 0xa72cac, 1) = indirect((ram, 0xa72cac, 1), (const, 0x2ea, 4)) | (ram, 0xa72cac, 1) | (ram, 0xa72cac, 1), (const, 0x2ea, 4) | inferred |
| 106 | 0x491530 | (ram, 0xa72ca8, 4) = indirect((ram, 0xa72ca8, 4), (const, 0x2ea, 4)) | (ram, 0xa72ca8, 4) | (ram, 0xa72ca8, 4), (const, 0x2ea, 4) | inferred |
| 107 | 0x491530 | (ram, 0xa72c7c, 1) = indirect((ram, 0xa72c7c, 1), (const, 0x2ea, 4)) | (ram, 0xa72c7c, 1) | (ram, 0xa72c7c, 1), (const, 0x2ea, 4) | inferred |
| 108 | 0x491530 | (ram, 0xa72c78, 4) = indirect((ram, 0xa72c78, 4), (const, 0x2ea, 4)) | (ram, 0xa72c78, 4) | (ram, 0xa72c78, 4), (const, 0x2ea, 4) | inferred |
| 109 | 0x491530 | (ram, 0xa72c4c, 1) = indirect((ram, 0xa72c4c, 1), (const, 0x2ea, 4)) | (ram, 0xa72c4c, 1) | (ram, 0xa72c4c, 1), (const, 0x2ea, 4) | inferred |
| 110 | 0x491530 | (ram, 0xa72c48, 4) = indirect((ram, 0xa72c48, 4), (const, 0x2ea, 4)) | (ram, 0xa72c48, 4) | (ram, 0xa72c48, 4), (const, 0x2ea, 4) | inferred |
| 111 | 0x491530 | (ram, 0xa72c1c, 1) = indirect((ram, 0xa72c1c, 1), (const, 0x2ea, 4)) | (ram, 0xa72c1c, 1) | (ram, 0xa72c1c, 1), (const, 0x2ea, 4) | inferred |
| 112 | 0x491530 | (ram, 0xa72c18, 4) = indirect((register, 0x4000, 4), (const, 0x2ea, 4)) | (ram, 0xa72c18, 4) | (register, 0x4000, 4), (const, 0x2ea, 4) | inferred |
| 113 | 0x491530 | (ram, 0xa72c14, 1) = indirect((ram, 0xa72c14, 1), (const, 0x2ea, 4)) | (ram, 0xa72c14, 1) | (ram, 0xa72c14, 1), (const, 0x2ea, 4) | inferred |
| 114 | 0x491530 | (ram, 0xa72bf4, 7) = indirect((ram, 0xa72bf4, 7), (const, 0x2ea, 4)) | (ram, 0xa72bf4, 7) | (ram, 0xa72bf4, 7), (const, 0x2ea, 4) | inferred |
| 115 | 0x491530 | (ram, 0xa72bf3, 1) = indirect((ram, 0xa72bf3, 1), (const, 0x2ea, 4)) | (ram, 0xa72bf3, 1) | (ram, 0xa72bf3, 1), (const, 0x2ea, 4) | inferred |
| 116 | 0x491530 | (ram, 0xa72bed, 6) = indirect((ram, 0xa72bed, 6), (const, 0x2ea, 4)) | (ram, 0xa72bed, 6) | (ram, 0xa72bed, 6), (const, 0x2ea, 4) | inferred |
| 117 | 0x491530 | (ram, 0xa72bec, 1) = indirect((ram, 0xa72bec, 1), (const, 0x2ea, 4)) | (ram, 0xa72bec, 1) | (ram, 0xa72bec, 1), (const, 0x2ea, 4) | inferred |
| 118 | 0x491530 | (ram, 0xa72e24, 4) = indirect((ram, 0xa72e24, 4), (const, 0x2ea, 4)) | (ram, 0xa72e24, 4) | (ram, 0xa72e24, 4), (const, 0x2ea, 4) | inferred |
| 119 | 0x491534 | (unique, 0x100001ca, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 120 | 0x491538 | (register, 0x4000, 4) = (ram, 0x31fe70, 8)((unique, 0x1000003a, 8), (const, 0x0, 1)) | (register, 0x4000, 4) | (ram, 0x31fe70, 8), (unique, 0x1000003a, 8), (const, 0x0, 1) | inferred |
| 121 | 0x491538 | (ram, 0xa72e24, 4) = indirect((ram, 0xa72e24, 4), (const, 0xb9, 4)) | (ram, 0xa72e24, 4) | (ram, 0xa72e24, 4), (const, 0xb9, 4) | inferred |
| 122 | 0x491538 | (ram, 0xa72bec, 1) = indirect((ram, 0xa72bec, 1), (const, 0xb9, 4)) | (ram, 0xa72bec, 1) | (ram, 0xa72bec, 1), (const, 0xb9, 4) | inferred |
| 123 | 0x491538 | (ram, 0xa72bed, 6) = indirect((ram, 0xa72bed, 6), (const, 0xb9, 4)) | (ram, 0xa72bed, 6) | (ram, 0xa72bed, 6), (const, 0xb9, 4) | inferred |
| 124 | 0x491538 | (ram, 0xa72bf3, 1) = indirect((ram, 0xa72bf3, 1), (const, 0xb9, 4)) | (ram, 0xa72bf3, 1) | (ram, 0xa72bf3, 1), (const, 0xb9, 4) | inferred |
| 125 | 0x491538 | (ram, 0xa72bf4, 7) = indirect((ram, 0xa72bf4, 7), (const, 0xb9, 4)) | (ram, 0xa72bf4, 7) | (ram, 0xa72bf4, 7), (const, 0xb9, 4) | inferred |
| 126 | 0x491538 | (ram, 0xa72c14, 1) = indirect((ram, 0xa72c14, 1), (const, 0xb9, 4)) | (ram, 0xa72c14, 1) | (ram, 0xa72c14, 1), (const, 0xb9, 4) | inferred |
| 127 | 0x491538 | (ram, 0xa72c18, 4) = indirect((ram, 0xa72c18, 4), (const, 0xb9, 4)) | (ram, 0xa72c18, 4) | (ram, 0xa72c18, 4), (const, 0xb9, 4) | inferred |
| 128 | 0x491538 | (ram, 0xa72c1c, 1) = indirect((ram, 0xa72c1c, 1), (const, 0xb9, 4)) | (ram, 0xa72c1c, 1) | (ram, 0xa72c1c, 1), (const, 0xb9, 4) | inferred |
| 129 | 0x491538 | (ram, 0xa72c48, 4) = indirect((ram, 0xa72c48, 4), (const, 0xb9, 4)) | (ram, 0xa72c48, 4) | (ram, 0xa72c48, 4), (const, 0xb9, 4) | inferred |
| 130 | 0x491538 | (ram, 0xa72c4c, 1) = indirect((ram, 0xa72c4c, 1), (const, 0xb9, 4)) | (ram, 0xa72c4c, 1) | (ram, 0xa72c4c, 1), (const, 0xb9, 4) | inferred |
| 131 | 0x491538 | (ram, 0xa72c78, 4) = indirect((ram, 0xa72c78, 4), (const, 0xb9, 4)) | (ram, 0xa72c78, 4) | (ram, 0xa72c78, 4), (const, 0xb9, 4) | inferred |
| 132 | 0x491538 | (ram, 0xa72c7c, 1) = indirect((ram, 0xa72c7c, 1), (const, 0xb9, 4)) | (ram, 0xa72c7c, 1) | (ram, 0xa72c7c, 1), (const, 0xb9, 4) | inferred |
| 133 | 0x491538 | (ram, 0xa72ca8, 4) = indirect((ram, 0xa72ca8, 4), (const, 0xb9, 4)) | (ram, 0xa72ca8, 4) | (ram, 0xa72ca8, 4), (const, 0xb9, 4) | inferred |
| 134 | 0x491538 | (ram, 0xa72cac, 1) = indirect((ram, 0xa72cac, 1), (const, 0xb9, 4)) | (ram, 0xa72cac, 1) | (ram, 0xa72cac, 1), (const, 0xb9, 4) | inferred |
| 135 | 0x491538 | (ram, 0xa72cd8, 4) = indirect((ram, 0xa72cd8, 4), (const, 0xb9, 4)) | (ram, 0xa72cd8, 4) | (ram, 0xa72cd8, 4), (const, 0xb9, 4) | inferred |
| 136 | 0x491538 | (ram, 0xa72cdc, 1) = indirect((ram, 0xa72cdc, 1), (const, 0xb9, 4)) | (ram, 0xa72cdc, 1) | (ram, 0xa72cdc, 1), (const, 0xb9, 4) | inferred |
| 137 | 0x491538 | (ram, 0xa72d08, 4) = indirect((ram, 0xa72d08, 4), (const, 0xb9, 4)) | (ram, 0xa72d08, 4) | (ram, 0xa72d08, 4), (const, 0xb9, 4) | inferred |
| 138 | 0x491538 | (ram, 0xa72d0c, 1) = indirect((ram, 0xa72d0c, 1), (const, 0xb9, 4)) | (ram, 0xa72d0c, 1) | (ram, 0xa72d0c, 1), (const, 0xb9, 4) | inferred |
| 139 | 0x491538 | (ram, 0xa72d38, 4) = indirect((ram, 0xa72d38, 4), (const, 0xb9, 4)) | (ram, 0xa72d38, 4) | (ram, 0xa72d38, 4), (const, 0xb9, 4) | inferred |
| 140 | 0x491538 | (ram, 0xa72d3c, 1) = indirect((ram, 0xa72d3c, 1), (const, 0xb9, 4)) | (ram, 0xa72d3c, 1) | (ram, 0xa72d3c, 1), (const, 0xb9, 4) | inferred |
| 141 | 0x491538 | (ram, 0xa72d68, 4) = indirect((ram, 0xa72d68, 4), (const, 0xb9, 4)) | (ram, 0xa72d68, 4) | (ram, 0xa72d68, 4), (const, 0xb9, 4) | inferred |
| 142 | 0x491538 | (unique, 0x1000003a, 8) = copy((const, 0x83e7c7, 8)) | (unique, 0x1000003a, 8) | (const, 0x83e7c7, 8) | inferred |
| 143 | 0x491544 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 144 | 0x491544 | (ram, 0xa72e24, 4) = indirect((ram, 0xa72e24, 4), (const, 0xc0, 4)) | (ram, 0xa72e24, 4) | (ram, 0xa72e24, 4), (const, 0xc0, 4) | inferred |
| 145 | 0x491544 | (ram, 0xa72bec, 1) = indirect((ram, 0xa72bec, 1), (const, 0xc0, 4)) | (ram, 0xa72bec, 1) | (ram, 0xa72bec, 1), (const, 0xc0, 4) | inferred |
| 146 | 0x491544 | (ram, 0xa72bed, 6) = indirect((ram, 0xa72bed, 6), (const, 0xc0, 4)) | (ram, 0xa72bed, 6) | (ram, 0xa72bed, 6), (const, 0xc0, 4) | inferred |
| 147 | 0x491544 | (ram, 0xa72bf3, 1) = indirect((ram, 0xa72bf3, 1), (const, 0xc0, 4)) | (ram, 0xa72bf3, 1) | (ram, 0xa72bf3, 1), (const, 0xc0, 4) | inferred |
| 148 | 0x491544 | (ram, 0xa72bf4, 7) = indirect((ram, 0xa72bf4, 7), (const, 0xc0, 4)) | (ram, 0xa72bf4, 7) | (ram, 0xa72bf4, 7), (const, 0xc0, 4) | inferred |
| 149 | 0x491544 | (ram, 0xa72c14, 1) = indirect((ram, 0xa72c14, 1), (const, 0xc0, 4)) | (ram, 0xa72c14, 1) | (ram, 0xa72c14, 1), (const, 0xc0, 4) | inferred |
| 150 | 0x491544 | (ram, 0xa72c18, 4) = indirect((ram, 0xa72c18, 4), (const, 0xc0, 4)) | (ram, 0xa72c18, 4) | (ram, 0xa72c18, 4), (const, 0xc0, 4) | inferred |
| 151 | 0x491544 | (ram, 0xa72c1c, 1) = indirect((ram, 0xa72c1c, 1), (const, 0xc0, 4)) | (ram, 0xa72c1c, 1) | (ram, 0xa72c1c, 1), (const, 0xc0, 4) | inferred |
| 152 | 0x491544 | (ram, 0xa72c48, 4) = indirect((ram, 0xa72c48, 4), (const, 0xc0, 4)) | (ram, 0xa72c48, 4) | (ram, 0xa72c48, 4), (const, 0xc0, 4) | inferred |
| 153 | 0x491544 | (ram, 0xa72c4c, 1) = indirect((ram, 0xa72c4c, 1), (const, 0xc0, 4)) | (ram, 0xa72c4c, 1) | (ram, 0xa72c4c, 1), (const, 0xc0, 4) | inferred |
| 154 | 0x491544 | (ram, 0xa72c78, 4) = indirect((ram, 0xa72c78, 4), (const, 0xc0, 4)) | (ram, 0xa72c78, 4) | (ram, 0xa72c78, 4), (const, 0xc0, 4) | inferred |
| 155 | 0x491544 | (ram, 0xa72c7c, 1) = indirect((ram, 0xa72c7c, 1), (const, 0xc0, 4)) | (ram, 0xa72c7c, 1) | (ram, 0xa72c7c, 1), (const, 0xc0, 4) | inferred |
| 156 | 0x491544 | (ram, 0xa72ca8, 4) = indirect((ram, 0xa72ca8, 4), (const, 0xc0, 4)) | (ram, 0xa72ca8, 4) | (ram, 0xa72ca8, 4), (const, 0xc0, 4) | inferred |
| 157 | 0x491544 | (ram, 0xa72cac, 1) = indirect((ram, 0xa72cac, 1), (const, 0xc0, 4)) | (ram, 0xa72cac, 1) | (ram, 0xa72cac, 1), (const, 0xc0, 4) | inferred |
| 158 | 0x491544 | (ram, 0xa72cd8, 4) = indirect((ram, 0xa72cd8, 4), (const, 0xc0, 4)) | (ram, 0xa72cd8, 4) | (ram, 0xa72cd8, 4), (const, 0xc0, 4) | inferred |
| 159 | 0x491544 | (ram, 0xa72cdc, 1) = indirect((ram, 0xa72cdc, 1), (const, 0xc0, 4)) | (ram, 0xa72cdc, 1) | (ram, 0xa72cdc, 1), (const, 0xc0, 4) | inferred |
| 160 | 0x491544 | (ram, 0xa72d08, 4) = indirect((ram, 0xa72d08, 4), (const, 0xc0, 4)) | (ram, 0xa72d08, 4) | (ram, 0xa72d08, 4), (const, 0xc0, 4) | inferred |
| 161 | 0x491544 | (ram, 0xa72d0c, 1) = indirect((ram, 0xa72d0c, 1), (const, 0xc0, 4)) | (ram, 0xa72d0c, 1) | (ram, 0xa72d0c, 1), (const, 0xc0, 4) | inferred |
| 162 | 0x491544 | (ram, 0xa72d38, 4) = indirect((ram, 0xa72d38, 4), (const, 0xc0, 4)) | (ram, 0xa72d38, 4) | (ram, 0xa72d38, 4), (const, 0xc0, 4) | inferred |
| 163 | 0x491544 | (ram, 0xa72d3c, 1) = indirect((ram, 0xa72d3c, 1), (const, 0xc0, 4)) | (ram, 0xa72d3c, 1) | (ram, 0xa72d3c, 1), (const, 0xc0, 4) | inferred |
| 164 | 0x491544 | (ram, 0xa72d68, 4) = indirect((ram, 0xa72d68, 4), (const, 0xc0, 4)) | (ram, 0xa72d68, 4) | (ram, 0xa72d68, 4), (const, 0xc0, 4) | inferred |
| 165 | 0x491544 | (unique, 0x10000052, 8) = ptrsub((const, 0x0, 8), (const, 0xa72bec, 8)) | (unique, 0x10000052, 8) | (const, 0x0, 8), (const, 0xa72bec, 8) | inferred |
| 166 | 0x491544 | (unique, 0x100000e2, 8) = ptradd((unique, 0x10000052, 8), (register, 0x40a8, 8), (const, 0x30, 8)) | (unique, 0x100000e2, 8) | (unique, 0x10000052, 8), (register, 0x40a8, 8), (const, 0x30, 8) | inferred |
| 167 | 0x491544 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e2, 8), (const, 0x2c, 8) | inferred |
| 168 | 0x491548 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 169 | 0x491548 | (ram, 0xa72e24, 4) = indirect((ram, 0xa72e24, 4), (const, 0xc3, 4)) | (ram, 0xa72e24, 4) | (ram, 0xa72e24, 4), (const, 0xc3, 4) | inferred |
| 170 | 0x491548 | (ram, 0xa72bec, 1) = indirect((ram, 0xa72bec, 1), (const, 0xc3, 4)) | (ram, 0xa72bec, 1) | (ram, 0xa72bec, 1), (const, 0xc3, 4) | inferred |
| 171 | 0x491548 | (ram, 0xa72bed, 6) = indirect((ram, 0xa72bed, 6), (const, 0xc3, 4)) | (ram, 0xa72bed, 6) | (ram, 0xa72bed, 6), (const, 0xc3, 4) | inferred |
| 172 | 0x491548 | (ram, 0xa72bf3, 1) = indirect((ram, 0xa72bf3, 1), (const, 0xc3, 4)) | (ram, 0xa72bf3, 1) | (ram, 0xa72bf3, 1), (const, 0xc3, 4) | inferred |
| 173 | 0x491548 | (ram, 0xa72bf4, 7) = indirect((ram, 0xa72bf4, 7), (const, 0xc3, 4)) | (ram, 0xa72bf4, 7) | (ram, 0xa72bf4, 7), (const, 0xc3, 4) | inferred |
| 174 | 0x491548 | (ram, 0xa72c14, 1) = indirect((ram, 0xa72c14, 1), (const, 0xc3, 4)) | (ram, 0xa72c14, 1) | (ram, 0xa72c14, 1), (const, 0xc3, 4) | inferred |
| 175 | 0x491548 | (ram, 0xa72c18, 4) = indirect((ram, 0xa72c18, 4), (const, 0xc3, 4)) | (ram, 0xa72c18, 4) | (ram, 0xa72c18, 4), (const, 0xc3, 4) | inferred |
| 176 | 0x491548 | (ram, 0xa72c1c, 1) = indirect((ram, 0xa72c1c, 1), (const, 0xc3, 4)) | (ram, 0xa72c1c, 1) | (ram, 0xa72c1c, 1), (const, 0xc3, 4) | inferred |
| 177 | 0x491548 | (ram, 0xa72c48, 4) = indirect((ram, 0xa72c48, 4), (const, 0xc3, 4)) | (ram, 0xa72c48, 4) | (ram, 0xa72c48, 4), (const, 0xc3, 4) | inferred |
| 178 | 0x491548 | (ram, 0xa72c4c, 1) = indirect((ram, 0xa72c4c, 1), (const, 0xc3, 4)) | (ram, 0xa72c4c, 1) | (ram, 0xa72c4c, 1), (const, 0xc3, 4) | inferred |
| 179 | 0x491548 | (ram, 0xa72c78, 4) = indirect((ram, 0xa72c78, 4), (const, 0xc3, 4)) | (ram, 0xa72c78, 4) | (ram, 0xa72c78, 4), (const, 0xc3, 4) | inferred |
| 180 | 0x491548 | (ram, 0xa72c7c, 1) = indirect((ram, 0xa72c7c, 1), (const, 0xc3, 4)) | (ram, 0xa72c7c, 1) | (ram, 0xa72c7c, 1), (const, 0xc3, 4) | inferred |
| 181 | 0x491548 | (ram, 0xa72ca8, 4) = indirect((ram, 0xa72ca8, 4), (const, 0xc3, 4)) | (ram, 0xa72ca8, 4) | (ram, 0xa72ca8, 4), (const, 0xc3, 4) | inferred |
| 182 | 0x491548 | (ram, 0xa72cac, 1) = indirect((ram, 0xa72cac, 1), (const, 0xc3, 4)) | (ram, 0xa72cac, 1) | (ram, 0xa72cac, 1), (const, 0xc3, 4) | inferred |
| 183 | 0x491548 | (ram, 0xa72cd8, 4) = indirect((ram, 0xa72cd8, 4), (const, 0xc3, 4)) | (ram, 0xa72cd8, 4) | (ram, 0xa72cd8, 4), (const, 0xc3, 4) | inferred |
| 184 | 0x491548 | (ram, 0xa72cdc, 1) = indirect((ram, 0xa72cdc, 1), (const, 0xc3, 4)) | (ram, 0xa72cdc, 1) | (ram, 0xa72cdc, 1), (const, 0xc3, 4) | inferred |
| 185 | 0x491548 | (ram, 0xa72d08, 4) = indirect((ram, 0xa72d08, 4), (const, 0xc3, 4)) | (ram, 0xa72d08, 4) | (ram, 0xa72d08, 4), (const, 0xc3, 4) | inferred |
| 186 | 0x491548 | (ram, 0xa72d0c, 1) = indirect((ram, 0xa72d0c, 1), (const, 0xc3, 4)) | (ram, 0xa72d0c, 1) | (ram, 0xa72d0c, 1), (const, 0xc3, 4) | inferred |
| 187 | 0x491548 | (ram, 0xa72d38, 4) = indirect((ram, 0xa72d38, 4), (const, 0xc3, 4)) | (ram, 0xa72d38, 4) | (ram, 0xa72d38, 4), (const, 0xc3, 4) | inferred |
| 188 | 0x491548 | (ram, 0xa72d3c, 1) = indirect((ram, 0xa72d3c, 1), (const, 0xc3, 4)) | (ram, 0xa72d3c, 1) | (ram, 0xa72d3c, 1), (const, 0xc3, 4) | inferred |
| 189 | 0x491548 | (ram, 0xa72d68, 4) = indirect((ram, 0xa72d68, 4), (const, 0xc3, 4)) | (ram, 0xa72d68, 4) | (ram, 0xa72d68, 4), (const, 0xc3, 4) | inferred |
| 190 | 0x491548 | (unique, 0x10000042, 8) = ptrsub((const, 0x0, 8), (const, 0xa72bec, 8)) | (unique, 0x10000042, 8) | (const, 0x0, 8), (const, 0xa72bec, 8) | inferred |
| 191 | 0x491548 | (unique, 0x100000f2, 8) = ptradd((unique, 0x10000042, 8), (register, 0x40a8, 8), (const, 0x30, 8)) | (unique, 0x100000f2, 8) | (unique, 0x10000042, 8), (register, 0x40a8, 8), (const, 0x30, 8) | inferred |
| 192 | 0x491548 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000f2, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000f2, 8), (const, 0x28, 8) | inferred |
| 193 | 0x49154c | (ram, 0xa72e24, 4) = copy((ram, 0xa72e24, 4)) | (ram, 0xa72e24, 4) | (ram, 0xa72e24, 4) | inferred |
| 194 | 0x49154c | (ram, 0xa72bec, 1) = copy((ram, 0xa72bec, 1)) | (ram, 0xa72bec, 1) | (ram, 0xa72bec, 1) | inferred |
| 195 | 0x49154c | (ram, 0xa72bed, 6) = copy((ram, 0xa72bed, 6)) | (ram, 0xa72bed, 6) | (ram, 0xa72bed, 6) | inferred |
| 196 | 0x49154c | (ram, 0xa72bf3, 1) = copy((ram, 0xa72bf3, 1)) | (ram, 0xa72bf3, 1) | (ram, 0xa72bf3, 1) | inferred |
| 197 | 0x49154c | (ram, 0xa72bf4, 7) = copy((ram, 0xa72bf4, 7)) | (ram, 0xa72bf4, 7) | (ram, 0xa72bf4, 7) | inferred |
| 198 | 0x49154c | (ram, 0xa72c14, 1) = copy((ram, 0xa72c14, 1)) | (ram, 0xa72c14, 1) | (ram, 0xa72c14, 1) | inferred |
| 199 | 0x49154c | (ram, 0xa72c18, 4) = copy((ram, 0xa72c18, 4)) | (ram, 0xa72c18, 4) | (ram, 0xa72c18, 4) | inferred |
| 200 | 0x49154c | (ram, 0xa72c1c, 1) = copy((ram, 0xa72c1c, 1)) | (ram, 0xa72c1c, 1) | (ram, 0xa72c1c, 1) | inferred |
| 201 | 0x49154c | (ram, 0xa72c48, 4) = copy((ram, 0xa72c48, 4)) | (ram, 0xa72c48, 4) | (ram, 0xa72c48, 4) | inferred |
| 202 | 0x49154c | (ram, 0xa72c4c, 1) = copy((ram, 0xa72c4c, 1)) | (ram, 0xa72c4c, 1) | (ram, 0xa72c4c, 1) | inferred |
| 203 | 0x49154c | (ram, 0xa72c78, 4) = copy((ram, 0xa72c78, 4)) | (ram, 0xa72c78, 4) | (ram, 0xa72c78, 4) | inferred |
| 204 | 0x49154c | (ram, 0xa72c7c, 1) = copy((ram, 0xa72c7c, 1)) | (ram, 0xa72c7c, 1) | (ram, 0xa72c7c, 1) | inferred |
| 205 | 0x49154c | (ram, 0xa72ca8, 4) = copy((ram, 0xa72ca8, 4)) | (ram, 0xa72ca8, 4) | (ram, 0xa72ca8, 4) | inferred |
| 206 | 0x49154c | (ram, 0xa72cac, 1) = copy((ram, 0xa72cac, 1)) | (ram, 0xa72cac, 1) | (ram, 0xa72cac, 1) | inferred |
| 207 | 0x49154c | (ram, 0xa72cd8, 4) = copy((ram, 0xa72cd8, 4)) | (ram, 0xa72cd8, 4) | (ram, 0xa72cd8, 4) | inferred |
| 208 | 0x49154c | (ram, 0xa72cdc, 1) = copy((ram, 0xa72cdc, 1)) | (ram, 0xa72cdc, 1) | (ram, 0xa72cdc, 1) | inferred |
| 209 | 0x49154c | (ram, 0xa72d08, 4) = copy((ram, 0xa72d08, 4)) | (ram, 0xa72d08, 4) | (ram, 0xa72d08, 4) | inferred |
| 210 | 0x49154c | (ram, 0xa72d0c, 1) = copy((ram, 0xa72d0c, 1)) | (ram, 0xa72d0c, 1) | (ram, 0xa72d0c, 1) | inferred |
| 211 | 0x49154c | (ram, 0xa72d38, 4) = copy((ram, 0xa72d38, 4)) | (ram, 0xa72d38, 4) | (ram, 0xa72d38, 4) | inferred |
| 212 | 0x49154c | (ram, 0xa72d3c, 1) = copy((ram, 0xa72d3c, 1)) | (ram, 0xa72d3c, 1) | (ram, 0xa72d3c, 1) | inferred |
| 213 | 0x49154c | (ram, 0xa72d68, 4) = copy((ram, 0xa72d68, 4)) | (ram, 0xa72d68, 4) | (ram, 0xa72d68, 4) | inferred |
| 214 | 0x491558 | return  |  | (const, 0x0, 8) | inferred |
| 215 | 0x491558 | (ram, 0xa72e24, 4) = copy((ram, 0xa72e24, 4)) | (ram, 0xa72e24, 4) | (ram, 0xa72e24, 4) | inferred |
| 216 | 0x491558 | (ram, 0xa72bec, 1) = copy((ram, 0xa72bec, 1)) | (ram, 0xa72bec, 1) | (ram, 0xa72bec, 1) | inferred |
| 217 | 0x491558 | (ram, 0xa72bed, 6) = copy((ram, 0xa72bed, 6)) | (ram, 0xa72bed, 6) | (ram, 0xa72bed, 6) | inferred |
| 218 | 0x491558 | (ram, 0xa72bf3, 1) = copy((ram, 0xa72bf3, 1)) | (ram, 0xa72bf3, 1) | (ram, 0xa72bf3, 1) | inferred |
| 219 | 0x491558 | (ram, 0xa72bf4, 7) = copy((ram, 0xa72bf4, 7)) | (ram, 0xa72bf4, 7) | (ram, 0xa72bf4, 7) | inferred |
| 220 | 0x491558 | (ram, 0xa72c14, 1) = copy((ram, 0xa72c14, 1)) | (ram, 0xa72c14, 1) | (ram, 0xa72c14, 1) | inferred |
| 221 | 0x491558 | (ram, 0xa72c18, 4) = copy((ram, 0xa72c18, 4)) | (ram, 0xa72c18, 4) | (ram, 0xa72c18, 4) | inferred |
| 222 | 0x491558 | (ram, 0xa72c1c, 1) = copy((ram, 0xa72c1c, 1)) | (ram, 0xa72c1c, 1) | (ram, 0xa72c1c, 1) | inferred |
| 223 | 0x491558 | (ram, 0xa72c48, 4) = copy((ram, 0xa72c48, 4)) | (ram, 0xa72c48, 4) | (ram, 0xa72c48, 4) | inferred |
| 224 | 0x491558 | (ram, 0xa72c4c, 1) = copy((ram, 0xa72c4c, 1)) | (ram, 0xa72c4c, 1) | (ram, 0xa72c4c, 1) | inferred |
| 225 | 0x491558 | (ram, 0xa72c78, 4) = copy((ram, 0xa72c78, 4)) | (ram, 0xa72c78, 4) | (ram, 0xa72c78, 4) | inferred |
| 226 | 0x491558 | (ram, 0xa72c7c, 1) = copy((ram, 0xa72c7c, 1)) | (ram, 0xa72c7c, 1) | (ram, 0xa72c7c, 1) | inferred |
| 227 | 0x491558 | (ram, 0xa72ca8, 4) = copy((ram, 0xa72ca8, 4)) | (ram, 0xa72ca8, 4) | (ram, 0xa72ca8, 4) | inferred |
| 228 | 0x491558 | (ram, 0xa72cac, 1) = copy((ram, 0xa72cac, 1)) | (ram, 0xa72cac, 1) | (ram, 0xa72cac, 1) | inferred |
| 229 | 0x491558 | (ram, 0xa72cd8, 4) = copy((ram, 0xa72cd8, 4)) | (ram, 0xa72cd8, 4) | (ram, 0xa72cd8, 4) | inferred |
| 230 | 0x491558 | (ram, 0xa72cdc, 1) = copy((ram, 0xa72cdc, 1)) | (ram, 0xa72cdc, 1) | (ram, 0xa72cdc, 1) | inferred |
| 231 | 0x491558 | (ram, 0xa72d08, 4) = copy((ram, 0xa72d08, 4)) | (ram, 0xa72d08, 4) | (ram, 0xa72d08, 4) | inferred |
| 232 | 0x491558 | (ram, 0xa72d0c, 1) = copy((ram, 0xa72d0c, 1)) | (ram, 0xa72d0c, 1) | (ram, 0xa72d0c, 1) | inferred |
| 233 | 0x491558 | (ram, 0xa72d38, 4) = copy((ram, 0xa72d38, 4)) | (ram, 0xa72d38, 4) | (ram, 0xa72d38, 4) | inferred |
| 234 | 0x491558 | (ram, 0xa72d3c, 1) = copy((ram, 0xa72d3c, 1)) | (ram, 0xa72d3c, 1) | (ram, 0xa72d3c, 1) | inferred |
| 235 | 0x491558 | (ram, 0xa72d68, 4) = copy((ram, 0xa72d68, 4)) | (ram, 0xa72d68, 4) | (ram, 0xa72d68, 4) | inferred |
| 236 | 0x491558 | (ram, 0xa72e24, 4) = copy((const, 0x0, 4)) | (ram, 0xa72e24, 4) | (const, 0x0, 4) | inferred |
| 237 | 0x491558 | (ram, 0xa72bec, 1) = copy((ram, 0xa72bec, 1)) | (ram, 0xa72bec, 1) | (ram, 0xa72bec, 1) | inferred |
| 238 | 0x491558 | (ram, 0xa72bed, 6) = copy((ram, 0xa72bed, 6)) | (ram, 0xa72bed, 6) | (ram, 0xa72bed, 6) | inferred |
| 239 | 0x491558 | (ram, 0xa72bf3, 1) = copy((ram, 0xa72bf3, 1)) | (ram, 0xa72bf3, 1) | (ram, 0xa72bf3, 1) | inferred |
| 240 | 0x491558 | (ram, 0xa72bf4, 7) = copy((ram, 0xa72bf4, 7)) | (ram, 0xa72bf4, 7) | (ram, 0xa72bf4, 7) | inferred |
| 241 | 0x491558 | (ram, 0xa72c14, 1) = copy((const, 0x1, 1)) | (ram, 0xa72c14, 1) | (const, 0x1, 1) | inferred |
| 242 | 0x491558 | (ram, 0xa72c18, 4) = copy((register, 0x4000, 4)) | (ram, 0xa72c18, 4) | (register, 0x4000, 4) | inferred |
| 243 | 0x491558 | (ram, 0xa72c1c, 1) = copy((ram, 0xa72c1c, 1)) | (ram, 0xa72c1c, 1) | (ram, 0xa72c1c, 1) | inferred |
| 244 | 0x491558 | (ram, 0xa72c48, 4) = copy((ram, 0xa72c48, 4)) | (ram, 0xa72c48, 4) | (ram, 0xa72c48, 4) | inferred |
| 245 | 0x491558 | (ram, 0xa72c4c, 1) = copy((ram, 0xa72c4c, 1)) | (ram, 0xa72c4c, 1) | (ram, 0xa72c4c, 1) | inferred |
| 246 | 0x491558 | (ram, 0xa72c78, 4) = copy((ram, 0xa72c78, 4)) | (ram, 0xa72c78, 4) | (ram, 0xa72c78, 4) | inferred |
| 247 | 0x491558 | (ram, 0xa72c7c, 1) = copy((ram, 0xa72c7c, 1)) | (ram, 0xa72c7c, 1) | (ram, 0xa72c7c, 1) | inferred |
| 248 | 0x491558 | (ram, 0xa72ca8, 4) = copy((ram, 0xa72ca8, 4)) | (ram, 0xa72ca8, 4) | (ram, 0xa72ca8, 4) | inferred |
| 249 | 0x491558 | (ram, 0xa72cac, 1) = copy((ram, 0xa72cac, 1)) | (ram, 0xa72cac, 1) | (ram, 0xa72cac, 1) | inferred |
| 250 | 0x491558 | (ram, 0xa72cd8, 4) = copy((ram, 0xa72cd8, 4)) | (ram, 0xa72cd8, 4) | (ram, 0xa72cd8, 4) | inferred |
| 251 | 0x491558 | (ram, 0xa72cdc, 1) = copy((ram, 0xa72cdc, 1)) | (ram, 0xa72cdc, 1) | (ram, 0xa72cdc, 1) | inferred |
| 252 | 0x491558 | (ram, 0xa72d08, 4) = copy((ram, 0xa72d08, 4)) | (ram, 0xa72d08, 4) | (ram, 0xa72d08, 4) | inferred |
| 253 | 0x491558 | (ram, 0xa72d0c, 1) = copy((ram, 0xa72d0c, 1)) | (ram, 0xa72d0c, 1) | (ram, 0xa72d0c, 1) | inferred |
| 254 | 0x491558 | (ram, 0xa72d38, 4) = copy((ram, 0xa72d38, 4)) | (ram, 0xa72d38, 4) | (ram, 0xa72d38, 4) | inferred |
| 255 | 0x491558 | (ram, 0xa72d3c, 1) = copy((ram, 0xa72d3c, 1)) | (ram, 0xa72d3c, 1) | (ram, 0xa72d3c, 1) | inferred |
| 256 | 0x491558 | (ram, 0xa72d68, 4) = copy((ram, 0xa72d68, 4)) | (ram, 0xa72d68, 4) | (ram, 0xa72d68, 4) | inferred |
| 257 | 0x491558 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x4913f8\n0x491484"]
    BB1["Block 1\n0x4914e0\n0x4914e8"]
    BB2["Block 2\n0x491488\n0x491490"]
    BB3["Block 3\n0x4914ec\n0x4914f0"]
    BB4["Block 4\n0x491494\n0x49149c"]
    BB5["Block 5\n0x4914f4\n0x4914f8"]
    BB6["Block 6\n0x4914a0\n0x4914a8"]
    BB7["Block 7\n0x4914fc\n0x491500"]
    BB8["Block 8\n0x4914ac\n0x4914b4"]
    BB9["Block 9\n0x491504\n0x491508"]
    BB10["Block 10\n0x4914b8\n0x4914c0"]
    BB11["Block 11\n0x49150c\n0x491510"]
    BB12["Block 12\n0x4914c4\n0x4914c8"]
    BB13["Block 13\n0x491514\n0x491518"]
    BB14["Block 14\n0x4914cc\n0x4914d0"]
    BB15["Block 15\n0x49154c\n0x491558"]
    BB16["Block 16\n0x4914d4\n0x4914dc"]
    BB17["Block 17\n0x49151c\n0x491558"]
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
| 0 | 0x4913f8 | 0x491484 | 0 | 2 |
| 1 | 0x4914e0 | 0x4914e8 | 1 | 1 |
| 2 | 0x491488 | 0x491490 | 1 | 2 |
| 3 | 0x4914ec | 0x4914f0 | 1 | 1 |
| 4 | 0x491494 | 0x49149c | 1 | 2 |
| 5 | 0x4914f4 | 0x4914f8 | 1 | 1 |
| 6 | 0x4914a0 | 0x4914a8 | 1 | 2 |
| 7 | 0x4914fc | 0x491500 | 1 | 1 |
| 8 | 0x4914ac | 0x4914b4 | 1 | 2 |
| 9 | 0x491504 | 0x491508 | 1 | 1 |
| 10 | 0x4914b8 | 0x4914c0 | 1 | 2 |
| 11 | 0x49150c | 0x491510 | 1 | 1 |
| 12 | 0x4914c4 | 0x4914c8 | 1 | 2 |
| 13 | 0x491514 | 0x491518 | 1 | 1 |
| 14 | 0x4914cc | 0x4914d0 | 1 | 2 |
| 15 | 0x49154c | 0x491558 | 1 | 0 |
| 16 | 0x4914d4 | 0x4914dc | 1 | 1 |
| 17 | 0x49151c | 0x491558 | 8 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x4913f8\n0x491487"]
    BB1["Block 1\n0x491488\n0x491493"]
    BB2["Block 2\n0x491494\n0x49149f"]
    BB3["Block 3\n0x4914a0\n0x4914ab"]
    BB4["Block 4\n0x4914ac\n0x4914b7"]
    BB5["Block 5\n0x4914b8\n0x4914c3"]
    BB6["Block 6\n0x4914c4\n0x4914cb"]
    BB7["Block 7\n0x4914cc\n0x4914d3"]
    BB8["Block 8\n0x4914d4\n0x4914df"]
    BB9["Block 9\n0x4914e0\n0x4914eb"]
    BB10["Block 10\n0x4914ec\n0x4914f3"]
    BB11["Block 11\n0x4914f4\n0x4914fb"]
    BB12["Block 12\n0x4914fc\n0x491503"]
    BB13["Block 13\n0x491504\n0x49150b"]
    BB14["Block 14\n0x49150c\n0x491513"]
    BB15["Block 15\n0x491514\n0x49151b"]
    BB16["Block 16\n0x49151c\n0x49154b"]
    BB17["Block 17\n0x49154c\n0x49155b"]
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
    BB7 -->|"CONDITIONAL JUMP"| BB17
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB16
    BB9 -->|"UNCONDITIONAL JUMP"| BB16
    BB10 -->|"UNCONDITIONAL JUMP"| BB16
    BB11 -->|"UNCONDITIONAL JUMP"| BB16
    BB12 -->|"UNCONDITIONAL JUMP"| BB16
    BB13 -->|"UNCONDITIONAL JUMP"| BB16
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4913f8 | 0x491487 | 36 |
| 1 | 0x491488 | 0x491493 | 3 |
| 2 | 0x491494 | 0x49149f | 3 |
| 3 | 0x4914a0 | 0x4914ab | 3 |
| 4 | 0x4914ac | 0x4914b7 | 3 |
| 5 | 0x4914b8 | 0x4914c3 | 3 |
| 6 | 0x4914c4 | 0x4914cb | 2 |
| 7 | 0x4914cc | 0x4914d3 | 2 |
| 8 | 0x4914d4 | 0x4914df | 3 |
| 9 | 0x4914e0 | 0x4914eb | 3 |
| 10 | 0x4914ec | 0x4914f3 | 2 |
| 11 | 0x4914f4 | 0x4914fb | 2 |
| 12 | 0x4914fc | 0x491503 | 2 |
| 13 | 0x491504 | 0x49150b | 2 |
| 14 | 0x49150c | 0x491513 | 2 |
| 15 | 0x491514 | 0x49151b | 2 |
| 16 | 0x49151c | 0x49154b | 12 |
| 17 | 0x49154c | 0x49155b | 4 |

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

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000000, 4) |
| call_arg | callee: (const, 0x10000004, 4) |
| call_arg | callee: (ram, 0x31fe70, 8) |
| call_arg | callee: (const, 0x10000000, 4) |
| call_arg | callee: (const, 0x10000004, 4) |
| call_arg | callee: (ram, 0x31fe70, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InitImageList["InitImageList"]
    InitImageList_caller["InitImageList"]
    InitImageList_caller --> InitImageList
    None_callee[""]
    InitImageList -->|"call"| None_callee
    None_callee[""]
    InitImageList -->|"call"| None_callee
    CdStreamOpen_callee["CdStreamOpen"]
    InitImageList -->|"call"| CdStreamOpen_callee
    None_callee[""]
    InitImageList -->|"call"| None_callee
    None_callee[""]
    InitImageList -->|"call"| None_callee
    CdStreamOpen_callee["CdStreamOpen"]
    InitImageList -->|"call"| CdStreamOpen_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitImageList` | `CStreaming` | `0x32dea0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000000, 4)` | `—` | `(const, 0x10000000, 4)` | `0x491424` | No | No |  |
| `(const, 0x10000004, 4)` | `—` | `(const, 0x10000004, 4)` | `0x491424` | No | No |  |
| `CdStreamOpen` | `—` | `0x31fe70` | `0x491468` | No | Yes | CdStreamOpen |
| `(const, 0x10000000, 4)` | `—` | `(const, 0x10000000, 4)` | `0x491530` | No | No |  |
| `(const, 0x10000004, 4)` | `—` | `(const, 0x10000004, 4)` | `0x491530` | No | No |  |
| `CdStreamOpen` | `—` | `0x31fe70` | `0x491538` | No | Yes | CdStreamOpen |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948000` | — | — | DATA | No | Yes |
| `0x32deac` | CStreaming::InitImageList | CStreaming | COMPUTED_CALL | Yes | Yes |
| `0x870990` | — | — | INDIRECTION | No | Yes |
| `0x8afc80` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CStreaming::InitImageList | CStreaming | WRITE | Yes | Yes |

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

