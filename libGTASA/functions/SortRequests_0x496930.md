# Function: `SortRequests`

| Property | Value |
| -------- | ----- |
| **Address** | `0x496930` |
| **Signature** | `void SortRequests(CStreamingInfo * * start, CStreamingInfo * * end)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 126 |
| **Body Range** | `0x496930` .. `0x496b27` |

## Function Metadata

**Comment:**

streaming.cpp:2910
DWARF DIE: 4759ef
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x496930
 * Signature: void SortRequests(CStreamingInfo * * start, CStreamingInfo * * end)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: qsort @ 0x327280 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: ulong | ulong
 * TYPE: long | long
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: CStreamingInfo * | CStreamingInfo
 * TYPE: short | short
 * TYPE: int16 * | int16
 * TYPE: bool | bool
 */

/* streaming.cpp:2910
   DWARF DIE: 4759ef
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void SortRequests(CStreamingInfo **start,CStreamingInfo **end)

{
  size_t __nmemb;
  long lVar1;
  int16 *piVar2;
  bool bVar3;
  CStreamingInfo **__s;
  size_t sVar4;
  CStreamingInfo *pCVar5;
  long lVar6;
  short sVar7;
  int iVar8;
  ulong __size;
  int iVar9;
  long lVar10;
  
                    /* Unresolved local var: bool inSort@[???]
                       Unresolved local var: int count@[???]
                       Unresolved local var: CStreamingInfo * cur@[???] */
  if ((SortRequests(CStreamingInfo**,CStreamingInfo**)::inSort & 1) == 0) {
    SortRequests(CStreamingInfo**,CStreamingInfo**)::inSort = 1;
    pCVar5 = *start;
    if (pCVar5 == *end) {
      numberOfEntries = 0;
    }
    else {
      __nmemb = 0xffffffffffffffff;
      do {
        sVar4 = __nmemb;
        piVar2 = &pCVar5->m_nextIndex;
                    /* Begin: inline CStreamingInfo * GetNext(CStreamingInfo * this) */
        __nmemb = sVar4 + 1;
        pCVar5 = (CStreamingInfo *)0x0;
        if (*piVar2 != -1) {
          pCVar5 = CStreamingInfo::ms_pArrayBase + *piVar2;
        }
      } while (pCVar5 != *end);
      lVar10 = sVar4 + 2;
      iVar8 = (int)__nmemb;
      iVar9 = (int)lVar10;
      numberOfEntries = iVar9;
      if (1 < iVar8) {
        __size = -(ulong)(iVar8 + 3U >> 0x1f) & 0xfffffff800000000 | (ulong)(iVar8 + 3U) << 3;
        __s = malloc(__size);
        sorted = __s;
        memset(__s,0,__size);
        pCVar5 = *start;
        sVar4 = 0;
        do {
                    /* Begin: lexical_block_1
                       Unresolved local var: int i@[???] */
          __s[sVar4] = pCVar5;
                    /* Begin: inline CStreamingInfo * GetNext(CStreamingInfo * this) */
          if ((long)pCVar5->m_nextIndex == -1) {
            pCVar5 = (CStreamingInfo *)0x0;
          }
          else {
            pCVar5 = CStreamingInfo::ms_pArrayBase + pCVar5->m_nextIndex;
          }
          bVar3 = sVar4 != __nmemb;
          sVar4 = sVar4 + 1;
          __s = sorted;
        } while (bVar3);
        sorted[iVar9] = pCVar5;
        qsort(sorted + 1,__nmemb,8,CompareRequest);
        if (hasSortError == false) {
                    /* Begin: lexical_block_2
                       Unresolved local var: int i@[???] */
          if (-1 < iVar8) {
            lVar6 = 0;
            do {
              lVar1 = *(long *)((long)sorted + lVar6);
              if (lVar1 == 0) {
                sVar7 = -1;
              }
              else {
                    /* Begin: inline void SetPrev(CStreamingInfo * this, CStreamingInfo * info) */
                sVar7 = (short)((ulong)(lVar1 - (long)CStreamingInfo::ms_pArrayBase) >> 2) * -0x3333
                ;
              }
              *(short *)(((long *)((long)sorted + lVar6))[1] + 2) = sVar7;
              lVar1 = ((undefined8 *)((long)sorted + lVar6))[1];
                    /* Begin: inline void SetNext(CStreamingInfo * this, CStreamingInfo * info) */
              if (lVar1 == 0) {
                sVar7 = -1;
              }
              else {
                sVar7 = (short)((ulong)(lVar1 - (long)CStreamingInfo::ms_pArrayBase) >> 2) * -0x3333
                ;
              }
              **(short **)((long)sorted + lVar6) = sVar7;
              lVar10 = lVar10 + -1;
              lVar6 = lVar6 + 8;
            } while (lVar10 != 0);
          }
          pCVar5 = sorted[iVar9];
          *end = pCVar5;
          pCVar5->m_nextIndex = -1;
        }
        hasSortError = false;
        free(sorted);
        sorted = (CStreamingInfo **)0x0;
      }
    }
    SortRequests(CStreamingInfo**,CStreamingInfo**)::inSort = 0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49695c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000070, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1 | `0x49695c` | **CBRANCH** | `` | `(ram, 0x496b0c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x49695c` | **INT_AND** | `(unique, 0x10000070, 1)` | `(ram, 0xa72e95, 1), (const, 0x1, 1)` | Bitwise AND |
| 3 | `0x496964` | **COPY** | `(ram, 0xa72e95, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 4 | `0x496968` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 5 | `0x49696c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 6 | `0x496970` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 7 | `0x496974` | **CBRANCH** | `` | `(ram, 0x496afc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x496980` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 9 | `0x496988` | **COPY** | `(unique, 0x10000102, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 10 | `0x49698c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x1000009a, 8)` | Load value from memory address |
| 11 | `0x49698c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 12 | `0x49698c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x49698c` | **MULTIEQUAL** | `(unique, 0x10000112, 8)` | `(unique, 0x10000102, 8), (unique, 0x1000010a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x49698c` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x49698c` | **COPY** | `(register, 0x40a0, 8)` | `(unique, 0x10000112, 8)` | Direct copy/assignment of a value |
| 16 | `0x496990` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 17 | `0x496994` | **PTRADD** | `(register, 0x4060, 8)` | `(ram, 0x9f2178, 8), (register, 0x4048, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x496998` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4c100, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 19 | `0x49699c` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 20 | `0x49699c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x49699c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100000f2, 8), (unique, 0x100000fa, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x49699c` | **COPY** | `(unique, 0x100000f2, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 23 | `0x49699c` | **COPY** | `(unique, 0x100000fa, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 24 | `0x4969a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b500, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 25 | `0x4969a4` | **CBRANCH** | `` | `(ram, 0x49698c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x4969a4` | **COPY** | `(unique, 0x1000010a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 27 | `0x4969b0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8)` | Integer addition |
| 28 | `0x4969b4` | **SUBPIECE** | `(register, 0x40a0, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 29 | `0x4969b8` | **SUBPIECE** | `(register, 0x40d8, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 30 | `0x4969bc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (register, 0x40a0, 4)` | Signed integer less-than (<) |
| 31 | `0x4969bc` | **CBRANCH** | `` | `(ram, 0x496b08, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 32 | `0x4969bc` | **COPY** | `(unique, 0x10000136, 4)` | `(register, 0x40d8, 4)` | Direct copy/assignment of a value |
| 33 | `0x4969c0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x3, 4)` | Integer addition |
| 34 | `0x4969c0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 35 | `0x4969c4` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Left bit shift |
| 36 | `0x4969c4` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x1000004c, 4)` | Zero-extend integer to a larger bit-width |
| 37 | `0x4969c4` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 38 | `0x4969c4` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)` | Bitwise AND |
| 39 | `0x4969c4` | **INT_OR** | `(register, 0x40b8, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 40 | `0x4969c4` | **INT_RIGHT** | `(unique, 0x1000004c, 4)` | `(unique, 0x22f00, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 41 | `0x4969cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x40b8, 8)` | Direct function call |
| 42 | `0x4969cc` | **INDIRECT** | `(ram, 0xa72e95, 1)` | `(ram, 0xa72e95, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4969cc` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4969cc` | **INDIRECT** | `(ram, 0xa72e88, 8)` | `(ram, 0xa72e88, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4969cc` | **INDIRECT** | `(ram, 0xa72e90, 4)` | `(unique, 0x10000136, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4969cc` | **INDIRECT** | `(ram, 0xa72e94, 1)` | `(ram, 0xa72e94, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4969e8` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 48 | `0x4969e8` | **INDIRECT** | `(ram, 0xa72e95, 1)` | `(ram, 0xa72e95, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4969e8` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4969e8` | **INDIRECT** | `(ram, 0xa72e88, 8)` | `(unique, 0x1000012a, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4969e8` | **INDIRECT** | `(ram, 0xa72e90, 4)` | `(ram, 0xa72e90, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4969e8` | **INDIRECT** | `(ram, 0xa72e94, 1)` | `(ram, 0xa72e94, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4969e8` | **COPY** | `(unique, 0x1000012a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 54 | `0x4969ec` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 55 | `0x4969f0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 56 | `0x4969f4` | **COPY** | `(unique, 0x1000011a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 57 | `0x4969f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4050, 8)` | Store value to memory address |
| 58 | `0x4969f8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x4969f8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x4969f8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x1000011a, 8), (unique, 0x10000122, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x4969f8` | **INDIRECT** | `(ram, 0xa72e95, 1)` | `(ram, 0xa72e95, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x4969f8` | **MULTIEQUAL** | `(ram, 0xa72e95, 1)` | `(ram, 0xa72e95, 1), (ram, 0xa72e95, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x4969f8` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4969f8` | **MULTIEQUAL** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (ram, 0x9f2178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x4969f8` | **INDIRECT** | `(ram, 0xa72e88, 8)` | `(ram, 0xa72e88, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4969f8` | **MULTIEQUAL** | `(ram, 0xa72e88, 8)` | `(ram, 0xa72e88, 8), (ram, 0xa72e88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x4969f8` | **INDIRECT** | `(ram, 0xa72e90, 4)` | `(ram, 0xa72e90, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4969f8` | **MULTIEQUAL** | `(ram, 0xa72e90, 4)` | `(ram, 0xa72e90, 4), (ram, 0xa72e90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x4969f8` | **INDIRECT** | `(ram, 0xa72e94, 1)` | `(ram, 0xa72e94, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4969f8` | **MULTIEQUAL** | `(ram, 0xa72e94, 1)` | `(ram, 0xa72e94, 1), (ram, 0xa72e94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x4969f8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40b0, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x4969fc` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x100000b2, 8)` | Load value from memory address |
| 73 | `0x4969fc` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 74 | `0x4969fc` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x496a00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8)` | Integer equality comparison (==) |
| 76 | `0x496a04` | **CBRANCH** | `` | `(ram, 0x496a18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 77 | `0x496a10` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9f2178, 8), (register, 0x4050, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x496a14` | **BRANCH** | `` | `(ram, 0x496a1c, 1)` | Unconditional jump to target address |
| 79 | `0x496a18` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 80 | `0x496a1c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x496a20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 82 | `0x496a24` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 83 | `0x496a28` | **CBRANCH** | `` | `(ram, 0x4969f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x496a28` | **COPY** | `(unique, 0x10000122, 8)` | `(ram, 0xa72e88, 8)` | Direct copy/assignment of a value |
| 85 | `0x496a2c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40d8, 4)` | Sign-extend integer to a larger bit-width |
| 86 | `0x496a2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4050, 8)` | Store value to memory address |
| 87 | `0x496a2c` | **INDIRECT** | `(ram, 0xa72e95, 1)` | `(ram, 0xa72e95, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x496a2c` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x496a2c` | **INDIRECT** | `(ram, 0xa72e88, 8)` | `(ram, 0xa72e88, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x496a2c` | **INDIRECT** | `(ram, 0xa72e90, 4)` | `(ram, 0xa72e90, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x496a2c` | **INDIRECT** | `(ram, 0xa72e94, 1)` | `(ram, 0xa72e94, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x496a2c` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xa72e88, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x496a40` | **PTRADD** | `(unique, 0x23700, 8)` | `(ram, 0xa72e88, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x496a48` | **CALL** | `` | `(ram, 0x327280, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 95 | `0x496a48` | **INDIRECT** | `(ram, 0xa72e95, 1)` | `(ram, 0xa72e95, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x496a48` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x496a48` | **INDIRECT** | `(ram, 0xa72e88, 8)` | `(ram, 0xa72e88, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x496a48` | **INDIRECT** | `(ram, 0xa72e90, 4)` | `(ram, 0xa72e90, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x496a48` | **INDIRECT** | `(ram, 0xa72e94, 1)` | `(ram, 0xa72e94, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x496a48` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(const, 0x0, 8), (const, 0x496894, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x496a58` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xa72e94, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 102 | `0x496a58` | **CBRANCH** | `` | `(ram, 0x496ae8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 103 | `0x496a60` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x40d8, 4)` | Sign-extend integer to a larger bit-width |
| 104 | `0x496a64` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x40a0, 4)` | Signed integer less-than (<) |
| 105 | `0x496a64` | **CBRANCH** | `` | `(ram, 0x496ad8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 106 | `0x496a6c` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 107 | `0x496a74` | **INT_ADD** | `(unique, 0x10000142, 8)` | `(unique, 0x1000013a, 8), (register, 0x4050, 8)` | Integer addition |
| 108 | `0x496a74` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x496a74` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x23700, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x496a74` | **MULTIEQUAL** | `(ram, 0xa72e95, 1)` | `(ram, 0xa72e95, 1), (ram, 0xa72e95, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x496a74` | **MULTIEQUAL** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (ram, 0x9f2178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x496a74` | **MULTIEQUAL** | `(ram, 0xa72e88, 8)` | `(ram, 0xa72e88, 8), (ram, 0xa72e88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x496a74` | **MULTIEQUAL** | `(ram, 0xa72e90, 4)` | `(ram, 0xa72e90, 4), (ram, 0xa72e90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x496a74` | **CAST** | `(unique, 0x1000013a, 8)` | `(ram, 0xa72e88, 8)` | Type cast without changing bit representation |
| 115 | `0x496a74` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000142, 8)` | Type cast without changing bit representation |
| 116 | `0x496a78` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 117 | `0x496a78` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 118 | `0x496a78` | **PTRADD** | `(unique, 0x48500, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x496a7c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 120 | `0x496a7c` | **CBRANCH** | `` | `(ram, 0x496a94, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 121 | `0x496a84` | **INT_SUB** | `(register, 0x4068, 8)` | `(unique, 0x48400, 8), (unique, 0x1000014a, 8)` | Integer subtraction |
| 122 | `0x496a84` | **CAST** | `(unique, 0x1000014a, 8)` | `(ram, 0x9f2178, 8)` | Type cast without changing bit representation |
| 123 | `0x496a88` | **INT_RIGHT** | `(register, 0x4068, 8)` | `(unique, 0x10000152, 8), (const, 0x2, 8)` | Unsigned (logical) right bit shift |
| 124 | `0x496a88` | **CAST** | `(unique, 0x10000152, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 125 | `0x496a8c` | **INT_MULT** | `(unique, 0x55e00, 2)` | `(unique, 0x1000008a, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 126 | `0x496a8c` | **SUBPIECE** | `(unique, 0x1000008a, 2)` | `(register, 0x4068, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 127 | `0x496a90` | **BRANCH** | `` | `(ram, 0x496a98, 1)` | Unconditional jump to target address |
| 128 | `0x496a94` | **COPY** | `(register, 0x4068, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 129 | `0x496a98` | **INT_ADD** | `(unique, 0x1000015a, 8)` | `(unique, 0x48700, 8), (const, 0x2, 8)` | Integer addition |
| 130 | `0x496a98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4068, 2)` | Store value to memory address |
| 131 | `0x496a98` | **INDIRECT** | `(ram, 0xa72e95, 1)` | `(ram, 0xa72e95, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x496a98` | **MULTIEQUAL** | `(register, 0x4068, 2)` | `(unique, 0x55e00, 2), (register, 0x4068, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x496a98` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x496a98` | **INDIRECT** | `(ram, 0xa72e88, 8)` | `(ram, 0xa72e88, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x496a98` | **INDIRECT** | `(ram, 0xa72e90, 4)` | `(ram, 0xa72e90, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x496a98` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000015a, 8)` | Type cast without changing bit representation |
| 137 | `0x496aa0` | **INT_ADD** | `(unique, 0x1000016a, 8)` | `(unique, 0x10000162, 8), (register, 0x4050, 8)` | Integer addition |
| 138 | `0x496aa0` | **CAST** | `(unique, 0x10000162, 8)` | `(ram, 0xa72e88, 8)` | Type cast without changing bit representation |
| 139 | `0x496aa0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000016a, 8)` | Type cast without changing bit representation |
| 140 | `0x496aa4` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000172, 8)` | Load value from memory address |
| 141 | `0x496aa4` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 142 | `0x496aa4` | **PTRADD** | `(unique, 0x48500, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x496aa4` | **CAST** | `(unique, 0x10000172, 8)` | `(unique, 0x1000016a, 8)` | Type cast without changing bit representation |
| 144 | `0x496aa8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 145 | `0x496aa8` | **CBRANCH** | `` | `(ram, 0x496ac0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 146 | `0x496ab0` | **INT_SUB** | `(register, 0x4068, 8)` | `(unique, 0x48700, 8), (unique, 0x1000017a, 8)` | Integer subtraction |
| 147 | `0x496ab0` | **CAST** | `(unique, 0x1000017a, 8)` | `(ram, 0x9f2178, 8)` | Type cast without changing bit representation |
| 148 | `0x496ab4` | **INT_RIGHT** | `(register, 0x4068, 8)` | `(unique, 0x10000182, 8), (const, 0x2, 8)` | Unsigned (logical) right bit shift |
| 149 | `0x496ab4` | **CAST** | `(unique, 0x10000182, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 150 | `0x496ab8` | **INT_MULT** | `(unique, 0x55e00, 2)` | `(unique, 0x1000008e, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 151 | `0x496ab8` | **SUBPIECE** | `(unique, 0x1000008e, 2)` | `(register, 0x4068, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 152 | `0x496abc` | **BRANCH** | `` | `(ram, 0x496ac4, 1)` | Unconditional jump to target address |
| 153 | `0x496ac0` | **COPY** | `(register, 0x4068, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 154 | `0x496ac4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x48400, 8), (register, 0x4068, 2)` | Store value to memory address |
| 155 | `0x496ac4` | **INDIRECT** | `(ram, 0xa72e95, 1)` | `(ram, 0xa72e95, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x496ac4` | **MULTIEQUAL** | `(register, 0x4068, 2)` | `(unique, 0x55e00, 2), (register, 0x4068, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x496ac4` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x496ac4` | **INDIRECT** | `(ram, 0xa72e88, 8)` | `(ram, 0xa72e88, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x496ac4` | **INDIRECT** | `(ram, 0xa72e90, 4)` | `(ram, 0xa72e90, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x496acc` | **INT_ADD** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 161 | `0x496ad0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Integer addition |
| 162 | `0x496ad4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 163 | `0x496ad4` | **CBRANCH** | `` | `(ram, 0x496a74, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 164 | `0x496ad8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 165 | `0x496ad8` | **MULTIEQUAL** | `(ram, 0xa72e95, 1)` | `(ram, 0xa72e95, 1), (ram, 0xa72e95, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x496ad8` | **MULTIEQUAL** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (ram, 0x9f2178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x496ad8` | **MULTIEQUAL** | `(ram, 0xa72e88, 8)` | `(ram, 0xa72e88, 8), (ram, 0xa72e88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x496ad8` | **MULTIEQUAL** | `(ram, 0xa72e90, 4)` | `(ram, 0xa72e90, 4), (ram, 0xa72e90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x496ad8` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xa72e88, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x496ae0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4048, 8)` | Store value to memory address |
| 171 | `0x496ae0` | **INDIRECT** | `(ram, 0xa72e95, 1)` | `(ram, 0xa72e95, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x496ae0` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x496ae0` | **INDIRECT** | `(ram, 0xa72e88, 8)` | `(ram, 0xa72e88, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x496ae0` | **INDIRECT** | `(ram, 0xa72e90, 4)` | `(ram, 0xa72e90, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x496ae4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ea, 8), (const, 0xffff, 2)` | Store value to memory address |
| 176 | `0x496ae4` | **INDIRECT** | `(ram, 0xa72e95, 1)` | `(ram, 0xa72e95, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x496ae4` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x496ae4` | **INDIRECT** | `(ram, 0xa72e88, 8)` | `(ram, 0xa72e88, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x496ae4` | **INDIRECT** | `(ram, 0xa72e90, 4)` | `(ram, 0xa72e90, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x496ae4` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x496ae8` | **MULTIEQUAL** | `(ram, 0xa72e95, 1)` | `(ram, 0xa72e95, 1), (ram, 0xa72e95, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x496ae8` | **MULTIEQUAL** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (ram, 0x9f2178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x496ae8` | **MULTIEQUAL** | `(ram, 0xa72e88, 8)` | `(ram, 0xa72e88, 8), (ram, 0xa72e88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x496ae8` | **MULTIEQUAL** | `(ram, 0xa72e90, 4)` | `(ram, 0xa72e90, 4), (ram, 0xa72e90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x496aec` | **COPY** | `(ram, 0xa72e94, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 186 | `0x496af0` | **CALL** | `` | `(ram, 0x32dd10, 8), (ram, 0xa72e88, 8)` | Direct function call |
| 187 | `0x496af0` | **INDIRECT** | `(ram, 0xa72e95, 1)` | `(ram, 0xa72e95, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x496af0` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x496af0` | **INDIRECT** | `(ram, 0xa72e88, 8)` | `(ram, 0xa72e88, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x496af0` | **INDIRECT** | `(ram, 0xa72e90, 4)` | `(ram, 0xa72e90, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x496af0` | **INDIRECT** | `(ram, 0xa72e94, 1)` | `(ram, 0xa72e94, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x496af4` | **COPY** | `(ram, 0xa72e88, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 193 | `0x496af8` | **BRANCH** | `` | `(ram, 0x496b08, 1)` | Unconditional jump to target address |
| 194 | `0x496b04` | **COPY** | `(ram, 0xa72e90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 195 | `0x496b08` | **COPY** | `(ram, 0xa72e95, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 196 | `0x496b08` | **MULTIEQUAL** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x496b08` | **MULTIEQUAL** | `(ram, 0xa72e88, 8)` | `(ram, 0xa72e88, 8), (ram, 0xa72e88, 8), (ram, 0xa72e88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x496b08` | **MULTIEQUAL** | `(ram, 0xa72e90, 4)` | `(unique, 0x10000136, 4), (ram, 0xa72e90, 4), (ram, 0xa72e90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x496b08` | **MULTIEQUAL** | `(ram, 0xa72e94, 1)` | `(ram, 0xa72e94, 1), (ram, 0xa72e94, 1), (ram, 0xa72e94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x496b0c` | **MULTIEQUAL** | `(ram, 0xa72e95, 1)` | `(ram, 0xa72e95, 1), (ram, 0xa72e95, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x496b0c` | **MULTIEQUAL** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (ram, 0x9f2178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x496b0c` | **MULTIEQUAL** | `(ram, 0xa72e88, 8)` | `(ram, 0xa72e88, 8), (ram, 0xa72e88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x496b0c` | **MULTIEQUAL** | `(ram, 0xa72e90, 4)` | `(ram, 0xa72e90, 4), (ram, 0xa72e90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x496b0c` | **MULTIEQUAL** | `(ram, 0xa72e94, 1)` | `(ram, 0xa72e94, 1), (ram, 0xa72e94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x496b24` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 206 | `0x496b24` | **COPY** | `(ram, 0xa72e95, 1)` | `(ram, 0xa72e95, 1)` | Direct copy/assignment of a value |
| 207 | `0x496b24` | **COPY** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8)` | Direct copy/assignment of a value |
| 208 | `0x496b24` | **COPY** | `(ram, 0xa72e88, 8)` | `(ram, 0xa72e88, 8)` | Direct copy/assignment of a value |
| 209 | `0x496b24` | **COPY** | `(ram, 0xa72e90, 4)` | `(ram, 0xa72e90, 4)` | Direct copy/assignment of a value |
| 210 | `0x496b24` | **COPY** | `(ram, 0xa72e94, 1)` | `(ram, 0xa72e94, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| CAST | Type cast without changing bit representation |
| INT_SUB | Integer subtraction |
| INT_MULT | Integer multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar8 | (register, 0x40a0, 4) | ? | — | 136 | 838 | 702 |
| __size | (register, 0x40b8, 8) | ? | — | 159 | 173 | 14 |
| iVar9 | (register, 0x40d8, 4) | ? | — | 224 | 1086 | 862 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 120 | 860 | 740 |
| lVar10 | (register, 0x40d8, 8) | ? | — | 320 | 860 | 540 |
| lVar10 | (register, 0x40d8, 8) | ? | — | 320 | 860 | 540 |
| sVar4 | (unique, 0x23700, 8) | ? | — | 217 | 762 | 545 |
| sVar4 | (register, 0x4040, 8) | ? | — | 209 | 1068 | 859 |
| sVar4 | (register, 0x4040, 8) | ? | — | 176 | 762 | 586 |
| sVar4 | (register, 0x40a0, 8) | ? | — | 82 | 1081 | 999 |
| pCVar5 | (unique, 0x3b500, 8) | ? | — | 107 | 774 | 667 |
| pCVar5 | (unique, 0x100000f2, 8) | ? | — | 555 | 1077 | 522 |
| pCVar5 | (unique, 0x100000fa, 8) | ? | — | 555 | 1078 | 523 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 774 | 1066 | 292 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 56 | 774 | 718 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 334 | 1076 | 742 |
| pCVar5 | (register, 0x4050, 8) | ? | — | 183 | 1069 | 886 |
| pCVar5 | (register, 0x4050, 8) | ? | — | 175 | 786 | 611 |
| pCVar5 | (register, 0x4050, 8) | ? | — | 228 | 786 | 558 |
| pCVar5 | (register, 0x4050, 8) | ? | — | 785 | 1070 | 285 |
| pCVar5 | (register, 0x4050, 8) | ? | — | 400 | 785 | 385 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 324 | 782 | 458 |
| lVar6 | (register, 0x4050, 8) | ? | — | 269 | 782 | 513 |
| lVar6 | (register, 0x4050, 8) | ? | — | 262 | 782 | 520 |
| sVar7 | (unique, 0x55e00, 2) | ? | — | 285 | 989 | 704 |
| sVar7 | (unique, 0x55e00, 2) | ? | — | 312 | 992 | 680 |
| sVar7 | (register, 0x4068, 2) | ? | — | 290 | 989 | 699 |
| sVar7 | (register, 0x4068, 2) | ? | — | 988 | 989 | 1 |
| sVar7 | (register, 0x4068, 2) | ? | — | 317 | 992 | 675 |
| sVar7 | (register, 0x4068, 2) | ? | — | 991 | 992 | 1 |
| start | (register, 0x4000, 8) | ? | — | 56 | 175 | 119 |
| end | (register, 0x4008, 8) | ? | — | 58 | 339 | 281 |
| lVar1 | (unique, 0x48400, 8) | ? | — | 274 | 283 | 9 |
| lVar1 | (unique, 0x48700, 8) | ? | — | 303 | 310 | 7 |
| piVar2 | (unique, 0x1000009a, 8) | ? | — | 77 | 1066 | 989 |
| bVar3 | (register, 0x108, 1) | ? | — | 209 | 222 | 13 |
| __s | (unique, 0x1000011a, 8) | ? | — | 847 | 1082 | 235 |
| __s | (unique, 0x10000122, 8) | ? | — | 847 | 1083 | 236 |
| __s | (register, 0x4000, 8) | ? | — | 162 | 1084 | 922 |
| __s | (register, 0x40b0, 8) | ? | — | 847 | 1068 | 221 |
| __nmemb | (unique, 0x23700, 8) | ? | — | 82 | 1080 | 998 |
| __nmemb | (unique, 0x10000102, 8) | ? | — | 845 | 1079 | 234 |
| __nmemb | (unique, 0x1000010a, 8) | ? | — | 845 | 1080 | 235 |
| __nmemb | (unique, 0x10000112, 8) | ? | — | 845 | 1081 | 236 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| start | CStreamingInfo * * | 1 |
| end | CStreamingInfo * * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar10 | (register, 0x40d8, 8) | 0x496a74 | INT_ADD@0x496acc |
| sVar4 | (register, 0x4040, 8) | 0x4969f8 | PTRADD@0x4969f8, INT_NOTEQUAL@0x496a20, INT_ADD@0x496a24 |
| pCVar5 | (unique, 0x3b500, 8) | 0x49699c | MULTIEQUAL@0x49698c, INT_NOTEQUAL@0x4969a0 |
| pCVar5 | (register, 0x4048, 8) | 0x49698c | PTRSUB@0x49698c |
| pCVar5 | (register, 0x4050, 8) | 0x4969f8 | STORE@0x4969f8, PTRSUB@0x4969fc |
| pCVar5 | (register, 0x4050, 8) | 0x496a1c | MULTIEQUAL@0x4969f8, STORE@0x496a2c |
| lVar6 | (register, 0x4050, 8) | 0x496a74 | INT_ADD@0x496a74, INT_ADD@0x496aa0, INT_ADD@0x496ad0 |
| sVar7 | (register, 0x4068, 2) | 0x496a98 | STORE@0x496a98 |
| sVar7 | (register, 0x4068, 2) | 0x496ac4 | STORE@0x496ac4 |
| __s | (register, 0x40b0, 8) | 0x4969f8 | PTRADD@0x4969f8 |
| __nmemb | (unique, 0x10000112, 8) | 0x49698c | COPY@0x49698c |

### SSA Def-Use Graph

Nodes: 44 | Edges: 112

## Decompiler AST

Nodes: 450 | Edges: 449

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x496930 | — |
| block_1 | BlockNode | B1 | 0x496960 | — |
| block_2 | BlockNode | B2 | 0x496afc | — |
| block_3 | BlockNode | B3 | 0x496978 | — |
| block_4 | BlockNode | B4 | 0x49698c | — |
| block_5 | BlockNode | B5 | 0x49699c | — |
| block_6 | BlockNode | B6 | 0x49699c | — |
| block_7 | BlockNode | B7 | 0x4969a8 | — |
| block_8 | BlockNode | B8 | 0x4969c0 | — |
| block_9 | BlockNode | B9 | 0x4969f8 | — |
| block_10 | BlockNode | B10 | 0x496a18 | — |
| block_11 | BlockNode | B11 | 0x496a08 | — |
| block_12 | BlockNode | B12 | 0x496a1c | — |
| block_13 | BlockNode | B13 | 0x496a2c | — |
| block_14 | BlockNode | B14 | 0x496a5c | — |
| block_15 | BlockNode | B15 | 0x496a68 | — |
| block_16 | BlockNode | B16 | 0x496a74 | — |
| block_17 | BlockNode | B17 | 0x496a94 | — |
| block_18 | BlockNode | B18 | 0x496a80 | — |
| block_19 | BlockNode | B19 | 0x496a98 | — |
| block_20 | BlockNode | B20 | 0x496ac0 | — |
| block_21 | BlockNode | B21 | 0x496aac | — |
| block_22 | BlockNode | B22 | 0x496ac4 | — |
| block_23 | BlockNode | B23 | 0x496ad8 | — |
| block_24 | BlockNode | B24 | 0x496ae8 | — |
| block_25 | BlockNode | B25 | 0x496b08 | — |
| block_26 | BlockNode | B26 | 0x496b0c | — |
| stmt_0 | StmtNode | assignment | 0x49695c | 0 |
| expr_1 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000070, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x49695c | 1 |
| expr_3 | ExprNode | None (ram, 0x496b0c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x49695c | 2 |
| expr_5 | ExprNode | (unique, 0x10000070, 1) (ram, 0xa72e95, 1), (const, 0x1, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x496964 | 3 |
| expr_7 | ExprNode | (ram, 0xa72e95, 1) (const, 0x1, 1) | — | — |
| stmt_8 | StmtNode | load | 0x496968 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | load | 0x49696c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x496970 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x496974 | 7 |
| expr_15 | ExprNode | None (ram, 0x496afc, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x496980 | 8 |
| expr_17 | ExprNode | (register, 0x40a0, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x496988 | 9 |
| expr_19 | ExprNode | (unique, 0x10000102, 8) (register, 0x40a0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x49698c | 10 |
| expr_21 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0x1000009a, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x49698c | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x49698c | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x3b500, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x49698c | 13 |
| expr_27 | ExprNode | (unique, 0x10000112, 8) (unique, 0x10000102, 8), (unique, 0x1000010a, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x49698c | 14 |
| expr_29 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x49698c | 15 |
| expr_31 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000112, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x496990 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x496994 | 17 |
| expr_35 | ExprNode | (register, 0x4060, 8) (ram, 0x9f2178, 8), (register, 0x4048, 8), (const, 0x14... | — | — |
| stmt_36 | StmtNode | assignment | 0x496998 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (unique, 0x4c100, 2), (const, 0xffff, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x49699c | 19 |
| expr_39 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x49699c | 20 |
| expr_41 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x49699c | 21 |
| expr_43 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100000f2, 8), (unique, 0x100000fa, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x49699c | 22 |
| expr_45 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x3b500, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x49699c | 23 |
| expr_47 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4060, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4969a0 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (unique, 0x3b500, 8), (register, 0x4040, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x4969a4 | 25 |
| expr_51 | ExprNode | None (ram, 0x49698c, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x4969a4 | 26 |
| expr_53 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4969b0 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x2, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4969b4 | 28 |
| expr_57 | ExprNode | (register, 0x40a0, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4969b8 | 29 |
| expr_59 | ExprNode | (register, 0x40d8, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4969bc | 30 |
| expr_61 | ExprNode | (unique, 0x2400, 1) (const, 0x1, 4), (register, 0x40a0, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x4969bc | 31 |
| expr_63 | ExprNode | None (ram, 0x496b08, 1), (unique, 0x2400, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x4969bc | 32 |
| expr_65 | ExprNode | (unique, 0x10000136, 4) (register, 0x40d8, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4969c0 | 33 |
| expr_67 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a0, 4), (const, 0x3, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4969c0 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (unique, 0x22f00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4969c4 | 35 |
| expr_71 | ExprNode | (unique, 0x67500, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4969c4 | 36 |
| expr_73 | ExprNode | (unique, 0x67600, 8) (unique, 0x1000004c, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4969c4 | 37 |
| expr_75 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4969c4 | 38 |
| expr_77 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4969c4 | 39 |
| expr_79 | ExprNode | (register, 0x40b8, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4969c4 | 40 |
| expr_81 | ExprNode | (unique, 0x1000004c, 4) (unique, 0x22f00, 4), (const, 0x1f, 8) | — | — |
| stmt_82 | StmtNode | call | 0x4969cc | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x40b8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4969cc | 42 |
| expr_85 | ExprNode | (ram, 0xa72e95, 1) (ram, 0xa72e95, 1), (const, 0xa2, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4969cc | 43 |
| expr_87 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (const, 0xa2, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4969cc | 44 |
| expr_89 | ExprNode | (ram, 0xa72e88, 8) (ram, 0xa72e88, 8), (const, 0xa2, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4969cc | 45 |
| expr_91 | ExprNode | (ram, 0xa72e90, 4) (unique, 0x10000136, 4), (const, 0xa2, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4969cc | 46 |
| expr_93 | ExprNode | (ram, 0xa72e94, 1) (ram, 0xa72e94, 1), (const, 0xa2, 4) | — | — |
| stmt_94 | StmtNode | call | 0x4969e8 | 47 |
| expr_95 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register, 0... | — | — |
| stmt_96 | StmtNode | assignment | 0x4969e8 | 48 |
| expr_97 | ExprNode | (ram, 0xa72e95, 1) (ram, 0xa72e95, 1), (const, 0xad, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4969e8 | 49 |
| expr_99 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (const, 0xad, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4969e8 | 50 |
| expr_101 | ExprNode | (ram, 0xa72e88, 8) (unique, 0x1000012a, 8), (const, 0xad, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4969e8 | 51 |
| expr_103 | ExprNode | (ram, 0xa72e90, 4) (ram, 0xa72e90, 4), (const, 0xad, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4969e8 | 52 |
| expr_105 | ExprNode | (ram, 0xa72e94, 1) (ram, 0xa72e94, 1), (const, 0xad, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4969e8 | 53 |
| expr_107 | ExprNode | (unique, 0x1000012a, 8) (register, 0x4000, 8) | — | — |
| stmt_108 | StmtNode | load | 0x4969ec | 54 |
| expr_109 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4969f0 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4969f4 | 56 |
| expr_113 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | store | 0x4969f8 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4050, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4969f8 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4969f8 | 59 |
| expr_119 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4969f8 | 60 |
| expr_121 | ExprNode | (register, 0x40b0, 8) (unique, 0x1000011a, 8), (unique, 0x10000122, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4969f8 | 61 |
| expr_123 | ExprNode | (ram, 0xa72e95, 1) (ram, 0xa72e95, 1), (const, 0xb7, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4969f8 | 62 |
| expr_125 | ExprNode | (ram, 0xa72e95, 1) (ram, 0xa72e95, 1), (ram, 0xa72e95, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x4969f8 | 63 |
| expr_127 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (const, 0xb7, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4969f8 | 64 |
| expr_129 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (ram, 0x9f2178, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4969f8 | 65 |
| expr_131 | ExprNode | (ram, 0xa72e88, 8) (ram, 0xa72e88, 8), (const, 0xb7, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4969f8 | 66 |
| expr_133 | ExprNode | (ram, 0xa72e88, 8) (ram, 0xa72e88, 8), (ram, 0xa72e88, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4969f8 | 67 |
| expr_135 | ExprNode | (ram, 0xa72e90, 4) (ram, 0xa72e90, 4), (const, 0xb7, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4969f8 | 68 |
| expr_137 | ExprNode | (ram, 0xa72e90, 4) (ram, 0xa72e90, 4), (ram, 0xa72e90, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4969f8 | 69 |
| expr_139 | ExprNode | (ram, 0xa72e94, 1) (ram, 0xa72e94, 1), (const, 0xb7, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4969f8 | 70 |
| expr_141 | ExprNode | (ram, 0xa72e94, 1) (ram, 0xa72e94, 1), (ram, 0xa72e94, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x4969f8 | 71 |
| expr_143 | ExprNode | (unique, 0xe300, 8) (register, 0x40b0, 8), (register, 0x4040, 8), (const, 0x8... | — | — |
| stmt_144 | StmtNode | load | 0x4969fc | 72 |
| expr_145 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0x100000b2, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4969fc | 73 |
| expr_147 | ExprNode | (register, 0x4050, 8) (unique, 0x4c100, 2) | — | — |
| stmt_148 | StmtNode | assignment | 0x4969fc | 74 |
| expr_149 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x496a00 | 75 |
| expr_151 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x496a04 | 76 |
| expr_153 | ExprNode | None (ram, 0x496a18, 1), (register, 0x108, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x496a10 | 77 |
| expr_155 | ExprNode | (register, 0x4050, 8) (ram, 0x9f2178, 8), (register, 0x4050, 8), (const, 0x14... | — | — |
| stmt_156 | StmtNode | branch | 0x496a14 | 78 |
| expr_157 | ExprNode | None (ram, 0x496a1c, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x496a18 | 79 |
| expr_159 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x496a1c | 80 |
| expr_161 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x496a20 | 81 |
| expr_163 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x496a24 | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x496a28 | 83 |
| expr_167 | ExprNode | None (ram, 0x4969f8, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x496a28 | 84 |
| expr_169 | ExprNode | (unique, 0x10000122, 8) (ram, 0xa72e88, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x496a2c | 85 |
| expr_171 | ExprNode | (unique, 0xb700, 8) (register, 0x40d8, 4) | — | — |
| stmt_172 | StmtNode | store | 0x496a2c | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4050, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x496a2c | 87 |
| expr_175 | ExprNode | (ram, 0xa72e95, 1) (ram, 0xa72e95, 1), (const, 0xe4, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x496a2c | 88 |
| expr_177 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (const, 0xe4, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x496a2c | 89 |
| expr_179 | ExprNode | (ram, 0xa72e88, 8) (ram, 0xa72e88, 8), (const, 0xe4, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x496a2c | 90 |
| expr_181 | ExprNode | (ram, 0xa72e90, 4) (ram, 0xa72e90, 4), (const, 0xe4, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x496a2c | 91 |
| expr_183 | ExprNode | (ram, 0xa72e94, 1) (ram, 0xa72e94, 1), (const, 0xe4, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x496a2c | 92 |
| expr_185 | ExprNode | (unique, 0xe300, 8) (ram, 0xa72e88, 8), (unique, 0xb700, 8), (const, 0x8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x496a40 | 93 |
| expr_187 | ExprNode | (unique, 0x23700, 8) (ram, 0xa72e88, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | call | 0x496a48 | 94 |
| expr_189 | ExprNode | None (ram, 0x327280, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, ... | — | — |
| stmt_190 | StmtNode | assignment | 0x496a48 | 95 |
| expr_191 | ExprNode | (ram, 0xa72e95, 1) (ram, 0xa72e95, 1), (const, 0xf4, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x496a48 | 96 |
| expr_193 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (const, 0xf4, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x496a48 | 97 |
| expr_195 | ExprNode | (ram, 0xa72e88, 8) (ram, 0xa72e88, 8), (const, 0xf4, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x496a48 | 98 |
| expr_197 | ExprNode | (ram, 0xa72e90, 4) (ram, 0xa72e90, 4), (const, 0xf4, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x496a48 | 99 |
| expr_199 | ExprNode | (ram, 0xa72e94, 1) (ram, 0xa72e94, 1), (const, 0xf4, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x496a48 | 100 |
| expr_201 | ExprNode | (unique, 0x10000092, 8) (const, 0x0, 8), (const, 0x496894, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x496a58 | 101 |
| expr_203 | ExprNode | (unique, 0x31300, 1) (ram, 0xa72e94, 1), (const, 0x0, 1) | — | — |
| stmt_204 | StmtNode | branch | 0x496a58 | 102 |
| expr_205 | ExprNode | None (ram, 0x496ae8, 1), (unique, 0x31300, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x496a60 | 103 |
| expr_207 | ExprNode | (register, 0x4048, 8) (register, 0x40d8, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x496a64 | 104 |
| expr_209 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (register, 0x40a0, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x496a64 | 105 |
| expr_211 | ExprNode | None (ram, 0x496ad8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x496a6c | 106 |
| expr_213 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x496a74 | 107 |
| expr_215 | ExprNode | (unique, 0x10000142, 8) (unique, 0x1000013a, 8), (register, 0x4050, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x496a74 | 108 |
| expr_217 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x496a74 | 109 |
| expr_219 | ExprNode | (register, 0x40d8, 8) (unique, 0x23700, 8), (register, 0x40d8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x496a74 | 110 |
| expr_221 | ExprNode | (ram, 0xa72e95, 1) (ram, 0xa72e95, 1), (ram, 0xa72e95, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x496a74 | 111 |
| expr_223 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (ram, 0x9f2178, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x496a74 | 112 |
| expr_225 | ExprNode | (ram, 0xa72e88, 8) (ram, 0xa72e88, 8), (ram, 0xa72e88, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x496a74 | 113 |
| expr_227 | ExprNode | (ram, 0xa72e90, 4) (ram, 0xa72e90, 4), (ram, 0xa72e90, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x496a74 | 114 |
| expr_229 | ExprNode | (unique, 0x1000013a, 8) (ram, 0xa72e88, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x496a74 | 115 |
| expr_231 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000142, 8) | — | — |
| stmt_232 | StmtNode | load | 0x496a78 | 116 |
| expr_233 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_234 | StmtNode | load | 0x496a78 | 117 |
| expr_235 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x496a78 | 118 |
| expr_237 | ExprNode | (unique, 0x48500, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x496a7c | 119 |
| expr_239 | ExprNode | (unique, 0x31600, 1) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | branch | 0x496a7c | 120 |
| expr_241 | ExprNode | None (ram, 0x496a94, 1), (unique, 0x31600, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x496a84 | 121 |
| expr_243 | ExprNode | (register, 0x4068, 8) (unique, 0x48400, 8), (unique, 0x1000014a, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x496a84 | 122 |
| expr_245 | ExprNode | (unique, 0x1000014a, 8) (ram, 0x9f2178, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x496a88 | 123 |
| expr_247 | ExprNode | (register, 0x4068, 8) (unique, 0x10000152, 8), (const, 0x2, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x496a88 | 124 |
| expr_249 | ExprNode | (unique, 0x10000152, 8) (register, 0x4068, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x496a8c | 125 |
| expr_251 | ExprNode | (unique, 0x55e00, 2) (unique, 0x1000008a, 2), (const, 0xcccd, 2) | — | — |
| stmt_252 | StmtNode | assignment | 0x496a8c | 126 |
| expr_253 | ExprNode | (unique, 0x1000008a, 2) (register, 0x4068, 8), (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | branch | 0x496a90 | 127 |
| expr_255 | ExprNode | None (ram, 0x496a98, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x496a94 | 128 |
| expr_257 | ExprNode | (register, 0x4068, 2) (const, 0xffff, 2) | — | — |
| stmt_258 | StmtNode | assignment | 0x496a98 | 129 |
| expr_259 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x48700, 8), (const, 0x2, 8) | — | — |
| stmt_260 | StmtNode | store | 0x496a98 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4068, 2) | — | — |
| stmt_262 | StmtNode | assignment | 0x496a98 | 131 |
| expr_263 | ExprNode | (ram, 0xa72e95, 1) (ram, 0xa72e95, 1), (const, 0x122, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x496a98 | 132 |
| expr_265 | ExprNode | (register, 0x4068, 2) (unique, 0x55e00, 2), (register, 0x4068, 2) | — | — |
| stmt_266 | StmtNode | assignment | 0x496a98 | 133 |
| expr_267 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (const, 0x122, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x496a98 | 134 |
| expr_269 | ExprNode | (ram, 0xa72e88, 8) (ram, 0xa72e88, 8), (const, 0x122, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x496a98 | 135 |
| expr_271 | ExprNode | (ram, 0xa72e90, 4) (ram, 0xa72e90, 4), (const, 0x122, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x496a98 | 136 |
| expr_273 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000015a, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x496aa0 | 137 |
| expr_275 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x10000162, 8), (register, 0x4050, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x496aa0 | 138 |
| expr_277 | ExprNode | (unique, 0x10000162, 8) (ram, 0xa72e88, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x496aa0 | 139 |
| expr_279 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000016a, 8) | — | — |
| stmt_280 | StmtNode | load | 0x496aa4 | 140 |
| expr_281 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000172, 8) | — | — |
| stmt_282 | StmtNode | load | 0x496aa4 | 141 |
| expr_283 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x496aa4 | 142 |
| expr_285 | ExprNode | (unique, 0x48500, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x496aa4 | 143 |
| expr_287 | ExprNode | (unique, 0x10000172, 8) (unique, 0x1000016a, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x496aa8 | 144 |
| expr_289 | ExprNode | (unique, 0x31600, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | branch | 0x496aa8 | 145 |
| expr_291 | ExprNode | None (ram, 0x496ac0, 1), (unique, 0x31600, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x496ab0 | 146 |
| expr_293 | ExprNode | (register, 0x4068, 8) (unique, 0x48700, 8), (unique, 0x1000017a, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x496ab0 | 147 |
| expr_295 | ExprNode | (unique, 0x1000017a, 8) (ram, 0x9f2178, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x496ab4 | 148 |
| expr_297 | ExprNode | (register, 0x4068, 8) (unique, 0x10000182, 8), (const, 0x2, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x496ab4 | 149 |
| expr_299 | ExprNode | (unique, 0x10000182, 8) (register, 0x4068, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x496ab8 | 150 |
| expr_301 | ExprNode | (unique, 0x55e00, 2) (unique, 0x1000008e, 2), (const, 0xcccd, 2) | — | — |
| stmt_302 | StmtNode | assignment | 0x496ab8 | 151 |
| expr_303 | ExprNode | (unique, 0x1000008e, 2) (register, 0x4068, 8), (const, 0x0, 4) | — | — |
| stmt_304 | StmtNode | branch | 0x496abc | 152 |
| expr_305 | ExprNode | None (ram, 0x496ac4, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x496ac0 | 153 |
| expr_307 | ExprNode | (register, 0x4068, 2) (const, 0xffff, 2) | — | — |
| stmt_308 | StmtNode | store | 0x496ac4 | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0x48400, 8), (register, 0x4068, 2) | — | — |
| stmt_310 | StmtNode | assignment | 0x496ac4 | 155 |
| expr_311 | ExprNode | (ram, 0xa72e95, 1) (ram, 0xa72e95, 1), (const, 0x13d, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x496ac4 | 156 |
| expr_313 | ExprNode | (register, 0x4068, 2) (unique, 0x55e00, 2), (register, 0x4068, 2) | — | — |
| stmt_314 | StmtNode | assignment | 0x496ac4 | 157 |
| expr_315 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (const, 0x13d, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x496ac4 | 158 |
| expr_317 | ExprNode | (ram, 0xa72e88, 8) (ram, 0xa72e88, 8), (const, 0x13d, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x496ac4 | 159 |
| expr_319 | ExprNode | (ram, 0xa72e90, 4) (ram, 0xa72e90, 4), (const, 0x13d, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x496acc | 160 |
| expr_321 | ExprNode | (register, 0x40d8, 8) (register, 0x40d8, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x496ad0 | 161 |
| expr_323 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x8, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x496ad4 | 162 |
| expr_325 | ExprNode | (unique, 0x31400, 1) (register, 0x40d8, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | branch | 0x496ad4 | 163 |
| expr_327 | ExprNode | None (ram, 0x496a74, 1), (unique, 0x31400, 1) | — | — |
| stmt_328 | StmtNode | load | 0x496ad8 | 164 |
| expr_329 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x496ad8 | 165 |
| expr_331 | ExprNode | (ram, 0xa72e95, 1) (ram, 0xa72e95, 1), (ram, 0xa72e95, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x496ad8 | 166 |
| expr_333 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (ram, 0x9f2178, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x496ad8 | 167 |
| expr_335 | ExprNode | (ram, 0xa72e88, 8) (ram, 0xa72e88, 8), (ram, 0xa72e88, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x496ad8 | 168 |
| expr_337 | ExprNode | (ram, 0xa72e90, 4) (ram, 0xa72e90, 4), (ram, 0xa72e90, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x496ad8 | 169 |
| expr_339 | ExprNode | (unique, 0xe300, 8) (ram, 0xa72e88, 8), (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_340 | StmtNode | store | 0x496ae0 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4048, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x496ae0 | 171 |
| expr_343 | ExprNode | (ram, 0xa72e95, 1) (ram, 0xa72e95, 1), (const, 0x153, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x496ae0 | 172 |
| expr_345 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (const, 0x153, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x496ae0 | 173 |
| expr_347 | ExprNode | (ram, 0xa72e88, 8) (ram, 0xa72e88, 8), (const, 0x153, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x496ae0 | 174 |
| expr_349 | ExprNode | (ram, 0xa72e90, 4) (ram, 0xa72e90, 4), (const, 0x153, 4) | — | — |
| stmt_350 | StmtNode | store | 0x496ae4 | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ea, 8), (const, 0xffff, 2) | — | — |
| stmt_352 | StmtNode | assignment | 0x496ae4 | 176 |
| expr_353 | ExprNode | (ram, 0xa72e95, 1) (ram, 0xa72e95, 1), (const, 0x156, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x496ae4 | 177 |
| expr_355 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (const, 0x156, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x496ae4 | 178 |
| expr_357 | ExprNode | (ram, 0xa72e88, 8) (ram, 0xa72e88, 8), (const, 0x156, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x496ae4 | 179 |
| expr_359 | ExprNode | (ram, 0xa72e90, 4) (ram, 0xa72e90, 4), (const, 0x156, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x496ae4 | 180 |
| expr_361 | ExprNode | (unique, 0x100000ea, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x496ae8 | 181 |
| expr_363 | ExprNode | (ram, 0xa72e95, 1) (ram, 0xa72e95, 1), (ram, 0xa72e95, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x496ae8 | 182 |
| expr_365 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (ram, 0x9f2178, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x496ae8 | 183 |
| expr_367 | ExprNode | (ram, 0xa72e88, 8) (ram, 0xa72e88, 8), (ram, 0xa72e88, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x496ae8 | 184 |
| expr_369 | ExprNode | (ram, 0xa72e90, 4) (ram, 0xa72e90, 4), (ram, 0xa72e90, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x496aec | 185 |
| expr_371 | ExprNode | (ram, 0xa72e94, 1) (const, 0x0, 1) | — | — |
| stmt_372 | StmtNode | call | 0x496af0 | 186 |
| expr_373 | ExprNode | None (ram, 0x32dd10, 8), (ram, 0xa72e88, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x496af0 | 187 |
| expr_375 | ExprNode | (ram, 0xa72e95, 1) (ram, 0xa72e95, 1), (const, 0x15e, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x496af0 | 188 |
| expr_377 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (const, 0x15e, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x496af0 | 189 |
| expr_379 | ExprNode | (ram, 0xa72e88, 8) (ram, 0xa72e88, 8), (const, 0x15e, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x496af0 | 190 |
| expr_381 | ExprNode | (ram, 0xa72e90, 4) (ram, 0xa72e90, 4), (const, 0x15e, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x496af0 | 191 |
| expr_383 | ExprNode | (ram, 0xa72e94, 1) (ram, 0xa72e94, 1), (const, 0x15e, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x496af4 | 192 |
| expr_385 | ExprNode | (ram, 0xa72e88, 8) (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | branch | 0x496af8 | 193 |
| expr_387 | ExprNode | None (ram, 0x496b08, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x496b04 | 194 |
| expr_389 | ExprNode | (ram, 0xa72e90, 4) (const, 0x0, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x496b08 | 195 |
| expr_391 | ExprNode | (ram, 0xa72e95, 1) (const, 0x0, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x496b08 | 196 |
| expr_393 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x496b08 | 197 |
| expr_395 | ExprNode | (ram, 0xa72e88, 8) (ram, 0xa72e88, 8), (ram, 0xa72e88, 8), (ram, 0xa72e88, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x496b08 | 198 |
| expr_397 | ExprNode | (ram, 0xa72e90, 4) (unique, 0x10000136, 4), (ram, 0xa72e90, 4), (ram, 0xa72e9... | — | — |
| stmt_398 | StmtNode | assignment | 0x496b08 | 199 |
| expr_399 | ExprNode | (ram, 0xa72e94, 1) (ram, 0xa72e94, 1), (ram, 0xa72e94, 1), (ram, 0xa72e94, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x496b0c | 200 |
| expr_401 | ExprNode | (ram, 0xa72e95, 1) (ram, 0xa72e95, 1), (ram, 0xa72e95, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x496b0c | 201 |
| expr_403 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (ram, 0x9f2178, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x496b0c | 202 |
| expr_405 | ExprNode | (ram, 0xa72e88, 8) (ram, 0xa72e88, 8), (ram, 0xa72e88, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x496b0c | 203 |
| expr_407 | ExprNode | (ram, 0xa72e90, 4) (ram, 0xa72e90, 4), (ram, 0xa72e90, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x496b0c | 204 |
| expr_409 | ExprNode | (ram, 0xa72e94, 1) (ram, 0xa72e94, 1), (ram, 0xa72e94, 1) | — | — |
| stmt_410 | StmtNode | return | 0x496b24 | 205 |
| expr_411 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x496b24 | 206 |
| expr_413 | ExprNode | (ram, 0xa72e95, 1) (ram, 0xa72e95, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x496b24 | 207 |
| expr_415 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x496b24 | 208 |
| expr_417 | ExprNode | (ram, 0xa72e88, 8) (ram, 0xa72e88, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x496b24 | 209 |
| expr_419 | ExprNode | (ram, 0xa72e90, 4) (ram, 0xa72e90, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x496b24 | 210 |
| expr_421 | ExprNode | (ram, 0xa72e94, 1) (ram, 0xa72e94, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x49695c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000070, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000070, 1), (const, 0x0, 1) | inferred |
| 1 | 0x49695c | if ((unique, 0x30c00, 1)) goto (ram, 0x496b0c, 1) |  | (ram, 0x496b0c, 1), (unique, 0x30c00, 1) | inferred |
| 2 | 0x49695c | (unique, 0x10000070, 1) = int_and((ram, 0xa72e95, 1), (const, 0x1, 1)) | (unique, 0x10000070, 1) | (ram, 0xa72e95, 1), (const, 0x1, 1) | inferred |
| 3 | 0x496964 | (ram, 0xa72e95, 1) = copy((const, 0x1, 1)) | (ram, 0xa72e95, 1) | (const, 0x1, 1) | inferred |
| 4 | 0x496968 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 5 | 0x49696c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 6 | 0x496970 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 7 | 0x496974 | if ((register, 0x108, 1)) goto (ram, 0x496afc, 1) |  | (ram, 0x496afc, 1), (register, 0x108, 1) | inferred |
| 8 | 0x496980 | (register, 0x40a0, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x40a0, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 9 | 0x496988 | (unique, 0x10000102, 8) = copy((register, 0x40a0, 8)) | (unique, 0x10000102, 8) | (register, 0x40a0, 8) | inferred |
| 10 | 0x49698c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0x1000009a, 8) | exact |
| 11 | 0x49698c | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 12 | 0x49698c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x3b500, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x3b500, 8) | inferred |
| 13 | 0x49698c | (unique, 0x10000112, 8) = phi((unique, 0x10000102, 8), (unique, 0x1000010a, 8)) | (unique, 0x10000112, 8) | (unique, 0x10000102, 8), (unique, 0x1000010a, 8) | inferred |
| 14 | 0x49698c | (unique, 0x1000009a, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 15 | 0x49698c | (register, 0x40a0, 8) = copy((unique, 0x10000112, 8)) | (register, 0x40a0, 8) | (unique, 0x10000112, 8) | inferred |
| 16 | 0x496990 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 17 | 0x496994 | (register, 0x4060, 8) = ptradd((ram, 0x9f2178, 8), (register, 0x4048, 8), (const, 0x14, 8)) | (register, 0x4060, 8) | (ram, 0x9f2178, 8), (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 18 | 0x496998 | (register, 0x108, 1) = int_notequal((unique, 0x4c100, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4c100, 2), (const, 0xffff, 2) | inferred |
| 19 | 0x49699c | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 20 | 0x49699c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 21 | 0x49699c | (unique, 0x3b500, 8) = phi((unique, 0x100000f2, 8), (unique, 0x100000fa, 8)) | (unique, 0x3b500, 8) | (unique, 0x100000f2, 8), (unique, 0x100000fa, 8) | inferred |
| 22 | 0x49699c | (unique, 0x100000f2, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100000f2, 8) | (unique, 0x3b500, 8) | inferred |
| 23 | 0x49699c | (unique, 0x100000fa, 8) = copy((register, 0x4060, 8)) | (unique, 0x100000fa, 8) | (register, 0x4060, 8) | inferred |
| 24 | 0x4969a0 | (register, 0x108, 1) = int_notequal((unique, 0x3b500, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (unique, 0x3b500, 8), (register, 0x4040, 8) | inferred |
| 25 | 0x4969a4 | if ((register, 0x108, 1)) goto (ram, 0x49698c, 1) |  | (ram, 0x49698c, 1), (register, 0x108, 1) | inferred |
| 26 | 0x4969a4 | (unique, 0x1000010a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000010a, 8) | (unique, 0x23700, 8) | inferred |
| 27 | 0x4969b0 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x2, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x2, 8) | exact |
| 28 | 0x4969b4 | (register, 0x40a0, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x40a0, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 29 | 0x4969b8 | (register, 0x40d8, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x40d8, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 30 | 0x4969bc | (unique, 0x2400, 1) = int_sless((const, 0x1, 4), (register, 0x40a0, 4)) | (unique, 0x2400, 1) | (const, 0x1, 4), (register, 0x40a0, 4) | inferred |
| 31 | 0x4969bc | if ((unique, 0x2400, 1)) goto (ram, 0x496b08, 1) |  | (ram, 0x496b08, 1), (unique, 0x2400, 1) | inferred |
| 32 | 0x4969bc | (unique, 0x10000136, 4) = copy((register, 0x40d8, 4)) | (unique, 0x10000136, 4) | (register, 0x40d8, 4) | inferred |
| 33 | 0x4969c0 | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0x3, 4) | exact |
| 34 | 0x4969c0 | (register, 0x4040, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4040, 8) | (unique, 0x22f00, 4) | inferred |
| 35 | 0x4969c4 | (unique, 0x67500, 8) = int_left((register, 0x4040, 8), (const, 0x3, 8)) | (unique, 0x67500, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 36 | 0x4969c4 | (unique, 0x67600, 8) = int_zext((unique, 0x1000004c, 4)) | (unique, 0x67600, 8) | (unique, 0x1000004c, 4) | inferred |
| 37 | 0x4969c4 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 38 | 0x4969c4 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | inferred |
| 39 | 0x4969c4 | (register, 0x40b8, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x40b8, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 40 | 0x4969c4 | (unique, 0x1000004c, 4) = int_right((unique, 0x22f00, 4), (const, 0x1f, 8)) | (unique, 0x1000004c, 4) | (unique, 0x22f00, 4), (const, 0x1f, 8) | inferred |
| 41 | 0x4969cc | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x40b8, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x40b8, 8) | inferred |
| 42 | 0x4969cc | (ram, 0xa72e95, 1) = indirect((ram, 0xa72e95, 1), (const, 0xa2, 4)) | (ram, 0xa72e95, 1) | (ram, 0xa72e95, 1), (const, 0xa2, 4) | inferred |
| 43 | 0x4969cc | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0xa2, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0xa2, 4) | inferred |
| 44 | 0x4969cc | (ram, 0xa72e88, 8) = indirect((ram, 0xa72e88, 8), (const, 0xa2, 4)) | (ram, 0xa72e88, 8) | (ram, 0xa72e88, 8), (const, 0xa2, 4) | inferred |
| 45 | 0x4969cc | (ram, 0xa72e90, 4) = indirect((unique, 0x10000136, 4), (const, 0xa2, 4)) | (ram, 0xa72e90, 4) | (unique, 0x10000136, 4), (const, 0xa2, 4) | inferred |
| 46 | 0x4969cc | (ram, 0xa72e94, 1) = indirect((ram, 0xa72e94, 1), (const, 0xa2, 4)) | (ram, 0xa72e94, 1) | (ram, 0xa72e94, 1), (const, 0xa2, 4) | inferred |
| 47 | 0x4969e8 | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x40b8, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (regist... | inferred |
| 48 | 0x4969e8 | (ram, 0xa72e95, 1) = indirect((ram, 0xa72e95, 1), (const, 0xad, 4)) | (ram, 0xa72e95, 1) | (ram, 0xa72e95, 1), (const, 0xad, 4) | inferred |
| 49 | 0x4969e8 | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0xad, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0xad, 4) | inferred |
| 50 | 0x4969e8 | (ram, 0xa72e88, 8) = indirect((unique, 0x1000012a, 8), (const, 0xad, 4)) | (ram, 0xa72e88, 8) | (unique, 0x1000012a, 8), (const, 0xad, 4) | inferred |
| 51 | 0x4969e8 | (ram, 0xa72e90, 4) = indirect((ram, 0xa72e90, 4), (const, 0xad, 4)) | (ram, 0xa72e90, 4) | (ram, 0xa72e90, 4), (const, 0xad, 4) | inferred |
| 52 | 0x4969e8 | (ram, 0xa72e94, 1) = indirect((ram, 0xa72e94, 1), (const, 0xad, 4)) | (ram, 0xa72e94, 1) | (ram, 0xa72e94, 1), (const, 0xad, 4) | inferred |
| 53 | 0x4969e8 | (unique, 0x1000012a, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000012a, 8) | (register, 0x4000, 8) | inferred |
| 54 | 0x4969ec | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 55 | 0x4969f0 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 56 | 0x4969f4 | (unique, 0x1000011a, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000011a, 8) | (register, 0x4000, 8) | inferred |
| 57 | 0x4969f8 | *((unique, 0xe300, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4050, 8) | exact |
| 58 | 0x4969f8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 59 | 0x4969f8 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 60 | 0x4969f8 | (register, 0x40b0, 8) = phi((unique, 0x1000011a, 8), (unique, 0x10000122, 8)) | (register, 0x40b0, 8) | (unique, 0x1000011a, 8), (unique, 0x10000122, 8) | inferred |
| 61 | 0x4969f8 | (ram, 0xa72e95, 1) = indirect((ram, 0xa72e95, 1), (const, 0xb7, 4)) | (ram, 0xa72e95, 1) | (ram, 0xa72e95, 1), (const, 0xb7, 4) | inferred |
| 62 | 0x4969f8 | (ram, 0xa72e95, 1) = phi((ram, 0xa72e95, 1), (ram, 0xa72e95, 1)) | (ram, 0xa72e95, 1) | (ram, 0xa72e95, 1), (ram, 0xa72e95, 1) | inferred |
| 63 | 0x4969f8 | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0xb7, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0xb7, 4) | inferred |
| 64 | 0x4969f8 | (ram, 0x9f2178, 8) = phi((ram, 0x9f2178, 8), (ram, 0x9f2178, 8)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (ram, 0x9f2178, 8) | inferred |
| 65 | 0x4969f8 | (ram, 0xa72e88, 8) = indirect((ram, 0xa72e88, 8), (const, 0xb7, 4)) | (ram, 0xa72e88, 8) | (ram, 0xa72e88, 8), (const, 0xb7, 4) | inferred |
| 66 | 0x4969f8 | (ram, 0xa72e88, 8) = phi((ram, 0xa72e88, 8), (ram, 0xa72e88, 8)) | (ram, 0xa72e88, 8) | (ram, 0xa72e88, 8), (ram, 0xa72e88, 8) | inferred |
| 67 | 0x4969f8 | (ram, 0xa72e90, 4) = indirect((ram, 0xa72e90, 4), (const, 0xb7, 4)) | (ram, 0xa72e90, 4) | (ram, 0xa72e90, 4), (const, 0xb7, 4) | inferred |
| 68 | 0x4969f8 | (ram, 0xa72e90, 4) = phi((ram, 0xa72e90, 4), (ram, 0xa72e90, 4)) | (ram, 0xa72e90, 4) | (ram, 0xa72e90, 4), (ram, 0xa72e90, 4) | inferred |
| 69 | 0x4969f8 | (ram, 0xa72e94, 1) = indirect((ram, 0xa72e94, 1), (const, 0xb7, 4)) | (ram, 0xa72e94, 1) | (ram, 0xa72e94, 1), (const, 0xb7, 4) | inferred |
| 70 | 0x4969f8 | (ram, 0xa72e94, 1) = phi((ram, 0xa72e94, 1), (ram, 0xa72e94, 1)) | (ram, 0xa72e94, 1) | (ram, 0xa72e94, 1), (ram, 0xa72e94, 1) | inferred |
| 71 | 0x4969f8 | (unique, 0xe300, 8) = ptradd((register, 0x40b0, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x40b0, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 72 | 0x4969fc | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0x100000b2, 8) | exact |
| 73 | 0x4969fc | (register, 0x4050, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4050, 8) | (unique, 0x4c100, 2) | inferred |
| 74 | 0x4969fc | (unique, 0x100000b2, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 75 | 0x496a00 | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (const, 0xffffffffffffffff, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8) | inferred |
| 76 | 0x496a04 | if ((register, 0x108, 1)) goto (ram, 0x496a18, 1) |  | (ram, 0x496a18, 1), (register, 0x108, 1) | inferred |
| 77 | 0x496a10 | (register, 0x4050, 8) = ptradd((ram, 0x9f2178, 8), (register, 0x4050, 8), (const, 0x14, 8)) | (register, 0x4050, 8) | (ram, 0x9f2178, 8), (register, 0x4050, 8), (const, 0x14, 8) | inferred |
| 78 | 0x496a14 | branch((ram, 0x496a1c, 1)) |  | (ram, 0x496a1c, 1) | inferred |
| 79 | 0x496a18 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 80 | 0x496a1c | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 81 | 0x496a20 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 82 | 0x496a24 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 83 | 0x496a28 | if ((register, 0x108, 1)) goto (ram, 0x4969f8, 1) |  | (ram, 0x4969f8, 1), (register, 0x108, 1) | inferred |
| 84 | 0x496a28 | (unique, 0x10000122, 8) = copy((ram, 0xa72e88, 8)) | (unique, 0x10000122, 8) | (ram, 0xa72e88, 8) | inferred |
| 85 | 0x496a2c | (unique, 0xb700, 8) = int_sext((register, 0x40d8, 4)) | (unique, 0xb700, 8) | (register, 0x40d8, 4) | inferred |
| 86 | 0x496a2c | *((unique, 0xe300, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4050, 8) | exact |
| 87 | 0x496a2c | (ram, 0xa72e95, 1) = indirect((ram, 0xa72e95, 1), (const, 0xe4, 4)) | (ram, 0xa72e95, 1) | (ram, 0xa72e95, 1), (const, 0xe4, 4) | inferred |
| 88 | 0x496a2c | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0xe4, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0xe4, 4) | inferred |
| 89 | 0x496a2c | (ram, 0xa72e88, 8) = indirect((ram, 0xa72e88, 8), (const, 0xe4, 4)) | (ram, 0xa72e88, 8) | (ram, 0xa72e88, 8), (const, 0xe4, 4) | inferred |
| 90 | 0x496a2c | (ram, 0xa72e90, 4) = indirect((ram, 0xa72e90, 4), (const, 0xe4, 4)) | (ram, 0xa72e90, 4) | (ram, 0xa72e90, 4), (const, 0xe4, 4) | inferred |
| 91 | 0x496a2c | (ram, 0xa72e94, 1) = indirect((ram, 0xa72e94, 1), (const, 0xe4, 4)) | (ram, 0xa72e94, 1) | (ram, 0xa72e94, 1), (const, 0xe4, 4) | inferred |
| 92 | 0x496a2c | (unique, 0xe300, 8) = ptradd((ram, 0xa72e88, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0xa72e88, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 93 | 0x496a40 | (unique, 0x23700, 8) = ptradd((ram, 0xa72e88, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (ram, 0xa72e88, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 94 | 0x496a48 | (ram, 0x327280, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x8, 8), (unique, 0x10000092, 8)) |  | (ram, 0x327280, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 95 | 0x496a48 | (ram, 0xa72e95, 1) = indirect((ram, 0xa72e95, 1), (const, 0xf4, 4)) | (ram, 0xa72e95, 1) | (ram, 0xa72e95, 1), (const, 0xf4, 4) | inferred |
| 96 | 0x496a48 | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0xf4, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0xf4, 4) | inferred |
| 97 | 0x496a48 | (ram, 0xa72e88, 8) = indirect((ram, 0xa72e88, 8), (const, 0xf4, 4)) | (ram, 0xa72e88, 8) | (ram, 0xa72e88, 8), (const, 0xf4, 4) | inferred |
| 98 | 0x496a48 | (ram, 0xa72e90, 4) = indirect((ram, 0xa72e90, 4), (const, 0xf4, 4)) | (ram, 0xa72e90, 4) | (ram, 0xa72e90, 4), (const, 0xf4, 4) | inferred |
| 99 | 0x496a48 | (ram, 0xa72e94, 1) = indirect((ram, 0xa72e94, 1), (const, 0xf4, 4)) | (ram, 0xa72e94, 1) | (ram, 0xa72e94, 1), (const, 0xf4, 4) | inferred |
| 100 | 0x496a48 | (unique, 0x10000092, 8) = ptrsub((const, 0x0, 8), (const, 0x496894, 8)) | (unique, 0x10000092, 8) | (const, 0x0, 8), (const, 0x496894, 8) | inferred |
| 101 | 0x496a58 | (unique, 0x31300, 1) = int_equal((ram, 0xa72e94, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xa72e94, 1), (const, 0x0, 1) | inferred |
| 102 | 0x496a58 | if ((unique, 0x31300, 1)) goto (ram, 0x496ae8, 1) |  | (ram, 0x496ae8, 1), (unique, 0x31300, 1) | inferred |
| 103 | 0x496a60 | (register, 0x4048, 8) = int_sext((register, 0x40d8, 4)) | (register, 0x4048, 8) | (register, 0x40d8, 4) | inferred |
| 104 | 0x496a64 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x40a0, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x40a0, 4) | inferred |
| 105 | 0x496a64 | if ((unique, 0x30c00, 1)) goto (ram, 0x496ad8, 1) |  | (ram, 0x496ad8, 1), (unique, 0x30c00, 1) | inferred |
| 106 | 0x496a6c | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 107 | 0x496a74 | (unique, 0x10000142, 8) = (unique, 0x1000013a, 8) + (register, 0x4050, 8) | (unique, 0x10000142, 8) | (unique, 0x1000013a, 8), (register, 0x4050, 8) | exact |
| 108 | 0x496a74 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 109 | 0x496a74 | (register, 0x40d8, 8) = phi((unique, 0x23700, 8), (register, 0x40d8, 8)) | (register, 0x40d8, 8) | (unique, 0x23700, 8), (register, 0x40d8, 8) | inferred |
| 110 | 0x496a74 | (ram, 0xa72e95, 1) = phi((ram, 0xa72e95, 1), (ram, 0xa72e95, 1)) | (ram, 0xa72e95, 1) | (ram, 0xa72e95, 1), (ram, 0xa72e95, 1) | inferred |
| 111 | 0x496a74 | (ram, 0x9f2178, 8) = phi((ram, 0x9f2178, 8), (ram, 0x9f2178, 8)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (ram, 0x9f2178, 8) | inferred |
| 112 | 0x496a74 | (ram, 0xa72e88, 8) = phi((ram, 0xa72e88, 8), (ram, 0xa72e88, 8)) | (ram, 0xa72e88, 8) | (ram, 0xa72e88, 8), (ram, 0xa72e88, 8) | inferred |
| 113 | 0x496a74 | (ram, 0xa72e90, 4) = phi((ram, 0xa72e90, 4), (ram, 0xa72e90, 4)) | (ram, 0xa72e90, 4) | (ram, 0xa72e90, 4), (ram, 0xa72e90, 4) | inferred |
| 114 | 0x496a74 | (unique, 0x1000013a, 8) = cast((ram, 0xa72e88, 8)) | (unique, 0x1000013a, 8) | (ram, 0xa72e88, 8) | inferred |
| 115 | 0x496a74 | (unique, 0x24100, 8) = cast((unique, 0x10000142, 8)) | (unique, 0x24100, 8) | (unique, 0x10000142, 8) | inferred |
| 116 | 0x496a78 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 117 | 0x496a78 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 118 | 0x496a78 | (unique, 0x48500, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 119 | 0x496a7c | (unique, 0x31600, 1) = int_equal((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 120 | 0x496a7c | if ((unique, 0x31600, 1)) goto (ram, 0x496a94, 1) |  | (ram, 0x496a94, 1), (unique, 0x31600, 1) | inferred |
| 121 | 0x496a84 | (register, 0x4068, 8) = (unique, 0x48400, 8) - (unique, 0x1000014a, 8) | (register, 0x4068, 8) | (unique, 0x48400, 8), (unique, 0x1000014a, 8) | exact |
| 122 | 0x496a84 | (unique, 0x1000014a, 8) = cast((ram, 0x9f2178, 8)) | (unique, 0x1000014a, 8) | (ram, 0x9f2178, 8) | inferred |
| 123 | 0x496a88 | (register, 0x4068, 8) = int_right((unique, 0x10000152, 8), (const, 0x2, 8)) | (register, 0x4068, 8) | (unique, 0x10000152, 8), (const, 0x2, 8) | inferred |
| 124 | 0x496a88 | (unique, 0x10000152, 8) = cast((register, 0x4068, 8)) | (unique, 0x10000152, 8) | (register, 0x4068, 8) | inferred |
| 125 | 0x496a8c | (unique, 0x55e00, 2) = int_mult((unique, 0x1000008a, 2), (const, 0xcccd, 2)) | (unique, 0x55e00, 2) | (unique, 0x1000008a, 2), (const, 0xcccd, 2) | inferred |
| 126 | 0x496a8c | (unique, 0x1000008a, 2) = subpiece((register, 0x4068, 8), (const, 0x0, 4)) | (unique, 0x1000008a, 2) | (register, 0x4068, 8), (const, 0x0, 4) | inferred |
| 127 | 0x496a90 | branch((ram, 0x496a98, 1)) |  | (ram, 0x496a98, 1) | inferred |
| 128 | 0x496a94 | (register, 0x4068, 2) = copy((const, 0xffff, 2)) | (register, 0x4068, 2) | (const, 0xffff, 2) | inferred |
| 129 | 0x496a98 | (unique, 0x1000015a, 8) = (unique, 0x48700, 8) + (const, 0x2, 8) | (unique, 0x1000015a, 8) | (unique, 0x48700, 8), (const, 0x2, 8) | exact |
| 130 | 0x496a98 | *((unique, 0xbe00, 8)) = (register, 0x4068, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4068, 2) | exact |
| 131 | 0x496a98 | (ram, 0xa72e95, 1) = indirect((ram, 0xa72e95, 1), (const, 0x122, 4)) | (ram, 0xa72e95, 1) | (ram, 0xa72e95, 1), (const, 0x122, 4) | inferred |
| 132 | 0x496a98 | (register, 0x4068, 2) = phi((unique, 0x55e00, 2), (register, 0x4068, 2)) | (register, 0x4068, 2) | (unique, 0x55e00, 2), (register, 0x4068, 2) | inferred |
| 133 | 0x496a98 | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x122, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x122, 4) | inferred |
| 134 | 0x496a98 | (ram, 0xa72e88, 8) = indirect((ram, 0xa72e88, 8), (const, 0x122, 4)) | (ram, 0xa72e88, 8) | (ram, 0xa72e88, 8), (const, 0x122, 4) | inferred |
| 135 | 0x496a98 | (ram, 0xa72e90, 4) = indirect((ram, 0xa72e90, 4), (const, 0x122, 4)) | (ram, 0xa72e90, 4) | (ram, 0xa72e90, 4), (const, 0x122, 4) | inferred |
| 136 | 0x496a98 | (unique, 0xbe00, 8) = cast((unique, 0x1000015a, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000015a, 8) | inferred |
| 137 | 0x496aa0 | (unique, 0x1000016a, 8) = (unique, 0x10000162, 8) + (register, 0x4050, 8) | (unique, 0x1000016a, 8) | (unique, 0x10000162, 8), (register, 0x4050, 8) | exact |
| 138 | 0x496aa0 | (unique, 0x10000162, 8) = cast((ram, 0xa72e88, 8)) | (unique, 0x10000162, 8) | (ram, 0xa72e88, 8) | inferred |
| 139 | 0x496aa0 | (unique, 0x24100, 8) = cast((unique, 0x1000016a, 8)) | (unique, 0x24100, 8) | (unique, 0x1000016a, 8) | inferred |
| 140 | 0x496aa4 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000172, 8) | exact |
| 141 | 0x496aa4 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 142 | 0x496aa4 | (unique, 0x48500, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 143 | 0x496aa4 | (unique, 0x10000172, 8) = cast((unique, 0x1000016a, 8)) | (unique, 0x10000172, 8) | (unique, 0x1000016a, 8) | inferred |
| 144 | 0x496aa8 | (unique, 0x31600, 1) = int_equal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 145 | 0x496aa8 | if ((unique, 0x31600, 1)) goto (ram, 0x496ac0, 1) |  | (ram, 0x496ac0, 1), (unique, 0x31600, 1) | inferred |
| 146 | 0x496ab0 | (register, 0x4068, 8) = (unique, 0x48700, 8) - (unique, 0x1000017a, 8) | (register, 0x4068, 8) | (unique, 0x48700, 8), (unique, 0x1000017a, 8) | exact |
| 147 | 0x496ab0 | (unique, 0x1000017a, 8) = cast((ram, 0x9f2178, 8)) | (unique, 0x1000017a, 8) | (ram, 0x9f2178, 8) | inferred |
| 148 | 0x496ab4 | (register, 0x4068, 8) = int_right((unique, 0x10000182, 8), (const, 0x2, 8)) | (register, 0x4068, 8) | (unique, 0x10000182, 8), (const, 0x2, 8) | inferred |
| 149 | 0x496ab4 | (unique, 0x10000182, 8) = cast((register, 0x4068, 8)) | (unique, 0x10000182, 8) | (register, 0x4068, 8) | inferred |
| 150 | 0x496ab8 | (unique, 0x55e00, 2) = int_mult((unique, 0x1000008e, 2), (const, 0xcccd, 2)) | (unique, 0x55e00, 2) | (unique, 0x1000008e, 2), (const, 0xcccd, 2) | inferred |
| 151 | 0x496ab8 | (unique, 0x1000008e, 2) = subpiece((register, 0x4068, 8), (const, 0x0, 4)) | (unique, 0x1000008e, 2) | (register, 0x4068, 8), (const, 0x0, 4) | inferred |
| 152 | 0x496abc | branch((ram, 0x496ac4, 1)) |  | (ram, 0x496ac4, 1) | inferred |
| 153 | 0x496ac0 | (register, 0x4068, 2) = copy((const, 0xffff, 2)) | (register, 0x4068, 2) | (const, 0xffff, 2) | inferred |
| 154 | 0x496ac4 | *((unique, 0x48400, 8)) = (register, 0x4068, 2) |  | (const, 0x1b1, 4), (unique, 0x48400, 8), (register, 0x4068, 2) | exact |
| 155 | 0x496ac4 | (ram, 0xa72e95, 1) = indirect((ram, 0xa72e95, 1), (const, 0x13d, 4)) | (ram, 0xa72e95, 1) | (ram, 0xa72e95, 1), (const, 0x13d, 4) | inferred |
| 156 | 0x496ac4 | (register, 0x4068, 2) = phi((unique, 0x55e00, 2), (register, 0x4068, 2)) | (register, 0x4068, 2) | (unique, 0x55e00, 2), (register, 0x4068, 2) | inferred |
| 157 | 0x496ac4 | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x13d, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x13d, 4) | inferred |
| 158 | 0x496ac4 | (ram, 0xa72e88, 8) = indirect((ram, 0xa72e88, 8), (const, 0x13d, 4)) | (ram, 0xa72e88, 8) | (ram, 0xa72e88, 8), (const, 0x13d, 4) | inferred |
| 159 | 0x496ac4 | (ram, 0xa72e90, 4) = indirect((ram, 0xa72e90, 4), (const, 0x13d, 4)) | (ram, 0xa72e90, 4) | (ram, 0xa72e90, 4), (const, 0x13d, 4) | inferred |
| 160 | 0x496acc | (register, 0x40d8, 8) = (register, 0x40d8, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (const, 0xffffffffffffffff, 8) | exact |
| 161 | 0x496ad0 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x8, 8) | exact |
| 162 | 0x496ad4 | (unique, 0x31400, 1) = int_notequal((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 163 | 0x496ad4 | if ((unique, 0x31400, 1)) goto (ram, 0x496a74, 1) |  | (ram, 0x496a74, 1), (unique, 0x31400, 1) | inferred |
| 164 | 0x496ad8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 165 | 0x496ad8 | (ram, 0xa72e95, 1) = phi((ram, 0xa72e95, 1), (ram, 0xa72e95, 1)) | (ram, 0xa72e95, 1) | (ram, 0xa72e95, 1), (ram, 0xa72e95, 1) | inferred |
| 166 | 0x496ad8 | (ram, 0x9f2178, 8) = phi((ram, 0x9f2178, 8), (ram, 0x9f2178, 8)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (ram, 0x9f2178, 8) | inferred |
| 167 | 0x496ad8 | (ram, 0xa72e88, 8) = phi((ram, 0xa72e88, 8), (ram, 0xa72e88, 8)) | (ram, 0xa72e88, 8) | (ram, 0xa72e88, 8), (ram, 0xa72e88, 8) | inferred |
| 168 | 0x496ad8 | (ram, 0xa72e90, 4) = phi((ram, 0xa72e90, 4), (ram, 0xa72e90, 4)) | (ram, 0xa72e90, 4) | (ram, 0xa72e90, 4), (ram, 0xa72e90, 4) | inferred |
| 169 | 0x496ad8 | (unique, 0xe300, 8) = ptradd((ram, 0xa72e88, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0xa72e88, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 170 | 0x496ae0 | *((register, 0x4008, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4048, 8) | exact |
| 171 | 0x496ae0 | (ram, 0xa72e95, 1) = indirect((ram, 0xa72e95, 1), (const, 0x153, 4)) | (ram, 0xa72e95, 1) | (ram, 0xa72e95, 1), (const, 0x153, 4) | inferred |
| 172 | 0x496ae0 | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x153, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x153, 4) | inferred |
| 173 | 0x496ae0 | (ram, 0xa72e88, 8) = indirect((ram, 0xa72e88, 8), (const, 0x153, 4)) | (ram, 0xa72e88, 8) | (ram, 0xa72e88, 8), (const, 0x153, 4) | inferred |
| 174 | 0x496ae0 | (ram, 0xa72e90, 4) = indirect((ram, 0xa72e90, 4), (const, 0x153, 4)) | (ram, 0xa72e90, 4) | (ram, 0xa72e90, 4), (const, 0x153, 4) | inferred |
| 175 | 0x496ae4 | *((unique, 0x100000ea, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100000ea, 8), (const, 0xffff, 2) | exact |
| 176 | 0x496ae4 | (ram, 0xa72e95, 1) = indirect((ram, 0xa72e95, 1), (const, 0x156, 4)) | (ram, 0xa72e95, 1) | (ram, 0xa72e95, 1), (const, 0x156, 4) | inferred |
| 177 | 0x496ae4 | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x156, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x156, 4) | inferred |
| 178 | 0x496ae4 | (ram, 0xa72e88, 8) = indirect((ram, 0xa72e88, 8), (const, 0x156, 4)) | (ram, 0xa72e88, 8) | (ram, 0xa72e88, 8), (const, 0x156, 4) | inferred |
| 179 | 0x496ae4 | (ram, 0xa72e90, 4) = indirect((ram, 0xa72e90, 4), (const, 0x156, 4)) | (ram, 0xa72e90, 4) | (ram, 0xa72e90, 4), (const, 0x156, 4) | inferred |
| 180 | 0x496ae4 | (unique, 0x100000ea, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 181 | 0x496ae8 | (ram, 0xa72e95, 1) = phi((ram, 0xa72e95, 1), (ram, 0xa72e95, 1)) | (ram, 0xa72e95, 1) | (ram, 0xa72e95, 1), (ram, 0xa72e95, 1) | inferred |
| 182 | 0x496ae8 | (ram, 0x9f2178, 8) = phi((ram, 0x9f2178, 8), (ram, 0x9f2178, 8)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (ram, 0x9f2178, 8) | inferred |
| 183 | 0x496ae8 | (ram, 0xa72e88, 8) = phi((ram, 0xa72e88, 8), (ram, 0xa72e88, 8)) | (ram, 0xa72e88, 8) | (ram, 0xa72e88, 8), (ram, 0xa72e88, 8) | inferred |
| 184 | 0x496ae8 | (ram, 0xa72e90, 4) = phi((ram, 0xa72e90, 4), (ram, 0xa72e90, 4)) | (ram, 0xa72e90, 4) | (ram, 0xa72e90, 4), (ram, 0xa72e90, 4) | inferred |
| 185 | 0x496aec | (ram, 0xa72e94, 1) = copy((const, 0x0, 1)) | (ram, 0xa72e94, 1) | (const, 0x0, 1) | inferred |
| 186 | 0x496af0 | (ram, 0x32dd10, 8)((ram, 0xa72e88, 8)) |  | (ram, 0x32dd10, 8), (ram, 0xa72e88, 8) | inferred |
| 187 | 0x496af0 | (ram, 0xa72e95, 1) = indirect((ram, 0xa72e95, 1), (const, 0x15e, 4)) | (ram, 0xa72e95, 1) | (ram, 0xa72e95, 1), (const, 0x15e, 4) | inferred |
| 188 | 0x496af0 | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x15e, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x15e, 4) | inferred |
| 189 | 0x496af0 | (ram, 0xa72e88, 8) = indirect((ram, 0xa72e88, 8), (const, 0x15e, 4)) | (ram, 0xa72e88, 8) | (ram, 0xa72e88, 8), (const, 0x15e, 4) | inferred |
| 190 | 0x496af0 | (ram, 0xa72e90, 4) = indirect((ram, 0xa72e90, 4), (const, 0x15e, 4)) | (ram, 0xa72e90, 4) | (ram, 0xa72e90, 4), (const, 0x15e, 4) | inferred |
| 191 | 0x496af0 | (ram, 0xa72e94, 1) = indirect((ram, 0xa72e94, 1), (const, 0x15e, 4)) | (ram, 0xa72e94, 1) | (ram, 0xa72e94, 1), (const, 0x15e, 4) | inferred |
| 192 | 0x496af4 | (ram, 0xa72e88, 8) = copy((const, 0x0, 8)) | (ram, 0xa72e88, 8) | (const, 0x0, 8) | inferred |
| 193 | 0x496af8 | branch((ram, 0x496b08, 1)) |  | (ram, 0x496b08, 1) | inferred |
| 194 | 0x496b04 | (ram, 0xa72e90, 4) = copy((const, 0x0, 4)) | (ram, 0xa72e90, 4) | (const, 0x0, 4) | inferred |
| 195 | 0x496b08 | (ram, 0xa72e95, 1) = copy((const, 0x0, 1)) | (ram, 0xa72e95, 1) | (const, 0x0, 1) | inferred |
| 196 | 0x496b08 | (ram, 0x9f2178, 8) = phi((ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8) | inferred |
| 197 | 0x496b08 | (ram, 0xa72e88, 8) = phi((ram, 0xa72e88, 8), (ram, 0xa72e88, 8), (ram, 0xa72e88, 8)) | (ram, 0xa72e88, 8) | (ram, 0xa72e88, 8), (ram, 0xa72e88, 8), (ram, 0xa72e88, 8) | inferred |
| 198 | 0x496b08 | (ram, 0xa72e90, 4) = phi((unique, 0x10000136, 4), (ram, 0xa72e90, 4), (ram, 0xa72e90, 4)) | (ram, 0xa72e90, 4) | (unique, 0x10000136, 4), (ram, 0xa72e90, 4), (ram, 0xa72e90, 4) | inferred |
| 199 | 0x496b08 | (ram, 0xa72e94, 1) = phi((ram, 0xa72e94, 1), (ram, 0xa72e94, 1), (ram, 0xa72e94, 1)) | (ram, 0xa72e94, 1) | (ram, 0xa72e94, 1), (ram, 0xa72e94, 1), (ram, 0xa72e94, 1) | inferred |
| 200 | 0x496b0c | (ram, 0xa72e95, 1) = phi((ram, 0xa72e95, 1), (ram, 0xa72e95, 1)) | (ram, 0xa72e95, 1) | (ram, 0xa72e95, 1), (ram, 0xa72e95, 1) | inferred |
| 201 | 0x496b0c | (ram, 0x9f2178, 8) = phi((ram, 0x9f2178, 8), (ram, 0x9f2178, 8)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (ram, 0x9f2178, 8) | inferred |
| 202 | 0x496b0c | (ram, 0xa72e88, 8) = phi((ram, 0xa72e88, 8), (ram, 0xa72e88, 8)) | (ram, 0xa72e88, 8) | (ram, 0xa72e88, 8), (ram, 0xa72e88, 8) | inferred |
| 203 | 0x496b0c | (ram, 0xa72e90, 4) = phi((ram, 0xa72e90, 4), (ram, 0xa72e90, 4)) | (ram, 0xa72e90, 4) | (ram, 0xa72e90, 4), (ram, 0xa72e90, 4) | inferred |
| 204 | 0x496b0c | (ram, 0xa72e94, 1) = phi((ram, 0xa72e94, 1), (ram, 0xa72e94, 1)) | (ram, 0xa72e94, 1) | (ram, 0xa72e94, 1), (ram, 0xa72e94, 1) | inferred |
| 205 | 0x496b24 | return  |  | (const, 0x0, 8) | inferred |
| 206 | 0x496b24 | (ram, 0xa72e95, 1) = copy((ram, 0xa72e95, 1)) | (ram, 0xa72e95, 1) | (ram, 0xa72e95, 1) | inferred |
| 207 | 0x496b24 | (ram, 0x9f2178, 8) = copy((ram, 0x9f2178, 8)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8) | inferred |
| 208 | 0x496b24 | (ram, 0xa72e88, 8) = copy((ram, 0xa72e88, 8)) | (ram, 0xa72e88, 8) | (ram, 0xa72e88, 8) | inferred |
| 209 | 0x496b24 | (ram, 0xa72e90, 4) = copy((ram, 0xa72e90, 4)) | (ram, 0xa72e90, 4) | (ram, 0xa72e90, 4) | inferred |
| 210 | 0x496b24 | (ram, 0xa72e94, 1) = copy((ram, 0xa72e94, 1)) | (ram, 0xa72e94, 1) | (ram, 0xa72e94, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x496930\n0x49695c"]
    BB1["Block 1\n0x496960\n0x496974"]
    BB2["Block 2\n0x496afc\n0x496b04"]
    BB3["Block 3\n0x496978\n0x496988"]
    BB4["Block 4\n0x49698c\n0x49699c"]
    BB5["Block 5\n0x49699c\n0x49699c"]
    BB6["Block 6\n0x49699c\n0x4969a4"]
    BB7["Block 7\n0x4969a8\n0x4969bc"]
    BB8["Block 8\n0x4969c0\n0x4969f4"]
    BB9["Block 9\n0x4969f8\n0x496a04"]
    BB10["Block 10\n0x496a18\n0x496a18"]
    BB11["Block 11\n0x496a08\n0x496a14"]
    BB12["Block 12\n0x496a1c\n0x496a28"]
    BB13["Block 13\n0x496a2c\n0x496a58"]
    BB14["Block 14\n0x496a5c\n0x496a64"]
    BB15["Block 15\n0x496a68\n0x496a70"]
    BB16["Block 16\n0x496a74\n0x496a7c"]
    BB17["Block 17\n0x496a94\n0x496a94"]
    BB18["Block 18\n0x496a80\n0x496a90"]
    BB19["Block 19\n0x496a98\n0x496aa8"]
    BB20["Block 20\n0x496ac0\n0x496ac0"]
    BB21["Block 21\n0x496aac\n0x496abc"]
    BB22["Block 22\n0x496ac4\n0x496ad4"]
    BB23["Block 23\n0x496ad8\n0x496ae4"]
    BB24["Block 24\n0x496ae8\n0x496af8"]
    BB25["Block 25\n0x496b08\n0x496b08"]
    BB26["Block 26\n0x496b0c\n0x496b24"]
    BB0 -->|"branch false"| BB26
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB25
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB4
    BB7 -->|"branch false"| BB25
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB9
    BB13 -->|"branch false"| BB24
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB23
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB16
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x496930 | 0x49695c | 0 | 2 |
| 1 | 0x496960 | 0x496974 | 1 | 2 |
| 2 | 0x496afc | 0x496b04 | 1 | 1 |
| 3 | 0x496978 | 0x496988 | 1 | 1 |
| 4 | 0x49698c | 0x49699c | 2 | 2 |
| 5 | 0x49699c | 0x49699c | 1 | 1 |
| 6 | 0x49699c | 0x4969a4 | 2 | 2 |
| 7 | 0x4969a8 | 0x4969bc | 1 | 2 |
| 8 | 0x4969c0 | 0x4969f4 | 1 | 1 |
| 9 | 0x4969f8 | 0x496a04 | 2 | 2 |
| 10 | 0x496a18 | 0x496a18 | 1 | 1 |
| 11 | 0x496a08 | 0x496a14 | 1 | 1 |
| 12 | 0x496a1c | 0x496a28 | 2 | 2 |
| 13 | 0x496a2c | 0x496a58 | 1 | 2 |
| 14 | 0x496a5c | 0x496a64 | 1 | 2 |
| 15 | 0x496a68 | 0x496a70 | 1 | 1 |
| 16 | 0x496a74 | 0x496a7c | 2 | 2 |
| 17 | 0x496a94 | 0x496a94 | 1 | 1 |
| 18 | 0x496a80 | 0x496a90 | 1 | 1 |
| 19 | 0x496a98 | 0x496aa8 | 2 | 2 |
| 20 | 0x496ac0 | 0x496ac0 | 1 | 1 |
| 21 | 0x496aac | 0x496abc | 1 | 1 |
| 22 | 0x496ac4 | 0x496ad4 | 2 | 2 |
| 23 | 0x496ad8 | 0x496ae4 | 2 | 1 |
| 24 | 0x496ae8 | 0x496af8 | 2 | 1 |
| 25 | 0x496b08 | 0x496b08 | 3 | 1 |
| 26 | 0x496b0c | 0x496b24 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 25 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x496930\n0x49695f"]
    BB1["Block 1\n0x496960\n0x496977"]
    BB2["Block 2\n0x496978\n0x49698b"]
    BB3["Block 3\n0x49698c\n0x4969a7"]
    BB4["Block 4\n0x4969a8\n0x4969bf"]
    BB5["Block 5\n0x4969c0\n0x4969f7"]
    BB6["Block 6\n0x4969f8\n0x496a07"]
    BB7["Block 7\n0x496a08\n0x496a17"]
    BB8["Block 8\n0x496a18\n0x496a1b"]
    BB9["Block 9\n0x496a1c\n0x496a2b"]
    BB10["Block 10\n0x496a2c\n0x496a5b"]
    BB11["Block 11\n0x496a5c\n0x496a67"]
    BB12["Block 12\n0x496a68\n0x496a73"]
    BB13["Block 13\n0x496a74\n0x496a7f"]
    BB14["Block 14\n0x496a80\n0x496a93"]
    BB15["Block 15\n0x496a94\n0x496a97"]
    BB16["Block 16\n0x496a98\n0x496aab"]
    BB17["Block 17\n0x496aac\n0x496abf"]
    BB18["Block 18\n0x496ac0\n0x496ac3"]
    BB19["Block 19\n0x496ac4\n0x496ad7"]
    BB20["Block 20\n0x496ad8\n0x496ae7"]
    BB21["Block 21\n0x496ae8\n0x496afb"]
    BB22["Block 22\n0x496afc\n0x496b07"]
    BB23["Block 23\n0x496b08\n0x496b0b"]
    BB24["Block 24\n0x496b0c\n0x496b27"]
    BB0 -->|"CONDITIONAL JUMP"| BB24
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB22
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB23
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB6
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB21
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB20
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB13
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB23
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x496930 | 0x49695f | 12 |
| 1 | 0x496960 | 0x496977 | 6 |
| 2 | 0x496978 | 0x49698b | 5 |
| 3 | 0x49698c | 0x4969a7 | 7 |
| 4 | 0x4969a8 | 0x4969bf | 6 |
| 5 | 0x4969c0 | 0x4969f7 | 14 |
| 6 | 0x4969f8 | 0x496a07 | 4 |
| 7 | 0x496a08 | 0x496a17 | 4 |
| 8 | 0x496a18 | 0x496a1b | 1 |
| 9 | 0x496a1c | 0x496a2b | 4 |
| 10 | 0x496a2c | 0x496a5b | 12 |
| 11 | 0x496a5c | 0x496a67 | 3 |
| 12 | 0x496a68 | 0x496a73 | 3 |
| 13 | 0x496a74 | 0x496a7f | 3 |
| 14 | 0x496a80 | 0x496a93 | 5 |
| 15 | 0x496a94 | 0x496a97 | 1 |
| 16 | 0x496a98 | 0x496aab | 5 |
| 17 | 0x496aac | 0x496abf | 5 |
| 18 | 0x496ac0 | 0x496ac3 | 1 |
| 19 | 0x496ac4 | 0x496ad7 | 5 |
| 20 | 0x496ad8 | 0x496ae7 | 4 |
| 21 | 0x496ae8 | 0x496afb | 5 |
| 22 | 0x496afc | 0x496b07 | 3 |
| 23 | 0x496b08 | 0x496b0b | 1 |
| 24 | 0x496b0c | 0x496b27 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 9 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 16 | 19 |
| 19 | 20 |
| 19 | 21 |
| 19 | 22 |
| 14 | 23 |
| 13 | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | start | CStreamingInfo * * |
| parameter | end | CStreamingInfo * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x327280, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x48400, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0x100000ea, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SortRequests["SortRequests"]
    malloc_callee["malloc"]
    SortRequests -->|"call"| malloc_callee
    memset_callee["memset"]
    SortRequests -->|"call"| memset_callee
    qsort_callee["qsort"]
    SortRequests -->|"call"| qsort_callee
    free_callee["free"]
    SortRequests -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x4969cc` | No | Yes | malloc |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x4969e8` | No | Yes | memset |
| `qsort` | `<EXTERNAL>` | `0x327280` | `0x496a48` | No | Yes | qsort |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x496af0` | No | Yes | free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870ae8` | — | — | INDIRECTION | No | Yes |
| `0x8b0350` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | SortRequests | — | WRITE | Yes | Yes |
