# Function: `RemoveLoadedZoneModel`

> **Qualified Name:** `CStreaming::RemoveLoadedZoneModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x497f2c` |
| **Signature** | `bool RemoveLoadedZoneModel(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 204 |
| **Body Range** | `0x497f2c` .. `0x49825b` |

## Function Metadata

**Comment:**

streaming.cpp:5922
DWARF DIE: 48c82c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x497f2c
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: bool RemoveLoadedZoneModel(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveModel @ 0x491ff0 | CStreaming
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: long | long
 */

/* streaming.cpp:5922
   DWARF DIE: 48c82c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CStreaming::RemoveLoadedZoneModel(void)

{
  Int32 index;
  long lVar1;
  
                    /* Unresolved local var: Int32 MI@[???]
                       Unresolved local var: Int32 i@[???] */
  if (ms_currentZoneType == -1) {
    return false;
  }
                    /* Begin: inline bool8 IsPopulationCheatActive(void) */
  if (((((((CCheat::m_aCheatsActive[0x30] != '\0' || CCheat::m_aCheatsActive[0x2f] != '\0') ||
          CCheat::m_aCheatsActive[0x31] != '\0') || CCheat::m_aCheatsActive[0x32] != '\0') ||
        CCheat::m_aCheatsActive[0x34] != '\0') || CCheat::m_aCheatsActive[0x35] != '\0') ||
      CCheat::m_aCheatsActive[0x4e] != '\0') || CCheat::m_aCheatsActive[0x53] != '\0') {
    return false;
  }
  if (-1 < ms_pedsLoaded[0]) {
                    /* Begin: inline bool HasModelLoaded(int32 index)
                       Begin: inline int32 GetStatus(CStreamingInfo * this) */
    lVar1 = (long)ms_pedsLoaded[0];
                    /* Begin: inline uint8 IsFlagSet(CStreamingInfo * this, int32 flag) */
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline int32 GetNumRefs(CBaseModelInfo * this) */
    if (((ms_aInfoForModel[lVar1].m_status == '\x01') &&
        ((ms_aInfoForModel[lVar1].m_flags & 6) == 0)) &&
       (index = ms_pedsLoaded[0], CModelInfo::ms_modelInfoPtrs[lVar1]->m_numRefs == 0))
    goto LAB_00498244;
  }
  if (-1 < ms_pedsLoaded[1]) {
    lVar1 = (long)ms_pedsLoaded[1];
    if (((ms_aInfoForModel[lVar1].m_status == '\x01') &&
        ((ms_aInfoForModel[lVar1].m_flags & 6) == 0)) &&
       (index = ms_pedsLoaded[1], CModelInfo::ms_modelInfoPtrs[lVar1]->m_numRefs == 0))
    goto LAB_00498244;
  }
  if (-1 < ms_pedsLoaded[2]) {
    lVar1 = (long)ms_pedsLoaded[2];
    if (((ms_aInfoForModel[lVar1].m_status == '\x01') &&
        ((ms_aInfoForModel[lVar1].m_flags & 6) == 0)) &&
       (index = ms_pedsLoaded[2], CModelInfo::ms_modelInfoPtrs[lVar1]->m_numRefs == 0))
    goto LAB_00498244;
  }
  if (-1 < ms_pedsLoaded[3]) {
    lVar1 = (long)ms_pedsLoaded[3];
    if (((ms_aInfoForModel[lVar1].m_status == '\x01') &&
        ((ms_aInfoForModel[lVar1].m_flags & 6) == 0)) &&
       (index = ms_pedsLoaded[3], CModelInfo::ms_modelInfoPtrs[lVar1]->m_numRefs == 0))
    goto LAB_00498244;
  }
  if (-1 < ms_pedsLoaded[4]) {
    lVar1 = (long)ms_pedsLoaded[4];
    if (((ms_aInfoForModel[lVar1].m_status == '\x01') &&
        ((ms_aInfoForModel[lVar1].m_flags & 6) == 0)) &&
       (index = ms_pedsLoaded[4], CModelInfo::ms_modelInfoPtrs[lVar1]->m_numRefs == 0))
    goto LAB_00498244;
  }
  if (-1 < ms_pedsLoaded[5]) {
    lVar1 = (long)ms_pedsLoaded[5];
    if (((ms_aInfoForModel[lVar1].m_status == '\x01') &&
        ((ms_aInfoForModel[lVar1].m_flags & 6) == 0)) &&
       (index = ms_pedsLoaded[5], CModelInfo::ms_modelInfoPtrs[lVar1]->m_numRefs == 0))
    goto LAB_00498244;
  }
  if (-1 < ms_pedsLoaded[6]) {
    lVar1 = (long)ms_pedsLoaded[6];
    if (((ms_aInfoForModel[lVar1].m_status == '\x01') &&
        ((ms_aInfoForModel[lVar1].m_flags & 6) == 0)) &&
       (index = ms_pedsLoaded[6], CModelInfo::ms_modelInfoPtrs[lVar1]->m_numRefs == 0))
    goto LAB_00498244;
  }
  if (ms_pedsLoaded[7] < 0) {
    return false;
  }
  lVar1 = (long)ms_pedsLoaded[7];
  if (ms_aInfoForModel[lVar1].m_status != '\x01') {
    return false;
  }
  if ((ms_aInfoForModel[lVar1].m_flags & 6) != 0) {
    return false;
  }
  index = ms_pedsLoaded[7];
  if (CModelInfo::ms_modelInfoPtrs[lVar1]->m_numRefs != 0) {
    return false;
  }
LAB_00498244:
  RemoveModel(index);
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x497f38` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa72a10, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 1 | `0x497f3c` | **CBRANCH** | `` | `(ram, 0x497f94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x497f88` | **CBRANCH** | `` | `(ram, 0x497f9c, 1), (unique, 0x10000066, 1)` | Conditional branch based on boolean condition |
| 3 | `0x497f88` | **INT_NOTEQUAL** | `(unique, 0x10000059, 1)` | `(ram, 0xa76933, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4 | `0x497f88` | **INT_NOTEQUAL** | `(unique, 0x1000005b, 1)` | `(ram, 0xa7692e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5 | `0x497f88` | **INT_NOTEQUAL** | `(unique, 0x1000005d, 1)` | `(ram, 0xa76915, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 6 | `0x497f88` | **INT_NOTEQUAL** | `(unique, 0x1000005f, 1)` | `(ram, 0xa76914, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x497f88` | **INT_NOTEQUAL** | `(unique, 0x10000061, 1)` | `(ram, 0xa76912, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 8 | `0x497f88` | **INT_NOTEQUAL** | `(unique, 0x10000063, 1)` | `(ram, 0xa76911, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x497f88` | **INT_NOTEQUAL** | `(unique, 0x10000064, 1)` | `(ram, 0xa76910, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 10 | `0x497f88` | **INT_NOTEQUAL** | `(unique, 0x10000065, 1)` | `(ram, 0xa7690f, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 11 | `0x497f88` | **BOOL_OR** | `(unique, 0x10000066, 1)` | `(unique, 0x10000067, 1), (unique, 0x10000059, 1)` | Boolean OR |
| 12 | `0x497f88` | **BOOL_OR** | `(unique, 0x10000067, 1)` | `(unique, 0x10000069, 1), (unique, 0x1000005b, 1)` | Boolean OR |
| 13 | `0x497f88` | **BOOL_OR** | `(unique, 0x10000069, 1)` | `(unique, 0x1000006b, 1), (unique, 0x1000005d, 1)` | Boolean OR |
| 14 | `0x497f88` | **BOOL_OR** | `(unique, 0x1000006b, 1)` | `(unique, 0x1000006d, 1), (unique, 0x1000005f, 1)` | Boolean OR |
| 15 | `0x497f88` | **BOOL_OR** | `(unique, 0x1000006d, 1)` | `(unique, 0x1000006f, 1), (unique, 0x10000061, 1)` | Boolean OR |
| 16 | `0x497f88` | **BOOL_OR** | `(unique, 0x1000006f, 1)` | `(unique, 0x10000071, 1), (unique, 0x10000063, 1)` | Boolean OR |
| 17 | `0x497f88` | **BOOL_OR** | `(unique, 0x10000071, 1)` | `(unique, 0x10000064, 1), (unique, 0x10000065, 1)` | Boolean OR |
| 18 | `0x497f90` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 19 | `0x497f90` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 20 | `0x497f90` | **COPY** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4)` | Direct copy/assignment of a value |
| 21 | `0x497f90` | **COPY** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4)` | Direct copy/assignment of a value |
| 22 | `0x497f90` | **COPY** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4)` | Direct copy/assignment of a value |
| 23 | `0x497f90` | **COPY** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4)` | Direct copy/assignment of a value |
| 24 | `0x497f90` | **COPY** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4)` | Direct copy/assignment of a value |
| 25 | `0x497f90` | **COPY** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4)` | Direct copy/assignment of a value |
| 26 | `0x497f90` | **COPY** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4)` | Direct copy/assignment of a value |
| 27 | `0x497f90` | **COPY** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4)` | Direct copy/assignment of a value |
| 28 | `0x497f90` | **COPY** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4)` | Direct copy/assignment of a value |
| 29 | `0x497f90` | **COPY** | `(ram, 0xa7690f, 1)` | `(ram, 0xa7690f, 1)` | Direct copy/assignment of a value |
| 30 | `0x497f90` | **COPY** | `(ram, 0xa76910, 1)` | `(ram, 0xa76910, 1)` | Direct copy/assignment of a value |
| 31 | `0x497f90` | **COPY** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1)` | Direct copy/assignment of a value |
| 32 | `0x497f90` | **COPY** | `(ram, 0xa76912, 1)` | `(ram, 0xa76912, 1)` | Direct copy/assignment of a value |
| 33 | `0x497f90` | **COPY** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1)` | Direct copy/assignment of a value |
| 34 | `0x497f90` | **COPY** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1)` | Direct copy/assignment of a value |
| 35 | `0x497f90` | **COPY** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1)` | Direct copy/assignment of a value |
| 36 | `0x497f90` | **COPY** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1)` | Direct copy/assignment of a value |
| 37 | `0x497f98` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 38 | `0x497f98` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 39 | `0x497f98` | **COPY** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4)` | Direct copy/assignment of a value |
| 40 | `0x497f98` | **COPY** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4)` | Direct copy/assignment of a value |
| 41 | `0x497f98` | **COPY** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4)` | Direct copy/assignment of a value |
| 42 | `0x497f98` | **COPY** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4)` | Direct copy/assignment of a value |
| 43 | `0x497f98` | **COPY** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4)` | Direct copy/assignment of a value |
| 44 | `0x497f98` | **COPY** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4)` | Direct copy/assignment of a value |
| 45 | `0x497f98` | **COPY** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4)` | Direct copy/assignment of a value |
| 46 | `0x497f98` | **COPY** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4)` | Direct copy/assignment of a value |
| 47 | `0x497f98` | **COPY** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4)` | Direct copy/assignment of a value |
| 48 | `0x497f98` | **COPY** | `(ram, 0xa7690f, 1)` | `(ram, 0xa7690f, 1)` | Direct copy/assignment of a value |
| 49 | `0x497f98` | **COPY** | `(ram, 0xa76910, 1)` | `(ram, 0xa76910, 1)` | Direct copy/assignment of a value |
| 50 | `0x497f98` | **COPY** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1)` | Direct copy/assignment of a value |
| 51 | `0x497f98` | **COPY** | `(ram, 0xa76912, 1)` | `(ram, 0xa76912, 1)` | Direct copy/assignment of a value |
| 52 | `0x497f98` | **COPY** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1)` | Direct copy/assignment of a value |
| 53 | `0x497f98` | **COPY** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1)` | Direct copy/assignment of a value |
| 54 | `0x497f98` | **COPY** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1)` | Direct copy/assignment of a value |
| 55 | `0x497f98` | **COPY** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1)` | Direct copy/assignment of a value |
| 56 | `0x497fa8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (ram, 0xa72a14, 4)` | Signed integer less-than (<) |
| 57 | `0x497fa8` | **CBRANCH** | `` | `(ram, 0x497ff4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 58 | `0x497fb4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xa72a14, 4)` | Sign-extend integer to a larger bit-width |
| 59 | `0x497fc0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 60 | `0x497fc0` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x497fc0` | **PTRADD** | `(unique, 0x1000028c, 8)` | `(unique, 0x1000010c, 8), (register, 0x4048, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x497fc0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000028c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x497fc4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 64 | `0x497fc8` | **CBRANCH** | `` | `(ram, 0x497ff4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 65 | `0x497fd4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 66 | `0x497fd4` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x497fd4` | **PTRADD** | `(unique, 0x1000029c, 8)` | `(unique, 0x1000008c, 8), (register, 0x4048, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x497fd4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000029c, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x497fd8` | **INT_AND** | `(unique, 0x10000050, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 1)` | Bitwise AND |
| 70 | `0x497fdc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000050, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 71 | `0x497fdc` | **CBRANCH** | `` | `(ram, 0x497ff4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 72 | `0x497fe8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 73 | `0x497fe8` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x497fe8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000018c, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x497fec` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 76 | `0x497fec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x497ff0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 78 | `0x497ff0` | **CBRANCH** | `` | `(ram, 0x498244, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 79 | `0x497ff0` | **COPY** | `(unique, 0x100003e8, 4)` | `(ram, 0xa72a14, 4)` | Direct copy/assignment of a value |
| 80 | `0x497ff8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (ram, 0xa72a18, 4)` | Signed integer less-than (<) |
| 81 | `0x497ff8` | **CBRANCH** | `` | `(ram, 0x498044, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 82 | `0x498004` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xa72a18, 4)` | Sign-extend integer to a larger bit-width |
| 83 | `0x498010` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 84 | `0x498010` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x498010` | **PTRADD** | `(unique, 0x100002ac, 8)` | `(unique, 0x1000011c, 8), (register, 0x4048, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x498010` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002ac, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x498014` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 88 | `0x498018` | **CBRANCH** | `` | `(ram, 0x498044, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 89 | `0x498024` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 90 | `0x498024` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x498024` | **PTRADD** | `(unique, 0x100002bc, 8)` | `(unique, 0x1000009c, 8), (register, 0x4048, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x498024` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002bc, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x498028` | **INT_AND** | `(unique, 0x10000051, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 1)` | Bitwise AND |
| 94 | `0x49802c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000051, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 95 | `0x49802c` | **CBRANCH** | `` | `(ram, 0x498044, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 96 | `0x498038` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 97 | `0x498038` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x498038` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000194, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x49803c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 100 | `0x49803c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x498040` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 102 | `0x498040` | **CBRANCH** | `` | `(ram, 0x498244, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 103 | `0x498040` | **COPY** | `(unique, 0x100003cc, 4)` | `(ram, 0xa72a18, 4)` | Direct copy/assignment of a value |
| 104 | `0x498048` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (ram, 0xa72a1c, 4)` | Signed integer less-than (<) |
| 105 | `0x498048` | **CBRANCH** | `` | `(ram, 0x498094, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 106 | `0x498054` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xa72a1c, 4)` | Sign-extend integer to a larger bit-width |
| 107 | `0x498060` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 108 | `0x498060` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x498060` | **PTRADD** | `(unique, 0x100002cc, 8)` | `(unique, 0x1000012c, 8), (register, 0x4048, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x498060` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002cc, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x498064` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 112 | `0x498068` | **CBRANCH** | `` | `(ram, 0x498094, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 113 | `0x498074` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 114 | `0x498074` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x498074` | **PTRADD** | `(unique, 0x100002dc, 8)` | `(unique, 0x100000ac, 8), (register, 0x4048, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x498074` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002dc, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x498078` | **INT_AND** | `(unique, 0x10000052, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 1)` | Bitwise AND |
| 118 | `0x49807c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000052, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 119 | `0x49807c` | **CBRANCH** | `` | `(ram, 0x498094, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 120 | `0x498088` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 121 | `0x498088` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x498088` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000019c, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x49808c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 124 | `0x49808c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x498090` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 126 | `0x498090` | **CBRANCH** | `` | `(ram, 0x498244, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 127 | `0x498090` | **COPY** | `(unique, 0x100003d0, 4)` | `(ram, 0xa72a1c, 4)` | Direct copy/assignment of a value |
| 128 | `0x498098` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (ram, 0xa72a20, 4)` | Signed integer less-than (<) |
| 129 | `0x498098` | **CBRANCH** | `` | `(ram, 0x4980e4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 130 | `0x4980a4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xa72a20, 4)` | Sign-extend integer to a larger bit-width |
| 131 | `0x4980b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 132 | `0x4980b0` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x4980b0` | **PTRADD** | `(unique, 0x100002ec, 8)` | `(unique, 0x1000013c, 8), (register, 0x4048, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x4980b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002ec, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x4980b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 136 | `0x4980b8` | **CBRANCH** | `` | `(ram, 0x4980e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 137 | `0x4980c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 138 | `0x4980c4` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x4980c4` | **PTRADD** | `(unique, 0x100002fc, 8)` | `(unique, 0x100000bc, 8), (register, 0x4048, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x4980c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002fc, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x4980c8` | **INT_AND** | `(unique, 0x10000053, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 1)` | Bitwise AND |
| 142 | `0x4980cc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000053, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 143 | `0x4980cc` | **CBRANCH** | `` | `(ram, 0x4980e4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 144 | `0x4980d8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 145 | `0x4980d8` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x4980d8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001a4, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x4980dc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 148 | `0x4980dc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x4980e0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 150 | `0x4980e0` | **CBRANCH** | `` | `(ram, 0x498244, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 151 | `0x4980e0` | **COPY** | `(unique, 0x100003d4, 4)` | `(ram, 0xa72a20, 4)` | Direct copy/assignment of a value |
| 152 | `0x4980e8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (ram, 0xa72a24, 4)` | Signed integer less-than (<) |
| 153 | `0x4980e8` | **CBRANCH** | `` | `(ram, 0x498134, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 154 | `0x4980f4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xa72a24, 4)` | Sign-extend integer to a larger bit-width |
| 155 | `0x498100` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 156 | `0x498100` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x498100` | **PTRADD** | `(unique, 0x1000030c, 8)` | `(unique, 0x1000014c, 8), (register, 0x4048, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x498100` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000030c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x498104` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 160 | `0x498108` | **CBRANCH** | `` | `(ram, 0x498134, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 161 | `0x498114` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 162 | `0x498114` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x498114` | **PTRADD** | `(unique, 0x1000031c, 8)` | `(unique, 0x100000cc, 8), (register, 0x4048, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x498114` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000031c, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x498118` | **INT_AND** | `(unique, 0x10000054, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 1)` | Bitwise AND |
| 166 | `0x49811c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000054, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 167 | `0x49811c` | **CBRANCH** | `` | `(ram, 0x498134, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 168 | `0x498128` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 169 | `0x498128` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x498128` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001ac, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x49812c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 172 | `0x49812c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x498130` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 174 | `0x498130` | **CBRANCH** | `` | `(ram, 0x498244, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 175 | `0x498130` | **COPY** | `(unique, 0x100003d8, 4)` | `(ram, 0xa72a24, 4)` | Direct copy/assignment of a value |
| 176 | `0x498138` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (ram, 0xa72a28, 4)` | Signed integer less-than (<) |
| 177 | `0x498138` | **CBRANCH** | `` | `(ram, 0x498184, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 178 | `0x498144` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xa72a28, 4)` | Sign-extend integer to a larger bit-width |
| 179 | `0x498150` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 180 | `0x498150` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x498150` | **PTRADD** | `(unique, 0x1000032c, 8)` | `(unique, 0x1000015c, 8), (register, 0x4048, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x498150` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000032c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x498154` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 184 | `0x498158` | **CBRANCH** | `` | `(ram, 0x498184, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 185 | `0x498164` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 186 | `0x498164` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x498164` | **PTRADD** | `(unique, 0x1000033c, 8)` | `(unique, 0x100000dc, 8), (register, 0x4048, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x498164` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000033c, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x498168` | **INT_AND** | `(unique, 0x10000055, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 1)` | Bitwise AND |
| 190 | `0x49816c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000055, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 191 | `0x49816c` | **CBRANCH** | `` | `(ram, 0x498184, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 192 | `0x498178` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 193 | `0x498178` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x498178` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001b4, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x49817c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 196 | `0x49817c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x498180` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 198 | `0x498180` | **CBRANCH** | `` | `(ram, 0x498244, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 199 | `0x498180` | **COPY** | `(unique, 0x100003dc, 4)` | `(ram, 0xa72a28, 4)` | Direct copy/assignment of a value |
| 200 | `0x498188` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (ram, 0xa72a2c, 4)` | Signed integer less-than (<) |
| 201 | `0x498188` | **CBRANCH** | `` | `(ram, 0x4981d4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 202 | `0x498194` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xa72a2c, 4)` | Sign-extend integer to a larger bit-width |
| 203 | `0x4981a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 204 | `0x4981a0` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x4981a0` | **PTRADD** | `(unique, 0x1000034c, 8)` | `(unique, 0x1000016c, 8), (register, 0x4048, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x4981a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000034c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x4981a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 208 | `0x4981a8` | **CBRANCH** | `` | `(ram, 0x4981d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 209 | `0x4981b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 210 | `0x4981b4` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x4981b4` | **PTRADD** | `(unique, 0x1000035c, 8)` | `(unique, 0x100000ec, 8), (register, 0x4048, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 212 | `0x4981b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000035c, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x4981b8` | **INT_AND** | `(unique, 0x10000056, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 1)` | Bitwise AND |
| 214 | `0x4981bc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000056, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 215 | `0x4981bc` | **CBRANCH** | `` | `(ram, 0x4981d4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 216 | `0x4981c8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 217 | `0x4981c8` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x4981c8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001bc, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 219 | `0x4981cc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 220 | `0x4981cc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x4981d0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 222 | `0x4981d0` | **CBRANCH** | `` | `(ram, 0x498244, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 223 | `0x4981d0` | **COPY** | `(unique, 0x100003e0, 4)` | `(ram, 0xa72a2c, 4)` | Direct copy/assignment of a value |
| 224 | `0x4981d8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xa72a30, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 225 | `0x4981d8` | **CBRANCH** | `` | `(ram, 0x498218, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 226 | `0x4981e4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xa72a30, 4)` | Sign-extend integer to a larger bit-width |
| 227 | `0x4981f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 228 | `0x4981f0` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x4981f0` | **PTRADD** | `(unique, 0x1000036c, 8)` | `(unique, 0x1000017c, 8), (register, 0x4040, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 230 | `0x4981f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000036c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x4981f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 232 | `0x4981f8` | **CBRANCH** | `` | `(ram, 0x498220, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 233 | `0x498204` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 234 | `0x498204` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x498204` | **PTRADD** | `(unique, 0x1000037c, 8)` | `(unique, 0x100000fc, 8), (register, 0x4040, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x498204` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000037c, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x498208` | **INT_AND** | `(unique, 0x10000057, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 1)` | Bitwise AND |
| 238 | `0x49820c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000057, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 239 | `0x49820c` | **CBRANCH** | `` | `(ram, 0x498228, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 240 | `0x498214` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 241 | `0x498214` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 242 | `0x498214` | **COPY** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4)` | Direct copy/assignment of a value |
| 243 | `0x498214` | **COPY** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4)` | Direct copy/assignment of a value |
| 244 | `0x498214` | **COPY** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4)` | Direct copy/assignment of a value |
| 245 | `0x498214` | **COPY** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4)` | Direct copy/assignment of a value |
| 246 | `0x498214` | **COPY** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4)` | Direct copy/assignment of a value |
| 247 | `0x498214` | **COPY** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4)` | Direct copy/assignment of a value |
| 248 | `0x498214` | **COPY** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4)` | Direct copy/assignment of a value |
| 249 | `0x498214` | **COPY** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4)` | Direct copy/assignment of a value |
| 250 | `0x498214` | **COPY** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4)` | Direct copy/assignment of a value |
| 251 | `0x498214` | **COPY** | `(ram, 0xa7690f, 1)` | `(ram, 0xa7690f, 1)` | Direct copy/assignment of a value |
| 252 | `0x498214` | **COPY** | `(ram, 0xa76910, 1)` | `(ram, 0xa76910, 1)` | Direct copy/assignment of a value |
| 253 | `0x498214` | **COPY** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1)` | Direct copy/assignment of a value |
| 254 | `0x498214` | **COPY** | `(ram, 0xa76912, 1)` | `(ram, 0xa76912, 1)` | Direct copy/assignment of a value |
| 255 | `0x498214` | **COPY** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1)` | Direct copy/assignment of a value |
| 256 | `0x498214` | **COPY** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1)` | Direct copy/assignment of a value |
| 257 | `0x498214` | **COPY** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1)` | Direct copy/assignment of a value |
| 258 | `0x498214` | **COPY** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1)` | Direct copy/assignment of a value |
| 259 | `0x49821c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 260 | `0x49821c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 261 | `0x49821c` | **COPY** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4)` | Direct copy/assignment of a value |
| 262 | `0x49821c` | **COPY** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4)` | Direct copy/assignment of a value |
| 263 | `0x49821c` | **COPY** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4)` | Direct copy/assignment of a value |
| 264 | `0x49821c` | **COPY** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4)` | Direct copy/assignment of a value |
| 265 | `0x49821c` | **COPY** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4)` | Direct copy/assignment of a value |
| 266 | `0x49821c` | **COPY** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4)` | Direct copy/assignment of a value |
| 267 | `0x49821c` | **COPY** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4)` | Direct copy/assignment of a value |
| 268 | `0x49821c` | **COPY** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4)` | Direct copy/assignment of a value |
| 269 | `0x49821c` | **COPY** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4)` | Direct copy/assignment of a value |
| 270 | `0x49821c` | **COPY** | `(ram, 0xa7690f, 1)` | `(ram, 0xa7690f, 1)` | Direct copy/assignment of a value |
| 271 | `0x49821c` | **COPY** | `(ram, 0xa76910, 1)` | `(ram, 0xa76910, 1)` | Direct copy/assignment of a value |
| 272 | `0x49821c` | **COPY** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1)` | Direct copy/assignment of a value |
| 273 | `0x49821c` | **COPY** | `(ram, 0xa76912, 1)` | `(ram, 0xa76912, 1)` | Direct copy/assignment of a value |
| 274 | `0x49821c` | **COPY** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1)` | Direct copy/assignment of a value |
| 275 | `0x49821c` | **COPY** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1)` | Direct copy/assignment of a value |
| 276 | `0x49821c` | **COPY** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1)` | Direct copy/assignment of a value |
| 277 | `0x49821c` | **COPY** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1)` | Direct copy/assignment of a value |
| 278 | `0x498224` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 279 | `0x498224` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 280 | `0x498224` | **COPY** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4)` | Direct copy/assignment of a value |
| 281 | `0x498224` | **COPY** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4)` | Direct copy/assignment of a value |
| 282 | `0x498224` | **COPY** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4)` | Direct copy/assignment of a value |
| 283 | `0x498224` | **COPY** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4)` | Direct copy/assignment of a value |
| 284 | `0x498224` | **COPY** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4)` | Direct copy/assignment of a value |
| 285 | `0x498224` | **COPY** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4)` | Direct copy/assignment of a value |
| 286 | `0x498224` | **COPY** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4)` | Direct copy/assignment of a value |
| 287 | `0x498224` | **COPY** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4)` | Direct copy/assignment of a value |
| 288 | `0x498224` | **COPY** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4)` | Direct copy/assignment of a value |
| 289 | `0x498224` | **COPY** | `(ram, 0xa7690f, 1)` | `(ram, 0xa7690f, 1)` | Direct copy/assignment of a value |
| 290 | `0x498224` | **COPY** | `(ram, 0xa76910, 1)` | `(ram, 0xa76910, 1)` | Direct copy/assignment of a value |
| 291 | `0x498224` | **COPY** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1)` | Direct copy/assignment of a value |
| 292 | `0x498224` | **COPY** | `(ram, 0xa76912, 1)` | `(ram, 0xa76912, 1)` | Direct copy/assignment of a value |
| 293 | `0x498224` | **COPY** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1)` | Direct copy/assignment of a value |
| 294 | `0x498224` | **COPY** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1)` | Direct copy/assignment of a value |
| 295 | `0x498224` | **COPY** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1)` | Direct copy/assignment of a value |
| 296 | `0x498224` | **COPY** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1)` | Direct copy/assignment of a value |
| 297 | `0x498230` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 298 | `0x498230` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x498230` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001c4, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 300 | `0x498234` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 301 | `0x498234` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x498238` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 303 | `0x498238` | **CBRANCH** | `` | `(ram, 0x498244, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 304 | `0x498238` | **COPY** | `(unique, 0x100003e4, 4)` | `(ram, 0xa72a30, 4)` | Direct copy/assignment of a value |
| 305 | `0x498240` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 306 | `0x498240` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 307 | `0x498240` | **COPY** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4)` | Direct copy/assignment of a value |
| 308 | `0x498240` | **COPY** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4)` | Direct copy/assignment of a value |
| 309 | `0x498240` | **COPY** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4)` | Direct copy/assignment of a value |
| 310 | `0x498240` | **COPY** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4)` | Direct copy/assignment of a value |
| 311 | `0x498240` | **COPY** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4)` | Direct copy/assignment of a value |
| 312 | `0x498240` | **COPY** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4)` | Direct copy/assignment of a value |
| 313 | `0x498240` | **COPY** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4)` | Direct copy/assignment of a value |
| 314 | `0x498240` | **COPY** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4)` | Direct copy/assignment of a value |
| 315 | `0x498240` | **COPY** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4)` | Direct copy/assignment of a value |
| 316 | `0x498240` | **COPY** | `(ram, 0xa7690f, 1)` | `(ram, 0xa7690f, 1)` | Direct copy/assignment of a value |
| 317 | `0x498240` | **COPY** | `(ram, 0xa76910, 1)` | `(ram, 0xa76910, 1)` | Direct copy/assignment of a value |
| 318 | `0x498240` | **COPY** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1)` | Direct copy/assignment of a value |
| 319 | `0x498240` | **COPY** | `(ram, 0xa76912, 1)` | `(ram, 0xa76912, 1)` | Direct copy/assignment of a value |
| 320 | `0x498240` | **COPY** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1)` | Direct copy/assignment of a value |
| 321 | `0x498240` | **COPY** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1)` | Direct copy/assignment of a value |
| 322 | `0x498240` | **COPY** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1)` | Direct copy/assignment of a value |
| 323 | `0x498240` | **COPY** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1)` | Direct copy/assignment of a value |
| 324 | `0x498244` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x100003e8, 4), (unique, 0x100003cc, 4), (unique, 0x100003d0...` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x49824c` | **CALL** | `` | `(ram, 0x491ff0, 8), (register, 0x4000, 4)` | Direct function call |
| 326 | `0x49824c` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x49824c` | **INDIRECT** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x49824c` | **INDIRECT** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x49824c` | **INDIRECT** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x49824c` | **INDIRECT** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x49824c` | **INDIRECT** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x49824c` | **INDIRECT** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x49824c` | **INDIRECT** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x49824c` | **INDIRECT** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x49824c` | **INDIRECT** | `(ram, 0xa7690f, 1)` | `(ram, 0xa7690f, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x49824c` | **INDIRECT** | `(ram, 0xa76910, 1)` | `(ram, 0xa76910, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x49824c` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x49824c` | **INDIRECT** | `(ram, 0xa76912, 1)` | `(ram, 0xa76912, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x49824c` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x49824c` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x49824c` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x49824c` | **INDIRECT** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x498258` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 344 | `0x498258` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 345 | `0x498258` | **COPY** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4)` | Direct copy/assignment of a value |
| 346 | `0x498258` | **COPY** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4)` | Direct copy/assignment of a value |
| 347 | `0x498258` | **COPY** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4)` | Direct copy/assignment of a value |
| 348 | `0x498258` | **COPY** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4)` | Direct copy/assignment of a value |
| 349 | `0x498258` | **COPY** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4)` | Direct copy/assignment of a value |
| 350 | `0x498258` | **COPY** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4)` | Direct copy/assignment of a value |
| 351 | `0x498258` | **COPY** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4)` | Direct copy/assignment of a value |
| 352 | `0x498258` | **COPY** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4)` | Direct copy/assignment of a value |
| 353 | `0x498258` | **COPY** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4)` | Direct copy/assignment of a value |
| 354 | `0x498258` | **COPY** | `(ram, 0xa7690f, 1)` | `(ram, 0xa7690f, 1)` | Direct copy/assignment of a value |
| 355 | `0x498258` | **COPY** | `(ram, 0xa76910, 1)` | `(ram, 0xa76910, 1)` | Direct copy/assignment of a value |
| 356 | `0x498258` | **COPY** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1)` | Direct copy/assignment of a value |
| 357 | `0x498258` | **COPY** | `(ram, 0xa76912, 1)` | `(ram, 0xa76912, 1)` | Direct copy/assignment of a value |
| 358 | `0x498258` | **COPY** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1)` | Direct copy/assignment of a value |
| 359 | `0x498258` | **COPY** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1)` | Direct copy/assignment of a value |
| 360 | `0x498258` | **COPY** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1)` | Direct copy/assignment of a value |
| 361 | `0x498258` | **COPY** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BOOL_OR | Boolean OR |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (unique, 0x100003cc, 4) | ? | — | 867 | 1212 | 345 |
| index | (unique, 0x100003d0, 4) | ? | — | 867 | 1213 | 346 |
| index | (unique, 0x100003d4, 4) | ? | — | 867 | 1214 | 347 |
| index | (unique, 0x100003d8, 4) | ? | — | 867 | 1215 | 348 |
| index | (unique, 0x100003dc, 4) | ? | — | 867 | 1216 | 349 |
| index | (unique, 0x100003e0, 4) | ? | — | 867 | 1217 | 350 |
| index | (unique, 0x100003e4, 4) | ? | — | 867 | 1218 | 351 |
| index | (unique, 0x100003e8, 4) | ? | — | 867 | 1219 | 352 |
| index | (register, 0x4000, 4) | ? | — | 509 | 867 | 358 |
| lVar1 | (register, 0x4040, 8) | ? | — | 451 | 1202 | 751 |
| lVar1 | (register, 0x4048, 8) | ? | — | 80 | 1174 | 1094 |
| lVar1 | (register, 0x4048, 8) | ? | — | 133 | 1178 | 1045 |
| lVar1 | (register, 0x4048, 8) | ? | — | 186 | 1182 | 996 |
| lVar1 | (register, 0x4048, 8) | ? | — | 239 | 1186 | 947 |
| lVar1 | (register, 0x4048, 8) | ? | — | 292 | 1190 | 898 |
| lVar1 | (register, 0x4048, 8) | ? | — | 345 | 1194 | 849 |
| lVar1 | (register, 0x4048, 8) | ? | — | 398 | 1198 | 800 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| index | (register, 0x4000, 4) | 0x498244 | CALL@0x49824c |

### SSA Def-Use Graph

Nodes: 17 | Edges: 50

## Decompiler AST

Nodes: 766 | Edges: 765

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x497f2c | — |
| block_1 | BlockNode | B1 | 0x497f94 | — |
| block_2 | BlockNode | B2 | 0x497f40 | — |
| block_3 | BlockNode | B3 | 0x497f9c | — |
| block_4 | BlockNode | B4 | 0x497fac | — |
| block_5 | BlockNode | B5 | 0x497fcc | — |
| block_6 | BlockNode | B6 | 0x497fe0 | — |
| block_7 | BlockNode | B7 | 0x497ff4 | — |
| block_8 | BlockNode | B8 | 0x497ffc | — |
| block_9 | BlockNode | B9 | 0x49801c | — |
| block_10 | BlockNode | B10 | 0x498030 | — |
| block_11 | BlockNode | B11 | 0x498044 | — |
| block_12 | BlockNode | B12 | 0x49804c | — |
| block_13 | BlockNode | B13 | 0x49806c | — |
| block_14 | BlockNode | B14 | 0x498080 | — |
| block_15 | BlockNode | B15 | 0x498094 | — |
| block_16 | BlockNode | B16 | 0x49809c | — |
| block_17 | BlockNode | B17 | 0x4980bc | — |
| block_18 | BlockNode | B18 | 0x4980d0 | — |
| block_19 | BlockNode | B19 | 0x4980e4 | — |
| block_20 | BlockNode | B20 | 0x4980ec | — |
| block_21 | BlockNode | B21 | 0x49810c | — |
| block_22 | BlockNode | B22 | 0x498120 | — |
| block_23 | BlockNode | B23 | 0x498134 | — |
| block_24 | BlockNode | B24 | 0x49813c | — |
| block_25 | BlockNode | B25 | 0x49815c | — |
| block_26 | BlockNode | B26 | 0x498170 | — |
| block_27 | BlockNode | B27 | 0x498184 | — |
| block_28 | BlockNode | B28 | 0x49818c | — |
| block_29 | BlockNode | B29 | 0x4981ac | — |
| block_30 | BlockNode | B30 | 0x4981c0 | — |
| block_31 | BlockNode | B31 | 0x4981d4 | — |
| block_32 | BlockNode | B32 | 0x498218 | — |
| block_33 | BlockNode | B33 | 0x4981dc | — |
| block_34 | BlockNode | B34 | 0x498220 | — |
| block_35 | BlockNode | B35 | 0x4981fc | — |
| block_36 | BlockNode | B36 | 0x498228 | — |
| block_37 | BlockNode | B37 | 0x498244 | — |
| block_38 | BlockNode | B38 | 0x49823c | — |
| block_39 | BlockNode | B39 | 0x498210 | — |
| block_40 | BlockNode | B40 | 0x497f8c | — |
| stmt_0 | StmtNode | assignment | 0x497f38 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0xa72a10, 4), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x497f3c | 1 |
| expr_3 | ExprNode | None (ram, 0x497f94, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x497f88 | 2 |
| expr_5 | ExprNode | None (ram, 0x497f9c, 1), (unique, 0x10000066, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x497f88 | 3 |
| expr_7 | ExprNode | (unique, 0x10000059, 1) (ram, 0xa76933, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x497f88 | 4 |
| expr_9 | ExprNode | (unique, 0x1000005b, 1) (ram, 0xa7692e, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x497f88 | 5 |
| expr_11 | ExprNode | (unique, 0x1000005d, 1) (ram, 0xa76915, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x497f88 | 6 |
| expr_13 | ExprNode | (unique, 0x1000005f, 1) (ram, 0xa76914, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x497f88 | 7 |
| expr_15 | ExprNode | (unique, 0x10000061, 1) (ram, 0xa76912, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x497f88 | 8 |
| expr_17 | ExprNode | (unique, 0x10000063, 1) (ram, 0xa76911, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x497f88 | 9 |
| expr_19 | ExprNode | (unique, 0x10000064, 1) (ram, 0xa76910, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x497f88 | 10 |
| expr_21 | ExprNode | (unique, 0x10000065, 1) (ram, 0xa7690f, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x497f88 | 11 |
| expr_23 | ExprNode | (unique, 0x10000066, 1) (unique, 0x10000067, 1), (unique, 0x10000059, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x497f88 | 12 |
| expr_25 | ExprNode | (unique, 0x10000067, 1) (unique, 0x10000069, 1), (unique, 0x1000005b, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x497f88 | 13 |
| expr_27 | ExprNode | (unique, 0x10000069, 1) (unique, 0x1000006b, 1), (unique, 0x1000005d, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x497f88 | 14 |
| expr_29 | ExprNode | (unique, 0x1000006b, 1) (unique, 0x1000006d, 1), (unique, 0x1000005f, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x497f88 | 15 |
| expr_31 | ExprNode | (unique, 0x1000006d, 1) (unique, 0x1000006f, 1), (unique, 0x10000061, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x497f88 | 16 |
| expr_33 | ExprNode | (unique, 0x1000006f, 1) (unique, 0x10000071, 1), (unique, 0x10000063, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x497f88 | 17 |
| expr_35 | ExprNode | (unique, 0x10000071, 1) (unique, 0x10000064, 1), (unique, 0x10000065, 1) | — | — |
| stmt_36 | StmtNode | return | 0x497f90 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x497f90 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x497f90 | 20 |
| expr_41 | ExprNode | (ram, 0xa72a10, 4) (ram, 0xa72a10, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x497f90 | 21 |
| expr_43 | ExprNode | (ram, 0xa72a14, 4) (ram, 0xa72a14, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x497f90 | 22 |
| expr_45 | ExprNode | (ram, 0xa72a18, 4) (ram, 0xa72a18, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x497f90 | 23 |
| expr_47 | ExprNode | (ram, 0xa72a1c, 4) (ram, 0xa72a1c, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x497f90 | 24 |
| expr_49 | ExprNode | (ram, 0xa72a20, 4) (ram, 0xa72a20, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x497f90 | 25 |
| expr_51 | ExprNode | (ram, 0xa72a24, 4) (ram, 0xa72a24, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x497f90 | 26 |
| expr_53 | ExprNode | (ram, 0xa72a28, 4) (ram, 0xa72a28, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x497f90 | 27 |
| expr_55 | ExprNode | (ram, 0xa72a2c, 4) (ram, 0xa72a2c, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x497f90 | 28 |
| expr_57 | ExprNode | (ram, 0xa72a30, 4) (ram, 0xa72a30, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x497f90 | 29 |
| expr_59 | ExprNode | (ram, 0xa7690f, 1) (ram, 0xa7690f, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x497f90 | 30 |
| expr_61 | ExprNode | (ram, 0xa76910, 1) (ram, 0xa76910, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x497f90 | 31 |
| expr_63 | ExprNode | (ram, 0xa76911, 1) (ram, 0xa76911, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x497f90 | 32 |
| expr_65 | ExprNode | (ram, 0xa76912, 1) (ram, 0xa76912, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x497f90 | 33 |
| expr_67 | ExprNode | (ram, 0xa76914, 1) (ram, 0xa76914, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x497f90 | 34 |
| expr_69 | ExprNode | (ram, 0xa76915, 1) (ram, 0xa76915, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x497f90 | 35 |
| expr_71 | ExprNode | (ram, 0xa7692e, 1) (ram, 0xa7692e, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x497f90 | 36 |
| expr_73 | ExprNode | (ram, 0xa76933, 1) (ram, 0xa76933, 1) | — | — |
| stmt_74 | StmtNode | return | 0x497f98 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x497f98 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x497f98 | 39 |
| expr_79 | ExprNode | (ram, 0xa72a10, 4) (ram, 0xa72a10, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x497f98 | 40 |
| expr_81 | ExprNode | (ram, 0xa72a14, 4) (ram, 0xa72a14, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x497f98 | 41 |
| expr_83 | ExprNode | (ram, 0xa72a18, 4) (ram, 0xa72a18, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x497f98 | 42 |
| expr_85 | ExprNode | (ram, 0xa72a1c, 4) (ram, 0xa72a1c, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x497f98 | 43 |
| expr_87 | ExprNode | (ram, 0xa72a20, 4) (ram, 0xa72a20, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x497f98 | 44 |
| expr_89 | ExprNode | (ram, 0xa72a24, 4) (ram, 0xa72a24, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x497f98 | 45 |
| expr_91 | ExprNode | (ram, 0xa72a28, 4) (ram, 0xa72a28, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x497f98 | 46 |
| expr_93 | ExprNode | (ram, 0xa72a2c, 4) (ram, 0xa72a2c, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x497f98 | 47 |
| expr_95 | ExprNode | (ram, 0xa72a30, 4) (ram, 0xa72a30, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x497f98 | 48 |
| expr_97 | ExprNode | (ram, 0xa7690f, 1) (ram, 0xa7690f, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x497f98 | 49 |
| expr_99 | ExprNode | (ram, 0xa76910, 1) (ram, 0xa76910, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x497f98 | 50 |
| expr_101 | ExprNode | (ram, 0xa76911, 1) (ram, 0xa76911, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x497f98 | 51 |
| expr_103 | ExprNode | (ram, 0xa76912, 1) (ram, 0xa76912, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x497f98 | 52 |
| expr_105 | ExprNode | (ram, 0xa76914, 1) (ram, 0xa76914, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x497f98 | 53 |
| expr_107 | ExprNode | (ram, 0xa76915, 1) (ram, 0xa76915, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x497f98 | 54 |
| expr_109 | ExprNode | (ram, 0xa7692e, 1) (ram, 0xa7692e, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x497f98 | 55 |
| expr_111 | ExprNode | (ram, 0xa76933, 1) (ram, 0xa76933, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x497fa8 | 56 |
| expr_113 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (ram, 0xa72a14, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x497fa8 | 57 |
| expr_115 | ExprNode | None (ram, 0x497ff4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x497fb4 | 58 |
| expr_117 | ExprNode | (register, 0x4048, 8) (ram, 0xa72a14, 4) | — | — |
| stmt_118 | StmtNode | load | 0x497fc0 | 59 |
| expr_119 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x497fc0 | 60 |
| expr_121 | ExprNode | (unique, 0x1000010c, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x497fc0 | 61 |
| expr_123 | ExprNode | (unique, 0x1000028c, 8) (unique, 0x1000010c, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_124 | StmtNode | assignment | 0x497fc0 | 62 |
| expr_125 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000028c, 8), (const, 0x10, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x497fc4 | 63 |
| expr_127 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_128 | StmtNode | branch | 0x497fc8 | 64 |
| expr_129 | ExprNode | None (ram, 0x497ff4, 1), (register, 0x108, 1) | — | — |
| stmt_130 | StmtNode | load | 0x497fd4 | 65 |
| expr_131 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x497fd4 | 66 |
| expr_133 | ExprNode | (unique, 0x1000008c, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x497fd4 | 67 |
| expr_135 | ExprNode | (unique, 0x1000029c, 8) (unique, 0x1000008c, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_136 | StmtNode | assignment | 0x497fd4 | 68 |
| expr_137 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000029c, 8), (const, 0x6, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x497fd8 | 69 |
| expr_139 | ExprNode | (unique, 0x10000050, 1) (unique, 0x4a100, 1), (const, 0x6, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x497fdc | 70 |
| expr_141 | ExprNode | (unique, 0x31300, 1) (unique, 0x10000050, 1), (const, 0x0, 1) | — | — |
| stmt_142 | StmtNode | branch | 0x497fdc | 71 |
| expr_143 | ExprNode | None (ram, 0x497ff4, 1), (unique, 0x31300, 1) | — | — |
| stmt_144 | StmtNode | load | 0x497fe8 | 72 |
| expr_145 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x497fe8 | 73 |
| expr_147 | ExprNode | (unique, 0x1000018c, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x497fe8 | 74 |
| expr_149 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000018c, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_150 | StmtNode | load | 0x497fec | 75 |
| expr_151 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x497fec | 76 |
| expr_153 | ExprNode | (unique, 0xbe00, 8) (register, 0x4048, 8), (const, 0x22, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x497ff0 | 77 |
| expr_155 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_156 | StmtNode | branch | 0x497ff0 | 78 |
| expr_157 | ExprNode | None (ram, 0x498244, 1), (unique, 0x31500, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x497ff0 | 79 |
| expr_159 | ExprNode | (unique, 0x100003e8, 4) (ram, 0xa72a14, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x497ff8 | 80 |
| expr_161 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (ram, 0xa72a18, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x497ff8 | 81 |
| expr_163 | ExprNode | None (ram, 0x498044, 1), (unique, 0x30c00, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x498004 | 82 |
| expr_165 | ExprNode | (register, 0x4048, 8) (ram, 0xa72a18, 4) | — | — |
| stmt_166 | StmtNode | load | 0x498010 | 83 |
| expr_167 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x498010 | 84 |
| expr_169 | ExprNode | (unique, 0x1000011c, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x498010 | 85 |
| expr_171 | ExprNode | (unique, 0x100002ac, 8) (unique, 0x1000011c, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_172 | StmtNode | assignment | 0x498010 | 86 |
| expr_173 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002ac, 8), (const, 0x10, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x498014 | 87 |
| expr_175 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_176 | StmtNode | branch | 0x498018 | 88 |
| expr_177 | ExprNode | None (ram, 0x498044, 1), (register, 0x108, 1) | — | — |
| stmt_178 | StmtNode | load | 0x498024 | 89 |
| expr_179 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x498024 | 90 |
| expr_181 | ExprNode | (unique, 0x1000009c, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x498024 | 91 |
| expr_183 | ExprNode | (unique, 0x100002bc, 8) (unique, 0x1000009c, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_184 | StmtNode | assignment | 0x498024 | 92 |
| expr_185 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002bc, 8), (const, 0x6, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x498028 | 93 |
| expr_187 | ExprNode | (unique, 0x10000051, 1) (unique, 0x4a100, 1), (const, 0x6, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x49802c | 94 |
| expr_189 | ExprNode | (unique, 0x31300, 1) (unique, 0x10000051, 1), (const, 0x0, 1) | — | — |
| stmt_190 | StmtNode | branch | 0x49802c | 95 |
| expr_191 | ExprNode | None (ram, 0x498044, 1), (unique, 0x31300, 1) | — | — |
| stmt_192 | StmtNode | load | 0x498038 | 96 |
| expr_193 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x498038 | 97 |
| expr_195 | ExprNode | (unique, 0x10000194, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x498038 | 98 |
| expr_197 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000194, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_198 | StmtNode | load | 0x49803c | 99 |
| expr_199 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x49803c | 100 |
| expr_201 | ExprNode | (unique, 0xbe00, 8) (register, 0x4048, 8), (const, 0x22, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x498040 | 101 |
| expr_203 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_204 | StmtNode | branch | 0x498040 | 102 |
| expr_205 | ExprNode | None (ram, 0x498244, 1), (unique, 0x31500, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x498040 | 103 |
| expr_207 | ExprNode | (unique, 0x100003cc, 4) (ram, 0xa72a18, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x498048 | 104 |
| expr_209 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (ram, 0xa72a1c, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x498048 | 105 |
| expr_211 | ExprNode | None (ram, 0x498094, 1), (unique, 0x30c00, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x498054 | 106 |
| expr_213 | ExprNode | (register, 0x4048, 8) (ram, 0xa72a1c, 4) | — | — |
| stmt_214 | StmtNode | load | 0x498060 | 107 |
| expr_215 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x498060 | 108 |
| expr_217 | ExprNode | (unique, 0x1000012c, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x498060 | 109 |
| expr_219 | ExprNode | (unique, 0x100002cc, 8) (unique, 0x1000012c, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_220 | StmtNode | assignment | 0x498060 | 110 |
| expr_221 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002cc, 8), (const, 0x10, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x498064 | 111 |
| expr_223 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_224 | StmtNode | branch | 0x498068 | 112 |
| expr_225 | ExprNode | None (ram, 0x498094, 1), (register, 0x108, 1) | — | — |
| stmt_226 | StmtNode | load | 0x498074 | 113 |
| expr_227 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x498074 | 114 |
| expr_229 | ExprNode | (unique, 0x100000ac, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x498074 | 115 |
| expr_231 | ExprNode | (unique, 0x100002dc, 8) (unique, 0x100000ac, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_232 | StmtNode | assignment | 0x498074 | 116 |
| expr_233 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002dc, 8), (const, 0x6, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x498078 | 117 |
| expr_235 | ExprNode | (unique, 0x10000052, 1) (unique, 0x4a100, 1), (const, 0x6, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x49807c | 118 |
| expr_237 | ExprNode | (unique, 0x31300, 1) (unique, 0x10000052, 1), (const, 0x0, 1) | — | — |
| stmt_238 | StmtNode | branch | 0x49807c | 119 |
| expr_239 | ExprNode | None (ram, 0x498094, 1), (unique, 0x31300, 1) | — | — |
| stmt_240 | StmtNode | load | 0x498088 | 120 |
| expr_241 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x498088 | 121 |
| expr_243 | ExprNode | (unique, 0x1000019c, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x498088 | 122 |
| expr_245 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000019c, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_246 | StmtNode | load | 0x49808c | 123 |
| expr_247 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x49808c | 124 |
| expr_249 | ExprNode | (unique, 0xbe00, 8) (register, 0x4048, 8), (const, 0x22, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x498090 | 125 |
| expr_251 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_252 | StmtNode | branch | 0x498090 | 126 |
| expr_253 | ExprNode | None (ram, 0x498244, 1), (unique, 0x31500, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x498090 | 127 |
| expr_255 | ExprNode | (unique, 0x100003d0, 4) (ram, 0xa72a1c, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x498098 | 128 |
| expr_257 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (ram, 0xa72a20, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x498098 | 129 |
| expr_259 | ExprNode | None (ram, 0x4980e4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x4980a4 | 130 |
| expr_261 | ExprNode | (register, 0x4048, 8) (ram, 0xa72a20, 4) | — | — |
| stmt_262 | StmtNode | load | 0x4980b0 | 131 |
| expr_263 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4980b0 | 132 |
| expr_265 | ExprNode | (unique, 0x1000013c, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x4980b0 | 133 |
| expr_267 | ExprNode | (unique, 0x100002ec, 8) (unique, 0x1000013c, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_268 | StmtNode | assignment | 0x4980b0 | 134 |
| expr_269 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002ec, 8), (const, 0x10, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4980b4 | 135 |
| expr_271 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_272 | StmtNode | branch | 0x4980b8 | 136 |
| expr_273 | ExprNode | None (ram, 0x4980e4, 1), (register, 0x108, 1) | — | — |
| stmt_274 | StmtNode | load | 0x4980c4 | 137 |
| expr_275 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4980c4 | 138 |
| expr_277 | ExprNode | (unique, 0x100000bc, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4980c4 | 139 |
| expr_279 | ExprNode | (unique, 0x100002fc, 8) (unique, 0x100000bc, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_280 | StmtNode | assignment | 0x4980c4 | 140 |
| expr_281 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002fc, 8), (const, 0x6, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4980c8 | 141 |
| expr_283 | ExprNode | (unique, 0x10000053, 1) (unique, 0x4a100, 1), (const, 0x6, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x4980cc | 142 |
| expr_285 | ExprNode | (unique, 0x31300, 1) (unique, 0x10000053, 1), (const, 0x0, 1) | — | — |
| stmt_286 | StmtNode | branch | 0x4980cc | 143 |
| expr_287 | ExprNode | None (ram, 0x4980e4, 1), (unique, 0x31300, 1) | — | — |
| stmt_288 | StmtNode | load | 0x4980d8 | 144 |
| expr_289 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4980d8 | 145 |
| expr_291 | ExprNode | (unique, 0x100001a4, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4980d8 | 146 |
| expr_293 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001a4, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_294 | StmtNode | load | 0x4980dc | 147 |
| expr_295 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x4980dc | 148 |
| expr_297 | ExprNode | (unique, 0xbe00, 8) (register, 0x4048, 8), (const, 0x22, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x4980e0 | 149 |
| expr_299 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_300 | StmtNode | branch | 0x4980e0 | 150 |
| expr_301 | ExprNode | None (ram, 0x498244, 1), (unique, 0x31500, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x4980e0 | 151 |
| expr_303 | ExprNode | (unique, 0x100003d4, 4) (ram, 0xa72a20, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4980e8 | 152 |
| expr_305 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (ram, 0xa72a24, 4) | — | — |
| stmt_306 | StmtNode | branch | 0x4980e8 | 153 |
| expr_307 | ExprNode | None (ram, 0x498134, 1), (unique, 0x30c00, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x4980f4 | 154 |
| expr_309 | ExprNode | (register, 0x4048, 8) (ram, 0xa72a24, 4) | — | — |
| stmt_310 | StmtNode | load | 0x498100 | 155 |
| expr_311 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x498100 | 156 |
| expr_313 | ExprNode | (unique, 0x1000014c, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x498100 | 157 |
| expr_315 | ExprNode | (unique, 0x1000030c, 8) (unique, 0x1000014c, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_316 | StmtNode | assignment | 0x498100 | 158 |
| expr_317 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000030c, 8), (const, 0x10, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x498104 | 159 |
| expr_319 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_320 | StmtNode | branch | 0x498108 | 160 |
| expr_321 | ExprNode | None (ram, 0x498134, 1), (register, 0x108, 1) | — | — |
| stmt_322 | StmtNode | load | 0x498114 | 161 |
| expr_323 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x498114 | 162 |
| expr_325 | ExprNode | (unique, 0x100000cc, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x498114 | 163 |
| expr_327 | ExprNode | (unique, 0x1000031c, 8) (unique, 0x100000cc, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_328 | StmtNode | assignment | 0x498114 | 164 |
| expr_329 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000031c, 8), (const, 0x6, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x498118 | 165 |
| expr_331 | ExprNode | (unique, 0x10000054, 1) (unique, 0x4a100, 1), (const, 0x6, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x49811c | 166 |
| expr_333 | ExprNode | (unique, 0x31300, 1) (unique, 0x10000054, 1), (const, 0x0, 1) | — | — |
| stmt_334 | StmtNode | branch | 0x49811c | 167 |
| expr_335 | ExprNode | None (ram, 0x498134, 1), (unique, 0x31300, 1) | — | — |
| stmt_336 | StmtNode | load | 0x498128 | 168 |
| expr_337 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x498128 | 169 |
| expr_339 | ExprNode | (unique, 0x100001ac, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x498128 | 170 |
| expr_341 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001ac, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_342 | StmtNode | load | 0x49812c | 171 |
| expr_343 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x49812c | 172 |
| expr_345 | ExprNode | (unique, 0xbe00, 8) (register, 0x4048, 8), (const, 0x22, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x498130 | 173 |
| expr_347 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_348 | StmtNode | branch | 0x498130 | 174 |
| expr_349 | ExprNode | None (ram, 0x498244, 1), (unique, 0x31500, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x498130 | 175 |
| expr_351 | ExprNode | (unique, 0x100003d8, 4) (ram, 0xa72a24, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x498138 | 176 |
| expr_353 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (ram, 0xa72a28, 4) | — | — |
| stmt_354 | StmtNode | branch | 0x498138 | 177 |
| expr_355 | ExprNode | None (ram, 0x498184, 1), (unique, 0x30c00, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x498144 | 178 |
| expr_357 | ExprNode | (register, 0x4048, 8) (ram, 0xa72a28, 4) | — | — |
| stmt_358 | StmtNode | load | 0x498150 | 179 |
| expr_359 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x498150 | 180 |
| expr_361 | ExprNode | (unique, 0x1000015c, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x498150 | 181 |
| expr_363 | ExprNode | (unique, 0x1000032c, 8) (unique, 0x1000015c, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_364 | StmtNode | assignment | 0x498150 | 182 |
| expr_365 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000032c, 8), (const, 0x10, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x498154 | 183 |
| expr_367 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_368 | StmtNode | branch | 0x498158 | 184 |
| expr_369 | ExprNode | None (ram, 0x498184, 1), (register, 0x108, 1) | — | — |
| stmt_370 | StmtNode | load | 0x498164 | 185 |
| expr_371 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x498164 | 186 |
| expr_373 | ExprNode | (unique, 0x100000dc, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x498164 | 187 |
| expr_375 | ExprNode | (unique, 0x1000033c, 8) (unique, 0x100000dc, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_376 | StmtNode | assignment | 0x498164 | 188 |
| expr_377 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000033c, 8), (const, 0x6, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x498168 | 189 |
| expr_379 | ExprNode | (unique, 0x10000055, 1) (unique, 0x4a100, 1), (const, 0x6, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x49816c | 190 |
| expr_381 | ExprNode | (unique, 0x31300, 1) (unique, 0x10000055, 1), (const, 0x0, 1) | — | — |
| stmt_382 | StmtNode | branch | 0x49816c | 191 |
| expr_383 | ExprNode | None (ram, 0x498184, 1), (unique, 0x31300, 1) | — | — |
| stmt_384 | StmtNode | load | 0x498178 | 192 |
| expr_385 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x498178 | 193 |
| expr_387 | ExprNode | (unique, 0x100001b4, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x498178 | 194 |
| expr_389 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001b4, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_390 | StmtNode | load | 0x49817c | 195 |
| expr_391 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x49817c | 196 |
| expr_393 | ExprNode | (unique, 0xbe00, 8) (register, 0x4048, 8), (const, 0x22, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x498180 | 197 |
| expr_395 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_396 | StmtNode | branch | 0x498180 | 198 |
| expr_397 | ExprNode | None (ram, 0x498244, 1), (unique, 0x31500, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x498180 | 199 |
| expr_399 | ExprNode | (unique, 0x100003dc, 4) (ram, 0xa72a28, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x498188 | 200 |
| expr_401 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (ram, 0xa72a2c, 4) | — | — |
| stmt_402 | StmtNode | branch | 0x498188 | 201 |
| expr_403 | ExprNode | None (ram, 0x4981d4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x498194 | 202 |
| expr_405 | ExprNode | (register, 0x4048, 8) (ram, 0xa72a2c, 4) | — | — |
| stmt_406 | StmtNode | load | 0x4981a0 | 203 |
| expr_407 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x4981a0 | 204 |
| expr_409 | ExprNode | (unique, 0x1000016c, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x4981a0 | 205 |
| expr_411 | ExprNode | (unique, 0x1000034c, 8) (unique, 0x1000016c, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_412 | StmtNode | assignment | 0x4981a0 | 206 |
| expr_413 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000034c, 8), (const, 0x10, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x4981a4 | 207 |
| expr_415 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_416 | StmtNode | branch | 0x4981a8 | 208 |
| expr_417 | ExprNode | None (ram, 0x4981d4, 1), (register, 0x108, 1) | — | — |
| stmt_418 | StmtNode | load | 0x4981b4 | 209 |
| expr_419 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x4981b4 | 210 |
| expr_421 | ExprNode | (unique, 0x100000ec, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x4981b4 | 211 |
| expr_423 | ExprNode | (unique, 0x1000035c, 8) (unique, 0x100000ec, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_424 | StmtNode | assignment | 0x4981b4 | 212 |
| expr_425 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000035c, 8), (const, 0x6, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x4981b8 | 213 |
| expr_427 | ExprNode | (unique, 0x10000056, 1) (unique, 0x4a100, 1), (const, 0x6, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x4981bc | 214 |
| expr_429 | ExprNode | (unique, 0x31300, 1) (unique, 0x10000056, 1), (const, 0x0, 1) | — | — |
| stmt_430 | StmtNode | branch | 0x4981bc | 215 |
| expr_431 | ExprNode | None (ram, 0x4981d4, 1), (unique, 0x31300, 1) | — | — |
| stmt_432 | StmtNode | load | 0x4981c8 | 216 |
| expr_433 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x4981c8 | 217 |
| expr_435 | ExprNode | (unique, 0x100001bc, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x4981c8 | 218 |
| expr_437 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001bc, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_438 | StmtNode | load | 0x4981cc | 219 |
| expr_439 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x4981cc | 220 |
| expr_441 | ExprNode | (unique, 0xbe00, 8) (register, 0x4048, 8), (const, 0x22, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x4981d0 | 221 |
| expr_443 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_444 | StmtNode | branch | 0x4981d0 | 222 |
| expr_445 | ExprNode | None (ram, 0x498244, 1), (unique, 0x31500, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x4981d0 | 223 |
| expr_447 | ExprNode | (unique, 0x100003e0, 4) (ram, 0xa72a2c, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x4981d8 | 224 |
| expr_449 | ExprNode | (unique, 0x30c00, 1) (ram, 0xa72a30, 4), (const, 0x0, 4) | — | — |
| stmt_450 | StmtNode | branch | 0x4981d8 | 225 |
| expr_451 | ExprNode | None (ram, 0x498218, 1), (unique, 0x30c00, 1) | — | — |
| stmt_452 | StmtNode | assignment | 0x4981e4 | 226 |
| expr_453 | ExprNode | (register, 0x4040, 8) (ram, 0xa72a30, 4) | — | — |
| stmt_454 | StmtNode | load | 0x4981f0 | 227 |
| expr_455 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x4981f0 | 228 |
| expr_457 | ExprNode | (unique, 0x1000017c, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x497f38 | (register, 0x108, 1) = int_equal((ram, 0xa72a10, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (ram, 0xa72a10, 4), (const, 0xffffffff, 4) | inferred |
| 1 | 0x497f3c | if ((register, 0x108, 1)) goto (ram, 0x497f94, 1) |  | (ram, 0x497f94, 1), (register, 0x108, 1) | inferred |
| 2 | 0x497f88 | if ((unique, 0x10000066, 1)) goto (ram, 0x497f9c, 1) |  | (ram, 0x497f9c, 1), (unique, 0x10000066, 1) | inferred |
| 3 | 0x497f88 | (unique, 0x10000059, 1) = int_notequal((ram, 0xa76933, 1), (const, 0x0, 1)) | (unique, 0x10000059, 1) | (ram, 0xa76933, 1), (const, 0x0, 1) | inferred |
| 4 | 0x497f88 | (unique, 0x1000005b, 1) = int_notequal((ram, 0xa7692e, 1), (const, 0x0, 1)) | (unique, 0x1000005b, 1) | (ram, 0xa7692e, 1), (const, 0x0, 1) | inferred |
| 5 | 0x497f88 | (unique, 0x1000005d, 1) = int_notequal((ram, 0xa76915, 1), (const, 0x0, 1)) | (unique, 0x1000005d, 1) | (ram, 0xa76915, 1), (const, 0x0, 1) | inferred |
| 6 | 0x497f88 | (unique, 0x1000005f, 1) = int_notequal((ram, 0xa76914, 1), (const, 0x0, 1)) | (unique, 0x1000005f, 1) | (ram, 0xa76914, 1), (const, 0x0, 1) | inferred |
| 7 | 0x497f88 | (unique, 0x10000061, 1) = int_notequal((ram, 0xa76912, 1), (const, 0x0, 1)) | (unique, 0x10000061, 1) | (ram, 0xa76912, 1), (const, 0x0, 1) | inferred |
| 8 | 0x497f88 | (unique, 0x10000063, 1) = int_notequal((ram, 0xa76911, 1), (const, 0x0, 1)) | (unique, 0x10000063, 1) | (ram, 0xa76911, 1), (const, 0x0, 1) | inferred |
| 9 | 0x497f88 | (unique, 0x10000064, 1) = int_notequal((ram, 0xa76910, 1), (const, 0x0, 1)) | (unique, 0x10000064, 1) | (ram, 0xa76910, 1), (const, 0x0, 1) | inferred |
| 10 | 0x497f88 | (unique, 0x10000065, 1) = int_notequal((ram, 0xa7690f, 1), (const, 0x0, 1)) | (unique, 0x10000065, 1) | (ram, 0xa7690f, 1), (const, 0x0, 1) | inferred |
| 11 | 0x497f88 | (unique, 0x10000066, 1) = bool_or((unique, 0x10000067, 1), (unique, 0x10000059, 1)) | (unique, 0x10000066, 1) | (unique, 0x10000067, 1), (unique, 0x10000059, 1) | inferred |
| 12 | 0x497f88 | (unique, 0x10000067, 1) = bool_or((unique, 0x10000069, 1), (unique, 0x1000005b, 1)) | (unique, 0x10000067, 1) | (unique, 0x10000069, 1), (unique, 0x1000005b, 1) | inferred |
| 13 | 0x497f88 | (unique, 0x10000069, 1) = bool_or((unique, 0x1000006b, 1), (unique, 0x1000005d, 1)) | (unique, 0x10000069, 1) | (unique, 0x1000006b, 1), (unique, 0x1000005d, 1) | inferred |
| 14 | 0x497f88 | (unique, 0x1000006b, 1) = bool_or((unique, 0x1000006d, 1), (unique, 0x1000005f, 1)) | (unique, 0x1000006b, 1) | (unique, 0x1000006d, 1), (unique, 0x1000005f, 1) | inferred |
| 15 | 0x497f88 | (unique, 0x1000006d, 1) = bool_or((unique, 0x1000006f, 1), (unique, 0x10000061, 1)) | (unique, 0x1000006d, 1) | (unique, 0x1000006f, 1), (unique, 0x10000061, 1) | inferred |
| 16 | 0x497f88 | (unique, 0x1000006f, 1) = bool_or((unique, 0x10000071, 1), (unique, 0x10000063, 1)) | (unique, 0x1000006f, 1) | (unique, 0x10000071, 1), (unique, 0x10000063, 1) | inferred |
| 17 | 0x497f88 | (unique, 0x10000071, 1) = bool_or((unique, 0x10000064, 1), (unique, 0x10000065, 1)) | (unique, 0x10000071, 1) | (unique, 0x10000064, 1), (unique, 0x10000065, 1) | inferred |
| 18 | 0x497f90 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 19 | 0x497f90 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 20 | 0x497f90 | (ram, 0xa72a10, 4) = copy((ram, 0xa72a10, 4)) | (ram, 0xa72a10, 4) | (ram, 0xa72a10, 4) | inferred |
| 21 | 0x497f90 | (ram, 0xa72a14, 4) = copy((ram, 0xa72a14, 4)) | (ram, 0xa72a14, 4) | (ram, 0xa72a14, 4) | inferred |
| 22 | 0x497f90 | (ram, 0xa72a18, 4) = copy((ram, 0xa72a18, 4)) | (ram, 0xa72a18, 4) | (ram, 0xa72a18, 4) | inferred |
| 23 | 0x497f90 | (ram, 0xa72a1c, 4) = copy((ram, 0xa72a1c, 4)) | (ram, 0xa72a1c, 4) | (ram, 0xa72a1c, 4) | inferred |
| 24 | 0x497f90 | (ram, 0xa72a20, 4) = copy((ram, 0xa72a20, 4)) | (ram, 0xa72a20, 4) | (ram, 0xa72a20, 4) | inferred |
| 25 | 0x497f90 | (ram, 0xa72a24, 4) = copy((ram, 0xa72a24, 4)) | (ram, 0xa72a24, 4) | (ram, 0xa72a24, 4) | inferred |
| 26 | 0x497f90 | (ram, 0xa72a28, 4) = copy((ram, 0xa72a28, 4)) | (ram, 0xa72a28, 4) | (ram, 0xa72a28, 4) | inferred |
| 27 | 0x497f90 | (ram, 0xa72a2c, 4) = copy((ram, 0xa72a2c, 4)) | (ram, 0xa72a2c, 4) | (ram, 0xa72a2c, 4) | inferred |
| 28 | 0x497f90 | (ram, 0xa72a30, 4) = copy((ram, 0xa72a30, 4)) | (ram, 0xa72a30, 4) | (ram, 0xa72a30, 4) | inferred |
| 29 | 0x497f90 | (ram, 0xa7690f, 1) = copy((ram, 0xa7690f, 1)) | (ram, 0xa7690f, 1) | (ram, 0xa7690f, 1) | inferred |
| 30 | 0x497f90 | (ram, 0xa76910, 1) = copy((ram, 0xa76910, 1)) | (ram, 0xa76910, 1) | (ram, 0xa76910, 1) | inferred |
| 31 | 0x497f90 | (ram, 0xa76911, 1) = copy((ram, 0xa76911, 1)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1) | inferred |
| 32 | 0x497f90 | (ram, 0xa76912, 1) = copy((ram, 0xa76912, 1)) | (ram, 0xa76912, 1) | (ram, 0xa76912, 1) | inferred |
| 33 | 0x497f90 | (ram, 0xa76914, 1) = copy((ram, 0xa76914, 1)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1) | inferred |
| 34 | 0x497f90 | (ram, 0xa76915, 1) = copy((ram, 0xa76915, 1)) | (ram, 0xa76915, 1) | (ram, 0xa76915, 1) | inferred |
| 35 | 0x497f90 | (ram, 0xa7692e, 1) = copy((ram, 0xa7692e, 1)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1) | inferred |
| 36 | 0x497f90 | (ram, 0xa76933, 1) = copy((ram, 0xa76933, 1)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1) | inferred |
| 37 | 0x497f98 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 38 | 0x497f98 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 39 | 0x497f98 | (ram, 0xa72a10, 4) = copy((ram, 0xa72a10, 4)) | (ram, 0xa72a10, 4) | (ram, 0xa72a10, 4) | inferred |
| 40 | 0x497f98 | (ram, 0xa72a14, 4) = copy((ram, 0xa72a14, 4)) | (ram, 0xa72a14, 4) | (ram, 0xa72a14, 4) | inferred |
| 41 | 0x497f98 | (ram, 0xa72a18, 4) = copy((ram, 0xa72a18, 4)) | (ram, 0xa72a18, 4) | (ram, 0xa72a18, 4) | inferred |
| 42 | 0x497f98 | (ram, 0xa72a1c, 4) = copy((ram, 0xa72a1c, 4)) | (ram, 0xa72a1c, 4) | (ram, 0xa72a1c, 4) | inferred |
| 43 | 0x497f98 | (ram, 0xa72a20, 4) = copy((ram, 0xa72a20, 4)) | (ram, 0xa72a20, 4) | (ram, 0xa72a20, 4) | inferred |
| 44 | 0x497f98 | (ram, 0xa72a24, 4) = copy((ram, 0xa72a24, 4)) | (ram, 0xa72a24, 4) | (ram, 0xa72a24, 4) | inferred |
| 45 | 0x497f98 | (ram, 0xa72a28, 4) = copy((ram, 0xa72a28, 4)) | (ram, 0xa72a28, 4) | (ram, 0xa72a28, 4) | inferred |
| 46 | 0x497f98 | (ram, 0xa72a2c, 4) = copy((ram, 0xa72a2c, 4)) | (ram, 0xa72a2c, 4) | (ram, 0xa72a2c, 4) | inferred |
| 47 | 0x497f98 | (ram, 0xa72a30, 4) = copy((ram, 0xa72a30, 4)) | (ram, 0xa72a30, 4) | (ram, 0xa72a30, 4) | inferred |
| 48 | 0x497f98 | (ram, 0xa7690f, 1) = copy((ram, 0xa7690f, 1)) | (ram, 0xa7690f, 1) | (ram, 0xa7690f, 1) | inferred |
| 49 | 0x497f98 | (ram, 0xa76910, 1) = copy((ram, 0xa76910, 1)) | (ram, 0xa76910, 1) | (ram, 0xa76910, 1) | inferred |
| 50 | 0x497f98 | (ram, 0xa76911, 1) = copy((ram, 0xa76911, 1)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1) | inferred |
| 51 | 0x497f98 | (ram, 0xa76912, 1) = copy((ram, 0xa76912, 1)) | (ram, 0xa76912, 1) | (ram, 0xa76912, 1) | inferred |
| 52 | 0x497f98 | (ram, 0xa76914, 1) = copy((ram, 0xa76914, 1)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1) | inferred |
| 53 | 0x497f98 | (ram, 0xa76915, 1) = copy((ram, 0xa76915, 1)) | (ram, 0xa76915, 1) | (ram, 0xa76915, 1) | inferred |
| 54 | 0x497f98 | (ram, 0xa7692e, 1) = copy((ram, 0xa7692e, 1)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1) | inferred |
| 55 | 0x497f98 | (ram, 0xa76933, 1) = copy((ram, 0xa76933, 1)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1) | inferred |
| 56 | 0x497fa8 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (ram, 0xa72a14, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (ram, 0xa72a14, 4) | inferred |
| 57 | 0x497fa8 | if ((unique, 0x30c00, 1)) goto (ram, 0x497ff4, 1) |  | (ram, 0x497ff4, 1), (unique, 0x30c00, 1) | inferred |
| 58 | 0x497fb4 | (register, 0x4048, 8) = int_sext((ram, 0xa72a14, 4)) | (register, 0x4048, 8) | (ram, 0xa72a14, 4) | inferred |
| 59 | 0x497fc0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 60 | 0x497fc0 | (unique, 0x1000010c, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x1000010c, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 61 | 0x497fc0 | (unique, 0x1000028c, 8) = ptradd((unique, 0x1000010c, 8), (register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x1000028c, 8) | (unique, 0x1000010c, 8), (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 62 | 0x497fc0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000028c, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000028c, 8), (const, 0x10, 8) | inferred |
| 63 | 0x497fc4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 64 | 0x497fc8 | if ((register, 0x108, 1)) goto (ram, 0x497ff4, 1) |  | (ram, 0x497ff4, 1), (register, 0x108, 1) | inferred |
| 65 | 0x497fd4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 66 | 0x497fd4 | (unique, 0x1000008c, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x1000008c, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 67 | 0x497fd4 | (unique, 0x1000029c, 8) = ptradd((unique, 0x1000008c, 8), (register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x1000029c, 8) | (unique, 0x1000008c, 8), (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 68 | 0x497fd4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000029c, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000029c, 8), (const, 0x6, 8) | inferred |
| 69 | 0x497fd8 | (unique, 0x10000050, 1) = int_and((unique, 0x4a100, 1), (const, 0x6, 1)) | (unique, 0x10000050, 1) | (unique, 0x4a100, 1), (const, 0x6, 1) | inferred |
| 70 | 0x497fdc | (unique, 0x31300, 1) = int_equal((unique, 0x10000050, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x10000050, 1), (const, 0x0, 1) | inferred |
| 71 | 0x497fdc | if ((unique, 0x31300, 1)) goto (ram, 0x497ff4, 1) |  | (ram, 0x497ff4, 1), (unique, 0x31300, 1) | inferred |
| 72 | 0x497fe8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 73 | 0x497fe8 | (unique, 0x1000018c, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000018c, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 74 | 0x497fe8 | (unique, 0xe300, 8) = ptradd((unique, 0x1000018c, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000018c, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 75 | 0x497fec | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 76 | 0x497fec | (unique, 0xbe00, 8) = ptrsub((register, 0x4048, 8), (const, 0x22, 8)) | (unique, 0xbe00, 8) | (register, 0x4048, 8), (const, 0x22, 8) | inferred |
| 77 | 0x497ff0 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 78 | 0x497ff0 | if ((unique, 0x31500, 1)) goto (ram, 0x498244, 1) |  | (ram, 0x498244, 1), (unique, 0x31500, 1) | inferred |
| 79 | 0x497ff0 | (unique, 0x100003e8, 4) = copy((ram, 0xa72a14, 4)) | (unique, 0x100003e8, 4) | (ram, 0xa72a14, 4) | inferred |
| 80 | 0x497ff8 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (ram, 0xa72a18, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (ram, 0xa72a18, 4) | inferred |
| 81 | 0x497ff8 | if ((unique, 0x30c00, 1)) goto (ram, 0x498044, 1) |  | (ram, 0x498044, 1), (unique, 0x30c00, 1) | inferred |
| 82 | 0x498004 | (register, 0x4048, 8) = int_sext((ram, 0xa72a18, 4)) | (register, 0x4048, 8) | (ram, 0xa72a18, 4) | inferred |
| 83 | 0x498010 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 84 | 0x498010 | (unique, 0x1000011c, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x1000011c, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 85 | 0x498010 | (unique, 0x100002ac, 8) = ptradd((unique, 0x1000011c, 8), (register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x100002ac, 8) | (unique, 0x1000011c, 8), (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 86 | 0x498010 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002ac, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002ac, 8), (const, 0x10, 8) | inferred |
| 87 | 0x498014 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 88 | 0x498018 | if ((register, 0x108, 1)) goto (ram, 0x498044, 1) |  | (ram, 0x498044, 1), (register, 0x108, 1) | inferred |
| 89 | 0x498024 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 90 | 0x498024 | (unique, 0x1000009c, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x1000009c, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 91 | 0x498024 | (unique, 0x100002bc, 8) = ptradd((unique, 0x1000009c, 8), (register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x100002bc, 8) | (unique, 0x1000009c, 8), (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 92 | 0x498024 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002bc, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002bc, 8), (const, 0x6, 8) | inferred |
| 93 | 0x498028 | (unique, 0x10000051, 1) = int_and((unique, 0x4a100, 1), (const, 0x6, 1)) | (unique, 0x10000051, 1) | (unique, 0x4a100, 1), (const, 0x6, 1) | inferred |
| 94 | 0x49802c | (unique, 0x31300, 1) = int_equal((unique, 0x10000051, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x10000051, 1), (const, 0x0, 1) | inferred |
| 95 | 0x49802c | if ((unique, 0x31300, 1)) goto (ram, 0x498044, 1) |  | (ram, 0x498044, 1), (unique, 0x31300, 1) | inferred |
| 96 | 0x498038 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 97 | 0x498038 | (unique, 0x10000194, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000194, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 98 | 0x498038 | (unique, 0xe300, 8) = ptradd((unique, 0x10000194, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000194, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 99 | 0x49803c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 100 | 0x49803c | (unique, 0xbe00, 8) = ptrsub((register, 0x4048, 8), (const, 0x22, 8)) | (unique, 0xbe00, 8) | (register, 0x4048, 8), (const, 0x22, 8) | inferred |
| 101 | 0x498040 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 102 | 0x498040 | if ((unique, 0x31500, 1)) goto (ram, 0x498244, 1) |  | (ram, 0x498244, 1), (unique, 0x31500, 1) | inferred |
| 103 | 0x498040 | (unique, 0x100003cc, 4) = copy((ram, 0xa72a18, 4)) | (unique, 0x100003cc, 4) | (ram, 0xa72a18, 4) | inferred |
| 104 | 0x498048 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (ram, 0xa72a1c, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (ram, 0xa72a1c, 4) | inferred |
| 105 | 0x498048 | if ((unique, 0x30c00, 1)) goto (ram, 0x498094, 1) |  | (ram, 0x498094, 1), (unique, 0x30c00, 1) | inferred |
| 106 | 0x498054 | (register, 0x4048, 8) = int_sext((ram, 0xa72a1c, 4)) | (register, 0x4048, 8) | (ram, 0xa72a1c, 4) | inferred |
| 107 | 0x498060 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 108 | 0x498060 | (unique, 0x1000012c, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x1000012c, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 109 | 0x498060 | (unique, 0x100002cc, 8) = ptradd((unique, 0x1000012c, 8), (register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x100002cc, 8) | (unique, 0x1000012c, 8), (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 110 | 0x498060 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002cc, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002cc, 8), (const, 0x10, 8) | inferred |
| 111 | 0x498064 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 112 | 0x498068 | if ((register, 0x108, 1)) goto (ram, 0x498094, 1) |  | (ram, 0x498094, 1), (register, 0x108, 1) | inferred |
| 113 | 0x498074 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 114 | 0x498074 | (unique, 0x100000ac, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100000ac, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 115 | 0x498074 | (unique, 0x100002dc, 8) = ptradd((unique, 0x100000ac, 8), (register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x100002dc, 8) | (unique, 0x100000ac, 8), (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 116 | 0x498074 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002dc, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002dc, 8), (const, 0x6, 8) | inferred |
| 117 | 0x498078 | (unique, 0x10000052, 1) = int_and((unique, 0x4a100, 1), (const, 0x6, 1)) | (unique, 0x10000052, 1) | (unique, 0x4a100, 1), (const, 0x6, 1) | inferred |
| 118 | 0x49807c | (unique, 0x31300, 1) = int_equal((unique, 0x10000052, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x10000052, 1), (const, 0x0, 1) | inferred |
| 119 | 0x49807c | if ((unique, 0x31300, 1)) goto (ram, 0x498094, 1) |  | (ram, 0x498094, 1), (unique, 0x31300, 1) | inferred |
| 120 | 0x498088 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 121 | 0x498088 | (unique, 0x1000019c, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000019c, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 122 | 0x498088 | (unique, 0xe300, 8) = ptradd((unique, 0x1000019c, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000019c, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 123 | 0x49808c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 124 | 0x49808c | (unique, 0xbe00, 8) = ptrsub((register, 0x4048, 8), (const, 0x22, 8)) | (unique, 0xbe00, 8) | (register, 0x4048, 8), (const, 0x22, 8) | inferred |
| 125 | 0x498090 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 126 | 0x498090 | if ((unique, 0x31500, 1)) goto (ram, 0x498244, 1) |  | (ram, 0x498244, 1), (unique, 0x31500, 1) | inferred |
| 127 | 0x498090 | (unique, 0x100003d0, 4) = copy((ram, 0xa72a1c, 4)) | (unique, 0x100003d0, 4) | (ram, 0xa72a1c, 4) | inferred |
| 128 | 0x498098 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (ram, 0xa72a20, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (ram, 0xa72a20, 4) | inferred |
| 129 | 0x498098 | if ((unique, 0x30c00, 1)) goto (ram, 0x4980e4, 1) |  | (ram, 0x4980e4, 1), (unique, 0x30c00, 1) | inferred |
| 130 | 0x4980a4 | (register, 0x4048, 8) = int_sext((ram, 0xa72a20, 4)) | (register, 0x4048, 8) | (ram, 0xa72a20, 4) | inferred |
| 131 | 0x4980b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 132 | 0x4980b0 | (unique, 0x1000013c, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x1000013c, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 133 | 0x4980b0 | (unique, 0x100002ec, 8) = ptradd((unique, 0x1000013c, 8), (register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x100002ec, 8) | (unique, 0x1000013c, 8), (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 134 | 0x4980b0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002ec, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002ec, 8), (const, 0x10, 8) | inferred |
| 135 | 0x4980b4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 136 | 0x4980b8 | if ((register, 0x108, 1)) goto (ram, 0x4980e4, 1) |  | (ram, 0x4980e4, 1), (register, 0x108, 1) | inferred |
| 137 | 0x4980c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 138 | 0x4980c4 | (unique, 0x100000bc, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100000bc, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 139 | 0x4980c4 | (unique, 0x100002fc, 8) = ptradd((unique, 0x100000bc, 8), (register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x100002fc, 8) | (unique, 0x100000bc, 8), (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 140 | 0x4980c4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002fc, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002fc, 8), (const, 0x6, 8) | inferred |
| 141 | 0x4980c8 | (unique, 0x10000053, 1) = int_and((unique, 0x4a100, 1), (const, 0x6, 1)) | (unique, 0x10000053, 1) | (unique, 0x4a100, 1), (const, 0x6, 1) | inferred |
| 142 | 0x4980cc | (unique, 0x31300, 1) = int_equal((unique, 0x10000053, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x10000053, 1), (const, 0x0, 1) | inferred |
| 143 | 0x4980cc | if ((unique, 0x31300, 1)) goto (ram, 0x4980e4, 1) |  | (ram, 0x4980e4, 1), (unique, 0x31300, 1) | inferred |
| 144 | 0x4980d8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 145 | 0x4980d8 | (unique, 0x100001a4, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100001a4, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 146 | 0x4980d8 | (unique, 0xe300, 8) = ptradd((unique, 0x100001a4, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001a4, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 147 | 0x4980dc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 148 | 0x4980dc | (unique, 0xbe00, 8) = ptrsub((register, 0x4048, 8), (const, 0x22, 8)) | (unique, 0xbe00, 8) | (register, 0x4048, 8), (const, 0x22, 8) | inferred |
| 149 | 0x4980e0 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 150 | 0x4980e0 | if ((unique, 0x31500, 1)) goto (ram, 0x498244, 1) |  | (ram, 0x498244, 1), (unique, 0x31500, 1) | inferred |
| 151 | 0x4980e0 | (unique, 0x100003d4, 4) = copy((ram, 0xa72a20, 4)) | (unique, 0x100003d4, 4) | (ram, 0xa72a20, 4) | inferred |
| 152 | 0x4980e8 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (ram, 0xa72a24, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (ram, 0xa72a24, 4) | inferred |
| 153 | 0x4980e8 | if ((unique, 0x30c00, 1)) goto (ram, 0x498134, 1) |  | (ram, 0x498134, 1), (unique, 0x30c00, 1) | inferred |
| 154 | 0x4980f4 | (register, 0x4048, 8) = int_sext((ram, 0xa72a24, 4)) | (register, 0x4048, 8) | (ram, 0xa72a24, 4) | inferred |
| 155 | 0x498100 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 156 | 0x498100 | (unique, 0x1000014c, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x1000014c, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 157 | 0x498100 | (unique, 0x1000030c, 8) = ptradd((unique, 0x1000014c, 8), (register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x1000030c, 8) | (unique, 0x1000014c, 8), (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 158 | 0x498100 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000030c, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000030c, 8), (const, 0x10, 8) | inferred |
| 159 | 0x498104 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 160 | 0x498108 | if ((register, 0x108, 1)) goto (ram, 0x498134, 1) |  | (ram, 0x498134, 1), (register, 0x108, 1) | inferred |
| 161 | 0x498114 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 162 | 0x498114 | (unique, 0x100000cc, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100000cc, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 163 | 0x498114 | (unique, 0x1000031c, 8) = ptradd((unique, 0x100000cc, 8), (register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x1000031c, 8) | (unique, 0x100000cc, 8), (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 164 | 0x498114 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000031c, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000031c, 8), (const, 0x6, 8) | inferred |
| 165 | 0x498118 | (unique, 0x10000054, 1) = int_and((unique, 0x4a100, 1), (const, 0x6, 1)) | (unique, 0x10000054, 1) | (unique, 0x4a100, 1), (const, 0x6, 1) | inferred |
| 166 | 0x49811c | (unique, 0x31300, 1) = int_equal((unique, 0x10000054, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x10000054, 1), (const, 0x0, 1) | inferred |
| 167 | 0x49811c | if ((unique, 0x31300, 1)) goto (ram, 0x498134, 1) |  | (ram, 0x498134, 1), (unique, 0x31300, 1) | inferred |
| 168 | 0x498128 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 169 | 0x498128 | (unique, 0x100001ac, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100001ac, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 170 | 0x498128 | (unique, 0xe300, 8) = ptradd((unique, 0x100001ac, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001ac, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 171 | 0x49812c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 172 | 0x49812c | (unique, 0xbe00, 8) = ptrsub((register, 0x4048, 8), (const, 0x22, 8)) | (unique, 0xbe00, 8) | (register, 0x4048, 8), (const, 0x22, 8) | inferred |
| 173 | 0x498130 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 174 | 0x498130 | if ((unique, 0x31500, 1)) goto (ram, 0x498244, 1) |  | (ram, 0x498244, 1), (unique, 0x31500, 1) | inferred |
| 175 | 0x498130 | (unique, 0x100003d8, 4) = copy((ram, 0xa72a24, 4)) | (unique, 0x100003d8, 4) | (ram, 0xa72a24, 4) | inferred |
| 176 | 0x498138 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (ram, 0xa72a28, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (ram, 0xa72a28, 4) | inferred |
| 177 | 0x498138 | if ((unique, 0x30c00, 1)) goto (ram, 0x498184, 1) |  | (ram, 0x498184, 1), (unique, 0x30c00, 1) | inferred |
| 178 | 0x498144 | (register, 0x4048, 8) = int_sext((ram, 0xa72a28, 4)) | (register, 0x4048, 8) | (ram, 0xa72a28, 4) | inferred |
| 179 | 0x498150 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 180 | 0x498150 | (unique, 0x1000015c, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x1000015c, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 181 | 0x498150 | (unique, 0x1000032c, 8) = ptradd((unique, 0x1000015c, 8), (register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x1000032c, 8) | (unique, 0x1000015c, 8), (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 182 | 0x498150 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000032c, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000032c, 8), (const, 0x10, 8) | inferred |
| 183 | 0x498154 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 184 | 0x498158 | if ((register, 0x108, 1)) goto (ram, 0x498184, 1) |  | (ram, 0x498184, 1), (register, 0x108, 1) | inferred |
| 185 | 0x498164 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 186 | 0x498164 | (unique, 0x100000dc, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100000dc, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 187 | 0x498164 | (unique, 0x1000033c, 8) = ptradd((unique, 0x100000dc, 8), (register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x1000033c, 8) | (unique, 0x100000dc, 8), (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 188 | 0x498164 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000033c, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000033c, 8), (const, 0x6, 8) | inferred |
| 189 | 0x498168 | (unique, 0x10000055, 1) = int_and((unique, 0x4a100, 1), (const, 0x6, 1)) | (unique, 0x10000055, 1) | (unique, 0x4a100, 1), (const, 0x6, 1) | inferred |
| 190 | 0x49816c | (unique, 0x31300, 1) = int_equal((unique, 0x10000055, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x10000055, 1), (const, 0x0, 1) | inferred |
| 191 | 0x49816c | if ((unique, 0x31300, 1)) goto (ram, 0x498184, 1) |  | (ram, 0x498184, 1), (unique, 0x31300, 1) | inferred |
| 192 | 0x498178 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 193 | 0x498178 | (unique, 0x100001b4, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100001b4, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 194 | 0x498178 | (unique, 0xe300, 8) = ptradd((unique, 0x100001b4, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001b4, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 195 | 0x49817c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 196 | 0x49817c | (unique, 0xbe00, 8) = ptrsub((register, 0x4048, 8), (const, 0x22, 8)) | (unique, 0xbe00, 8) | (register, 0x4048, 8), (const, 0x22, 8) | inferred |
| 197 | 0x498180 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 198 | 0x498180 | if ((unique, 0x31500, 1)) goto (ram, 0x498244, 1) |  | (ram, 0x498244, 1), (unique, 0x31500, 1) | inferred |
| 199 | 0x498180 | (unique, 0x100003dc, 4) = copy((ram, 0xa72a28, 4)) | (unique, 0x100003dc, 4) | (ram, 0xa72a28, 4) | inferred |
| 200 | 0x498188 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (ram, 0xa72a2c, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (ram, 0xa72a2c, 4) | inferred |
| 201 | 0x498188 | if ((unique, 0x30c00, 1)) goto (ram, 0x4981d4, 1) |  | (ram, 0x4981d4, 1), (unique, 0x30c00, 1) | inferred |
| 202 | 0x498194 | (register, 0x4048, 8) = int_sext((ram, 0xa72a2c, 4)) | (register, 0x4048, 8) | (ram, 0xa72a2c, 4) | inferred |
| 203 | 0x4981a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 204 | 0x4981a0 | (unique, 0x1000016c, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x1000016c, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 205 | 0x4981a0 | (unique, 0x1000034c, 8) = ptradd((unique, 0x1000016c, 8), (register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x1000034c, 8) | (unique, 0x1000016c, 8), (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 206 | 0x4981a0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000034c, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000034c, 8), (const, 0x10, 8) | inferred |
| 207 | 0x4981a4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 208 | 0x4981a8 | if ((register, 0x108, 1)) goto (ram, 0x4981d4, 1) |  | (ram, 0x4981d4, 1), (register, 0x108, 1) | inferred |
| 209 | 0x4981b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 210 | 0x4981b4 | (unique, 0x100000ec, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100000ec, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 211 | 0x4981b4 | (unique, 0x1000035c, 8) = ptradd((unique, 0x100000ec, 8), (register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x1000035c, 8) | (unique, 0x100000ec, 8), (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 212 | 0x4981b4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000035c, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000035c, 8), (const, 0x6, 8) | inferred |
| 213 | 0x4981b8 | (unique, 0x10000056, 1) = int_and((unique, 0x4a100, 1), (const, 0x6, 1)) | (unique, 0x10000056, 1) | (unique, 0x4a100, 1), (const, 0x6, 1) | inferred |
| 214 | 0x4981bc | (unique, 0x31300, 1) = int_equal((unique, 0x10000056, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x10000056, 1), (const, 0x0, 1) | inferred |
| 215 | 0x4981bc | if ((unique, 0x31300, 1)) goto (ram, 0x4981d4, 1) |  | (ram, 0x4981d4, 1), (unique, 0x31300, 1) | inferred |
| 216 | 0x4981c8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 217 | 0x4981c8 | (unique, 0x100001bc, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100001bc, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 218 | 0x4981c8 | (unique, 0xe300, 8) = ptradd((unique, 0x100001bc, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001bc, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 219 | 0x4981cc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 220 | 0x4981cc | (unique, 0xbe00, 8) = ptrsub((register, 0x4048, 8), (const, 0x22, 8)) | (unique, 0xbe00, 8) | (register, 0x4048, 8), (const, 0x22, 8) | inferred |
| 221 | 0x4981d0 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 222 | 0x4981d0 | if ((unique, 0x31500, 1)) goto (ram, 0x498244, 1) |  | (ram, 0x498244, 1), (unique, 0x31500, 1) | inferred |
| 223 | 0x4981d0 | (unique, 0x100003e0, 4) = copy((ram, 0xa72a2c, 4)) | (unique, 0x100003e0, 4) | (ram, 0xa72a2c, 4) | inferred |
| 224 | 0x4981d8 | (unique, 0x30c00, 1) = int_sless((ram, 0xa72a30, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (ram, 0xa72a30, 4), (const, 0x0, 4) | inferred |
| 225 | 0x4981d8 | if ((unique, 0x30c00, 1)) goto (ram, 0x498218, 1) |  | (ram, 0x498218, 1), (unique, 0x30c00, 1) | inferred |
| 226 | 0x4981e4 | (register, 0x4040, 8) = int_sext((ram, 0xa72a30, 4)) | (register, 0x4040, 8) | (ram, 0xa72a30, 4) | inferred |
| 227 | 0x4981f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 228 | 0x4981f0 | (unique, 0x1000017c, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x1000017c, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 229 | 0x4981f0 | (unique, 0x1000036c, 8) = ptradd((unique, 0x1000017c, 8), (register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1000036c, 8) | (unique, 0x1000017c, 8), (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 230 | 0x4981f0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000036c, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000036c, 8), (const, 0x10, 8) | inferred |
| 231 | 0x4981f4 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 232 | 0x4981f8 | if ((register, 0x108, 1)) goto (ram, 0x498220, 1) |  | (ram, 0x498220, 1), (register, 0x108, 1) | inferred |
| 233 | 0x498204 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 234 | 0x498204 | (unique, 0x100000fc, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100000fc, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 235 | 0x498204 | (unique, 0x1000037c, 8) = ptradd((unique, 0x100000fc, 8), (register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1000037c, 8) | (unique, 0x100000fc, 8), (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 236 | 0x498204 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000037c, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000037c, 8), (const, 0x6, 8) | inferred |
| 237 | 0x498208 | (unique, 0x10000057, 1) = int_and((unique, 0x4a100, 1), (const, 0x6, 1)) | (unique, 0x10000057, 1) | (unique, 0x4a100, 1), (const, 0x6, 1) | inferred |
| 238 | 0x49820c | (unique, 0x31500, 1) = int_notequal((unique, 0x10000057, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x10000057, 1), (const, 0x0, 1) | inferred |
| 239 | 0x49820c | if ((unique, 0x31500, 1)) goto (ram, 0x498228, 1) |  | (ram, 0x498228, 1), (unique, 0x31500, 1) | inferred |
| 240 | 0x498214 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 241 | 0x498214 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 242 | 0x498214 | (ram, 0xa72a10, 4) = copy((ram, 0xa72a10, 4)) | (ram, 0xa72a10, 4) | (ram, 0xa72a10, 4) | inferred |
| 243 | 0x498214 | (ram, 0xa72a14, 4) = copy((ram, 0xa72a14, 4)) | (ram, 0xa72a14, 4) | (ram, 0xa72a14, 4) | inferred |
| 244 | 0x498214 | (ram, 0xa72a18, 4) = copy((ram, 0xa72a18, 4)) | (ram, 0xa72a18, 4) | (ram, 0xa72a18, 4) | inferred |
| 245 | 0x498214 | (ram, 0xa72a1c, 4) = copy((ram, 0xa72a1c, 4)) | (ram, 0xa72a1c, 4) | (ram, 0xa72a1c, 4) | inferred |
| 246 | 0x498214 | (ram, 0xa72a20, 4) = copy((ram, 0xa72a20, 4)) | (ram, 0xa72a20, 4) | (ram, 0xa72a20, 4) | inferred |
| 247 | 0x498214 | (ram, 0xa72a24, 4) = copy((ram, 0xa72a24, 4)) | (ram, 0xa72a24, 4) | (ram, 0xa72a24, 4) | inferred |
| 248 | 0x498214 | (ram, 0xa72a28, 4) = copy((ram, 0xa72a28, 4)) | (ram, 0xa72a28, 4) | (ram, 0xa72a28, 4) | inferred |
| 249 | 0x498214 | (ram, 0xa72a2c, 4) = copy((ram, 0xa72a2c, 4)) | (ram, 0xa72a2c, 4) | (ram, 0xa72a2c, 4) | inferred |
| 250 | 0x498214 | (ram, 0xa72a30, 4) = copy((ram, 0xa72a30, 4)) | (ram, 0xa72a30, 4) | (ram, 0xa72a30, 4) | inferred |
| 251 | 0x498214 | (ram, 0xa7690f, 1) = copy((ram, 0xa7690f, 1)) | (ram, 0xa7690f, 1) | (ram, 0xa7690f, 1) | inferred |
| 252 | 0x498214 | (ram, 0xa76910, 1) = copy((ram, 0xa76910, 1)) | (ram, 0xa76910, 1) | (ram, 0xa76910, 1) | inferred |
| 253 | 0x498214 | (ram, 0xa76911, 1) = copy((ram, 0xa76911, 1)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1) | inferred |
| 254 | 0x498214 | (ram, 0xa76912, 1) = copy((ram, 0xa76912, 1)) | (ram, 0xa76912, 1) | (ram, 0xa76912, 1) | inferred |
| 255 | 0x498214 | (ram, 0xa76914, 1) = copy((ram, 0xa76914, 1)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1) | inferred |
| 256 | 0x498214 | (ram, 0xa76915, 1) = copy((ram, 0xa76915, 1)) | (ram, 0xa76915, 1) | (ram, 0xa76915, 1) | inferred |
| 257 | 0x498214 | (ram, 0xa7692e, 1) = copy((ram, 0xa7692e, 1)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1) | inferred |
| 258 | 0x498214 | (ram, 0xa76933, 1) = copy((ram, 0xa76933, 1)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1) | inferred |
| 259 | 0x49821c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 260 | 0x49821c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 261 | 0x49821c | (ram, 0xa72a10, 4) = copy((ram, 0xa72a10, 4)) | (ram, 0xa72a10, 4) | (ram, 0xa72a10, 4) | inferred |
| 262 | 0x49821c | (ram, 0xa72a14, 4) = copy((ram, 0xa72a14, 4)) | (ram, 0xa72a14, 4) | (ram, 0xa72a14, 4) | inferred |
| 263 | 0x49821c | (ram, 0xa72a18, 4) = copy((ram, 0xa72a18, 4)) | (ram, 0xa72a18, 4) | (ram, 0xa72a18, 4) | inferred |
| 264 | 0x49821c | (ram, 0xa72a1c, 4) = copy((ram, 0xa72a1c, 4)) | (ram, 0xa72a1c, 4) | (ram, 0xa72a1c, 4) | inferred |
| 265 | 0x49821c | (ram, 0xa72a20, 4) = copy((ram, 0xa72a20, 4)) | (ram, 0xa72a20, 4) | (ram, 0xa72a20, 4) | inferred |
| 266 | 0x49821c | (ram, 0xa72a24, 4) = copy((ram, 0xa72a24, 4)) | (ram, 0xa72a24, 4) | (ram, 0xa72a24, 4) | inferred |
| 267 | 0x49821c | (ram, 0xa72a28, 4) = copy((ram, 0xa72a28, 4)) | (ram, 0xa72a28, 4) | (ram, 0xa72a28, 4) | inferred |
| 268 | 0x49821c | (ram, 0xa72a2c, 4) = copy((ram, 0xa72a2c, 4)) | (ram, 0xa72a2c, 4) | (ram, 0xa72a2c, 4) | inferred |
| 269 | 0x49821c | (ram, 0xa72a30, 4) = copy((ram, 0xa72a30, 4)) | (ram, 0xa72a30, 4) | (ram, 0xa72a30, 4) | inferred |
| 270 | 0x49821c | (ram, 0xa7690f, 1) = copy((ram, 0xa7690f, 1)) | (ram, 0xa7690f, 1) | (ram, 0xa7690f, 1) | inferred |
| 271 | 0x49821c | (ram, 0xa76910, 1) = copy((ram, 0xa76910, 1)) | (ram, 0xa76910, 1) | (ram, 0xa76910, 1) | inferred |
| 272 | 0x49821c | (ram, 0xa76911, 1) = copy((ram, 0xa76911, 1)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1) | inferred |
| 273 | 0x49821c | (ram, 0xa76912, 1) = copy((ram, 0xa76912, 1)) | (ram, 0xa76912, 1) | (ram, 0xa76912, 1) | inferred |
| 274 | 0x49821c | (ram, 0xa76914, 1) = copy((ram, 0xa76914, 1)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1) | inferred |
| 275 | 0x49821c | (ram, 0xa76915, 1) = copy((ram, 0xa76915, 1)) | (ram, 0xa76915, 1) | (ram, 0xa76915, 1) | inferred |
| 276 | 0x49821c | (ram, 0xa7692e, 1) = copy((ram, 0xa7692e, 1)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1) | inferred |
| 277 | 0x49821c | (ram, 0xa76933, 1) = copy((ram, 0xa76933, 1)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1) | inferred |
| 278 | 0x498224 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 279 | 0x498224 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 280 | 0x498224 | (ram, 0xa72a10, 4) = copy((ram, 0xa72a10, 4)) | (ram, 0xa72a10, 4) | (ram, 0xa72a10, 4) | inferred |
| 281 | 0x498224 | (ram, 0xa72a14, 4) = copy((ram, 0xa72a14, 4)) | (ram, 0xa72a14, 4) | (ram, 0xa72a14, 4) | inferred |
| 282 | 0x498224 | (ram, 0xa72a18, 4) = copy((ram, 0xa72a18, 4)) | (ram, 0xa72a18, 4) | (ram, 0xa72a18, 4) | inferred |
| 283 | 0x498224 | (ram, 0xa72a1c, 4) = copy((ram, 0xa72a1c, 4)) | (ram, 0xa72a1c, 4) | (ram, 0xa72a1c, 4) | inferred |
| 284 | 0x498224 | (ram, 0xa72a20, 4) = copy((ram, 0xa72a20, 4)) | (ram, 0xa72a20, 4) | (ram, 0xa72a20, 4) | inferred |
| 285 | 0x498224 | (ram, 0xa72a24, 4) = copy((ram, 0xa72a24, 4)) | (ram, 0xa72a24, 4) | (ram, 0xa72a24, 4) | inferred |
| 286 | 0x498224 | (ram, 0xa72a28, 4) = copy((ram, 0xa72a28, 4)) | (ram, 0xa72a28, 4) | (ram, 0xa72a28, 4) | inferred |
| 287 | 0x498224 | (ram, 0xa72a2c, 4) = copy((ram, 0xa72a2c, 4)) | (ram, 0xa72a2c, 4) | (ram, 0xa72a2c, 4) | inferred |
| 288 | 0x498224 | (ram, 0xa72a30, 4) = copy((ram, 0xa72a30, 4)) | (ram, 0xa72a30, 4) | (ram, 0xa72a30, 4) | inferred |
| 289 | 0x498224 | (ram, 0xa7690f, 1) = copy((ram, 0xa7690f, 1)) | (ram, 0xa7690f, 1) | (ram, 0xa7690f, 1) | inferred |
| 290 | 0x498224 | (ram, 0xa76910, 1) = copy((ram, 0xa76910, 1)) | (ram, 0xa76910, 1) | (ram, 0xa76910, 1) | inferred |
| 291 | 0x498224 | (ram, 0xa76911, 1) = copy((ram, 0xa76911, 1)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1) | inferred |
| 292 | 0x498224 | (ram, 0xa76912, 1) = copy((ram, 0xa76912, 1)) | (ram, 0xa76912, 1) | (ram, 0xa76912, 1) | inferred |
| 293 | 0x498224 | (ram, 0xa76914, 1) = copy((ram, 0xa76914, 1)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1) | inferred |
| 294 | 0x498224 | (ram, 0xa76915, 1) = copy((ram, 0xa76915, 1)) | (ram, 0xa76915, 1) | (ram, 0xa76915, 1) | inferred |
| 295 | 0x498224 | (ram, 0xa7692e, 1) = copy((ram, 0xa7692e, 1)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1) | inferred |
| 296 | 0x498224 | (ram, 0xa76933, 1) = copy((ram, 0xa76933, 1)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1) | inferred |
| 297 | 0x498230 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 298 | 0x498230 | (unique, 0x100001c4, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100001c4, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 299 | 0x498230 | (unique, 0xe300, 8) = ptradd((unique, 0x100001c4, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001c4, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 300 | 0x498234 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 301 | 0x498234 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x22, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x22, 8) | inferred |
| 302 | 0x498238 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 303 | 0x498238 | if ((unique, 0x31500, 1)) goto (ram, 0x498244, 1) |  | (ram, 0x498244, 1), (unique, 0x31500, 1) | inferred |
| 304 | 0x498238 | (unique, 0x100003e4, 4) = copy((ram, 0xa72a30, 4)) | (unique, 0x100003e4, 4) | (ram, 0xa72a30, 4) | inferred |
| 305 | 0x498240 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 306 | 0x498240 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 307 | 0x498240 | (ram, 0xa72a10, 4) = copy((ram, 0xa72a10, 4)) | (ram, 0xa72a10, 4) | (ram, 0xa72a10, 4) | inferred |
| 308 | 0x498240 | (ram, 0xa72a14, 4) = copy((ram, 0xa72a14, 4)) | (ram, 0xa72a14, 4) | (ram, 0xa72a14, 4) | inferred |
| 309 | 0x498240 | (ram, 0xa72a18, 4) = copy((ram, 0xa72a18, 4)) | (ram, 0xa72a18, 4) | (ram, 0xa72a18, 4) | inferred |
| 310 | 0x498240 | (ram, 0xa72a1c, 4) = copy((ram, 0xa72a1c, 4)) | (ram, 0xa72a1c, 4) | (ram, 0xa72a1c, 4) | inferred |
| 311 | 0x498240 | (ram, 0xa72a20, 4) = copy((ram, 0xa72a20, 4)) | (ram, 0xa72a20, 4) | (ram, 0xa72a20, 4) | inferred |
| 312 | 0x498240 | (ram, 0xa72a24, 4) = copy((ram, 0xa72a24, 4)) | (ram, 0xa72a24, 4) | (ram, 0xa72a24, 4) | inferred |
| 313 | 0x498240 | (ram, 0xa72a28, 4) = copy((ram, 0xa72a28, 4)) | (ram, 0xa72a28, 4) | (ram, 0xa72a28, 4) | inferred |
| 314 | 0x498240 | (ram, 0xa72a2c, 4) = copy((ram, 0xa72a2c, 4)) | (ram, 0xa72a2c, 4) | (ram, 0xa72a2c, 4) | inferred |
| 315 | 0x498240 | (ram, 0xa72a30, 4) = copy((ram, 0xa72a30, 4)) | (ram, 0xa72a30, 4) | (ram, 0xa72a30, 4) | inferred |
| 316 | 0x498240 | (ram, 0xa7690f, 1) = copy((ram, 0xa7690f, 1)) | (ram, 0xa7690f, 1) | (ram, 0xa7690f, 1) | inferred |
| 317 | 0x498240 | (ram, 0xa76910, 1) = copy((ram, 0xa76910, 1)) | (ram, 0xa76910, 1) | (ram, 0xa76910, 1) | inferred |
| 318 | 0x498240 | (ram, 0xa76911, 1) = copy((ram, 0xa76911, 1)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1) | inferred |
| 319 | 0x498240 | (ram, 0xa76912, 1) = copy((ram, 0xa76912, 1)) | (ram, 0xa76912, 1) | (ram, 0xa76912, 1) | inferred |
| 320 | 0x498240 | (ram, 0xa76914, 1) = copy((ram, 0xa76914, 1)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1) | inferred |
| 321 | 0x498240 | (ram, 0xa76915, 1) = copy((ram, 0xa76915, 1)) | (ram, 0xa76915, 1) | (ram, 0xa76915, 1) | inferred |
| 322 | 0x498240 | (ram, 0xa7692e, 1) = copy((ram, 0xa7692e, 1)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1) | inferred |
| 323 | 0x498240 | (ram, 0xa76933, 1) = copy((ram, 0xa76933, 1)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1) | inferred |
| 324 | 0x498244 | (register, 0x4000, 4) = phi((unique, 0x100003e8, 4), (unique, 0x100003cc, 4), (unique, 0x100003d0, 4), (unique, 0x100003d4, 4), (unique, 0x100003d8, 4), (unique, 0x100003dc, 4), (unique, 0x100003e0, 4), (unique, 0x100003e4, 4)) | (register, 0x4000, 4) | (unique, 0x100003e8, 4), (unique, 0x100003cc, 4), (unique, 0x100003... | inferred |
| 325 | 0x49824c | (ram, 0x491ff0, 8)((register, 0x4000, 4)) |  | (ram, 0x491ff0, 8), (register, 0x4000, 4) | inferred |
| 326 | 0x49824c | (ram, 0xa72a10, 4) = indirect((ram, 0xa72a10, 4), (const, 0x1fd, 4)) | (ram, 0xa72a10, 4) | (ram, 0xa72a10, 4), (const, 0x1fd, 4) | inferred |
| 327 | 0x49824c | (ram, 0xa72a14, 4) = indirect((ram, 0xa72a14, 4), (const, 0x1fd, 4)) | (ram, 0xa72a14, 4) | (ram, 0xa72a14, 4), (const, 0x1fd, 4) | inferred |
| 328 | 0x49824c | (ram, 0xa72a18, 4) = indirect((ram, 0xa72a18, 4), (const, 0x1fd, 4)) | (ram, 0xa72a18, 4) | (ram, 0xa72a18, 4), (const, 0x1fd, 4) | inferred |
| 329 | 0x49824c | (ram, 0xa72a1c, 4) = indirect((ram, 0xa72a1c, 4), (const, 0x1fd, 4)) | (ram, 0xa72a1c, 4) | (ram, 0xa72a1c, 4), (const, 0x1fd, 4) | inferred |
| 330 | 0x49824c | (ram, 0xa72a20, 4) = indirect((ram, 0xa72a20, 4), (const, 0x1fd, 4)) | (ram, 0xa72a20, 4) | (ram, 0xa72a20, 4), (const, 0x1fd, 4) | inferred |
| 331 | 0x49824c | (ram, 0xa72a24, 4) = indirect((ram, 0xa72a24, 4), (const, 0x1fd, 4)) | (ram, 0xa72a24, 4) | (ram, 0xa72a24, 4), (const, 0x1fd, 4) | inferred |
| 332 | 0x49824c | (ram, 0xa72a28, 4) = indirect((ram, 0xa72a28, 4), (const, 0x1fd, 4)) | (ram, 0xa72a28, 4) | (ram, 0xa72a28, 4), (const, 0x1fd, 4) | inferred |
| 333 | 0x49824c | (ram, 0xa72a2c, 4) = indirect((ram, 0xa72a2c, 4), (const, 0x1fd, 4)) | (ram, 0xa72a2c, 4) | (ram, 0xa72a2c, 4), (const, 0x1fd, 4) | inferred |
| 334 | 0x49824c | (ram, 0xa72a30, 4) = indirect((ram, 0xa72a30, 4), (const, 0x1fd, 4)) | (ram, 0xa72a30, 4) | (ram, 0xa72a30, 4), (const, 0x1fd, 4) | inferred |
| 335 | 0x49824c | (ram, 0xa7690f, 1) = indirect((ram, 0xa7690f, 1), (const, 0x1fd, 4)) | (ram, 0xa7690f, 1) | (ram, 0xa7690f, 1), (const, 0x1fd, 4) | inferred |
| 336 | 0x49824c | (ram, 0xa76910, 1) = indirect((ram, 0xa76910, 1), (const, 0x1fd, 4)) | (ram, 0xa76910, 1) | (ram, 0xa76910, 1), (const, 0x1fd, 4) | inferred |
| 337 | 0x49824c | (ram, 0xa76911, 1) = indirect((ram, 0xa76911, 1), (const, 0x1fd, 4)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1), (const, 0x1fd, 4) | inferred |
| 338 | 0x49824c | (ram, 0xa76912, 1) = indirect((ram, 0xa76912, 1), (const, 0x1fd, 4)) | (ram, 0xa76912, 1) | (ram, 0xa76912, 1), (const, 0x1fd, 4) | inferred |
| 339 | 0x49824c | (ram, 0xa76914, 1) = indirect((ram, 0xa76914, 1), (const, 0x1fd, 4)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (const, 0x1fd, 4) | inferred |
| 340 | 0x49824c | (ram, 0xa76915, 1) = indirect((ram, 0xa76915, 1), (const, 0x1fd, 4)) | (ram, 0xa76915, 1) | (ram, 0xa76915, 1), (const, 0x1fd, 4) | inferred |
| 341 | 0x49824c | (ram, 0xa7692e, 1) = indirect((ram, 0xa7692e, 1), (const, 0x1fd, 4)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1), (const, 0x1fd, 4) | inferred |
| 342 | 0x49824c | (ram, 0xa76933, 1) = indirect((ram, 0xa76933, 1), (const, 0x1fd, 4)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1), (const, 0x1fd, 4) | inferred |
| 343 | 0x498258 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 344 | 0x498258 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 345 | 0x498258 | (ram, 0xa72a10, 4) = copy((ram, 0xa72a10, 4)) | (ram, 0xa72a10, 4) | (ram, 0xa72a10, 4) | inferred |
| 346 | 0x498258 | (ram, 0xa72a14, 4) = copy((ram, 0xa72a14, 4)) | (ram, 0xa72a14, 4) | (ram, 0xa72a14, 4) | inferred |
| 347 | 0x498258 | (ram, 0xa72a18, 4) = copy((ram, 0xa72a18, 4)) | (ram, 0xa72a18, 4) | (ram, 0xa72a18, 4) | inferred |
| 348 | 0x498258 | (ram, 0xa72a1c, 4) = copy((ram, 0xa72a1c, 4)) | (ram, 0xa72a1c, 4) | (ram, 0xa72a1c, 4) | inferred |
| 349 | 0x498258 | (ram, 0xa72a20, 4) = copy((ram, 0xa72a20, 4)) | (ram, 0xa72a20, 4) | (ram, 0xa72a20, 4) | inferred |
| 350 | 0x498258 | (ram, 0xa72a24, 4) = copy((ram, 0xa72a24, 4)) | (ram, 0xa72a24, 4) | (ram, 0xa72a24, 4) | inferred |
| 351 | 0x498258 | (ram, 0xa72a28, 4) = copy((ram, 0xa72a28, 4)) | (ram, 0xa72a28, 4) | (ram, 0xa72a28, 4) | inferred |
| 352 | 0x498258 | (ram, 0xa72a2c, 4) = copy((ram, 0xa72a2c, 4)) | (ram, 0xa72a2c, 4) | (ram, 0xa72a2c, 4) | inferred |
| 353 | 0x498258 | (ram, 0xa72a30, 4) = copy((ram, 0xa72a30, 4)) | (ram, 0xa72a30, 4) | (ram, 0xa72a30, 4) | inferred |
| 354 | 0x498258 | (ram, 0xa7690f, 1) = copy((ram, 0xa7690f, 1)) | (ram, 0xa7690f, 1) | (ram, 0xa7690f, 1) | inferred |
| 355 | 0x498258 | (ram, 0xa76910, 1) = copy((ram, 0xa76910, 1)) | (ram, 0xa76910, 1) | (ram, 0xa76910, 1) | inferred |
| 356 | 0x498258 | (ram, 0xa76911, 1) = copy((ram, 0xa76911, 1)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1) | inferred |
| 357 | 0x498258 | (ram, 0xa76912, 1) = copy((ram, 0xa76912, 1)) | (ram, 0xa76912, 1) | (ram, 0xa76912, 1) | inferred |
| 358 | 0x498258 | (ram, 0xa76914, 1) = copy((ram, 0xa76914, 1)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1) | inferred |
| 359 | 0x498258 | (ram, 0xa76915, 1) = copy((ram, 0xa76915, 1)) | (ram, 0xa76915, 1) | (ram, 0xa76915, 1) | inferred |
| 360 | 0x498258 | (ram, 0xa7692e, 1) = copy((ram, 0xa7692e, 1)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1) | inferred |
| 361 | 0x498258 | (ram, 0xa76933, 1) = copy((ram, 0xa76933, 1)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 41 | **Edges:** 68

```mermaid
flowchart TD
    BB0["Block 0\n0x497f2c\n0x497f3c"]
    BB1["Block 1\n0x497f94\n0x497f98"]
    BB2["Block 2\n0x497f40\n0x497f88"]
    BB3["Block 3\n0x497f9c\n0x497fa8"]
    BB4["Block 4\n0x497fac\n0x497fc8"]
    BB5["Block 5\n0x497fcc\n0x497fdc"]
    BB6["Block 6\n0x497fe0\n0x497ff0"]
    BB7["Block 7\n0x497ff4\n0x497ff8"]
    BB8["Block 8\n0x497ffc\n0x498018"]
    BB9["Block 9\n0x49801c\n0x49802c"]
    BB10["Block 10\n0x498030\n0x498040"]
    BB11["Block 11\n0x498044\n0x498048"]
    BB12["Block 12\n0x49804c\n0x498068"]
    BB13["Block 13\n0x49806c\n0x49807c"]
    BB14["Block 14\n0x498080\n0x498090"]
    BB15["Block 15\n0x498094\n0x498098"]
    BB16["Block 16\n0x49809c\n0x4980b8"]
    BB17["Block 17\n0x4980bc\n0x4980cc"]
    BB18["Block 18\n0x4980d0\n0x4980e0"]
    BB19["Block 19\n0x4980e4\n0x4980e8"]
    BB20["Block 20\n0x4980ec\n0x498108"]
    BB21["Block 21\n0x49810c\n0x49811c"]
    BB22["Block 22\n0x498120\n0x498130"]
    BB23["Block 23\n0x498134\n0x498138"]
    BB24["Block 24\n0x49813c\n0x498158"]
    BB25["Block 25\n0x49815c\n0x49816c"]
    BB26["Block 26\n0x498170\n0x498180"]
    BB27["Block 27\n0x498184\n0x498188"]
    BB28["Block 28\n0x49818c\n0x4981a8"]
    BB29["Block 29\n0x4981ac\n0x4981bc"]
    BB30["Block 30\n0x4981c0\n0x4981d0"]
    BB31["Block 31\n0x4981d4\n0x4981d8"]
    BB32["Block 32\n0x498218\n0x49821c"]
    BB33["Block 33\n0x4981dc\n0x4981f8"]
    BB34["Block 34\n0x498220\n0x498224"]
    BB35["Block 35\n0x4981fc\n0x49820c"]
    BB36["Block 36\n0x498228\n0x498238"]
    BB37["Block 37\n0x498244\n0x498258"]
    BB38["Block 38\n0x49823c\n0x498240"]
    BB39["Block 39\n0x498210\n0x498214"]
    BB40["Block 40\n0x497f8c\n0x497f90"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB40
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB37
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB37
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB37
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB37
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB37
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB37
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB37
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB39
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x497f2c | 0x497f3c | 0 | 2 |
| 1 | 0x497f94 | 0x497f98 | 1 | 0 |
| 2 | 0x497f40 | 0x497f88 | 1 | 2 |
| 3 | 0x497f9c | 0x497fa8 | 1 | 2 |
| 4 | 0x497fac | 0x497fc8 | 1 | 2 |
| 5 | 0x497fcc | 0x497fdc | 1 | 2 |
| 6 | 0x497fe0 | 0x497ff0 | 1 | 2 |
| 7 | 0x497ff4 | 0x497ff8 | 4 | 2 |
| 8 | 0x497ffc | 0x498018 | 1 | 2 |
| 9 | 0x49801c | 0x49802c | 1 | 2 |
| 10 | 0x498030 | 0x498040 | 1 | 2 |
| 11 | 0x498044 | 0x498048 | 4 | 2 |
| 12 | 0x49804c | 0x498068 | 1 | 2 |
| 13 | 0x49806c | 0x49807c | 1 | 2 |
| 14 | 0x498080 | 0x498090 | 1 | 2 |
| 15 | 0x498094 | 0x498098 | 4 | 2 |
| 16 | 0x49809c | 0x4980b8 | 1 | 2 |
| 17 | 0x4980bc | 0x4980cc | 1 | 2 |
| 18 | 0x4980d0 | 0x4980e0 | 1 | 2 |
| 19 | 0x4980e4 | 0x4980e8 | 4 | 2 |
| 20 | 0x4980ec | 0x498108 | 1 | 2 |
| 21 | 0x49810c | 0x49811c | 1 | 2 |
| 22 | 0x498120 | 0x498130 | 1 | 2 |
| 23 | 0x498134 | 0x498138 | 4 | 2 |
| 24 | 0x49813c | 0x498158 | 1 | 2 |
| 25 | 0x49815c | 0x49816c | 1 | 2 |
| 26 | 0x498170 | 0x498180 | 1 | 2 |
| 27 | 0x498184 | 0x498188 | 4 | 2 |
| 28 | 0x49818c | 0x4981a8 | 1 | 2 |
| 29 | 0x4981ac | 0x4981bc | 1 | 2 |
| 30 | 0x4981c0 | 0x4981d0 | 1 | 2 |
| 31 | 0x4981d4 | 0x4981d8 | 4 | 2 |
| 32 | 0x498218 | 0x49821c | 1 | 0 |
| 33 | 0x4981dc | 0x4981f8 | 1 | 2 |
| 34 | 0x498220 | 0x498224 | 1 | 0 |
| 35 | 0x4981fc | 0x49820c | 1 | 2 |
| 36 | 0x498228 | 0x498238 | 1 | 2 |
| 37 | 0x498244 | 0x498258 | 8 | 0 |
| 38 | 0x49823c | 0x498240 | 1 | 0 |
| 39 | 0x498210 | 0x498214 | 1 | 0 |
| 40 | 0x497f8c | 0x497f90 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 41 | **Edges:** 68

```mermaid
flowchart TD
    BB0["Block 0\n0x497f2c\n0x497f3f"]
    BB1["Block 1\n0x497f40\n0x497f8b"]
    BB2["Block 2\n0x497f8c\n0x497f93"]
    BB3["Block 3\n0x497f94\n0x497f9b"]
    BB4["Block 4\n0x497f9c\n0x497fab"]
    BB5["Block 5\n0x497fac\n0x497fcb"]
    BB6["Block 6\n0x497fcc\n0x497fdf"]
    BB7["Block 7\n0x497fe0\n0x497ff3"]
    BB8["Block 8\n0x497ff4\n0x497ffb"]
    BB9["Block 9\n0x497ffc\n0x49801b"]
    BB10["Block 10\n0x49801c\n0x49802f"]
    BB11["Block 11\n0x498030\n0x498043"]
    BB12["Block 12\n0x498044\n0x49804b"]
    BB13["Block 13\n0x49804c\n0x49806b"]
    BB14["Block 14\n0x49806c\n0x49807f"]
    BB15["Block 15\n0x498080\n0x498093"]
    BB16["Block 16\n0x498094\n0x49809b"]
    BB17["Block 17\n0x49809c\n0x4980bb"]
    BB18["Block 18\n0x4980bc\n0x4980cf"]
    BB19["Block 19\n0x4980d0\n0x4980e3"]
    BB20["Block 20\n0x4980e4\n0x4980eb"]
    BB21["Block 21\n0x4980ec\n0x49810b"]
    BB22["Block 22\n0x49810c\n0x49811f"]
    BB23["Block 23\n0x498120\n0x498133"]
    BB24["Block 24\n0x498134\n0x49813b"]
    BB25["Block 25\n0x49813c\n0x49815b"]
    BB26["Block 26\n0x49815c\n0x49816f"]
    BB27["Block 27\n0x498170\n0x498183"]
    BB28["Block 28\n0x498184\n0x49818b"]
    BB29["Block 29\n0x49818c\n0x4981ab"]
    BB30["Block 30\n0x4981ac\n0x4981bf"]
    BB31["Block 31\n0x4981c0\n0x4981d3"]
    BB32["Block 32\n0x4981d4\n0x4981db"]
    BB33["Block 33\n0x4981dc\n0x4981fb"]
    BB34["Block 34\n0x4981fc\n0x49820f"]
    BB35["Block 35\n0x498210\n0x498217"]
    BB36["Block 36\n0x498218\n0x49821f"]
    BB37["Block 37\n0x498220\n0x498227"]
    BB38["Block 38\n0x498228\n0x49823b"]
    BB39["Block 39\n0x49823c\n0x498243"]
    BB40["Block 40\n0x498244\n0x49825b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB40
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB40
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB40
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB40
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB24
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB40
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB28
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB40
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB32
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB40
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB36
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB37
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB38
    BB34 -->|"FALL THROUGH"| BB35
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x497f2c | 0x497f3f | 5 |
| 1 | 0x497f40 | 0x497f8b | 19 |
| 2 | 0x497f8c | 0x497f93 | 2 |
| 3 | 0x497f94 | 0x497f9b | 2 |
| 4 | 0x497f9c | 0x497fab | 4 |
| 5 | 0x497fac | 0x497fcb | 8 |
| 6 | 0x497fcc | 0x497fdf | 5 |
| 7 | 0x497fe0 | 0x497ff3 | 5 |
| 8 | 0x497ff4 | 0x497ffb | 2 |
| 9 | 0x497ffc | 0x49801b | 8 |
| 10 | 0x49801c | 0x49802f | 5 |
| 11 | 0x498030 | 0x498043 | 5 |
| 12 | 0x498044 | 0x49804b | 2 |
| 13 | 0x49804c | 0x49806b | 8 |
| 14 | 0x49806c | 0x49807f | 5 |
| 15 | 0x498080 | 0x498093 | 5 |
| 16 | 0x498094 | 0x49809b | 2 |
| 17 | 0x49809c | 0x4980bb | 8 |
| 18 | 0x4980bc | 0x4980cf | 5 |
| 19 | 0x4980d0 | 0x4980e3 | 5 |
| 20 | 0x4980e4 | 0x4980eb | 2 |
| 21 | 0x4980ec | 0x49810b | 8 |
| 22 | 0x49810c | 0x49811f | 5 |
| 23 | 0x498120 | 0x498133 | 5 |
| 24 | 0x498134 | 0x49813b | 2 |
| 25 | 0x49813c | 0x49815b | 8 |
| 26 | 0x49815c | 0x49816f | 5 |
| 27 | 0x498170 | 0x498183 | 5 |
| 28 | 0x498184 | 0x49818b | 2 |
| 29 | 0x49818c | 0x4981ab | 8 |
| 30 | 0x4981ac | 0x4981bf | 5 |
| 31 | 0x4981c0 | 0x4981d3 | 5 |
| 32 | 0x4981d4 | 0x4981db | 2 |
| 33 | 0x4981dc | 0x4981fb | 8 |
| 34 | 0x4981fc | 0x49820f | 5 |
| 35 | 0x498210 | 0x498217 | 2 |
| 36 | 0x498218 | 0x49821f | 2 |
| 37 | 0x498220 | 0x498227 | 2 |
| 38 | 0x498228 | 0x49823b | 5 |
| 39 | 0x49823c | 0x498243 | 2 |
| 40 | 0x498244 | 0x49825b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 3 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 7 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 11 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 15 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 19 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 23 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 27 | 31 |
| 31 | 32 |
| 31 | 33 |
| 33 | 34 |
| 33 | 35 |
| 35 | 36 |
| 3 | 37 |
| 36 | 38 |
| 35 | 39 |
| 2 | 40 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x491ff0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RemoveLoadedZoneModel["RemoveLoadedZoneModel"]
    RemoveLeastUsedModel_caller["RemoveLeastUsedModel"]
    RemoveLeastUsedModel_caller --> RemoveLoadedZoneModel
    RemoveModel_callee["RemoveModel"]
    RemoveLoadedZoneModel -->|"call"| RemoveModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveLeastUsedModel` | `CStreaming` | `0x497c70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveModel` | `CStreaming` | `0x491ff0` | `0x49824c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870b80` | — | — | INDIRECTION | No | Yes |
| `0x8b0628` | — | — | DATA | No | Yes |
| `0x497dec` | CStreaming::RemoveLeastUsedModel | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497e88` | CStreaming::RemoveLeastUsedModel | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497ebc` | CStreaming::RemoveLeastUsedModel | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CStreaming::RemoveLoadedZoneModel | CStreaming | DATA | Yes | Yes |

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

