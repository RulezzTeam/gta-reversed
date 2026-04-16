# Function: `DoProfileStats`

| Property | Value |
| -------- | ----- |
| **Address** | `0x46b330` |
| **Signature** | `void DoProfileStats(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 237 |
| **Body Range** | `0x46b330` .. `0x46b6e3` |

## Function Metadata

**Comment:**

Telemetry.cpp:133
DWARF DIE: 2f7105
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x46b330
 * Signature: void DoProfileStats(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsProfileStatsBusy @ 0x32f380 | <EXTERNAL>
 * CALLEE: GetStatValue @ 0x32a930 | CStats
 * CALLEE: GetTimesMissionAttempted @ 0x32ec60 | CStats
 * CALLEE: GetPercentageProgress @ 0x32a2c0 | CStats
 * CALLEE: ProfileStatsSend @ 0x32e510 | <EXTERNAL>
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: ulong | ulong
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: long | long
 * TYPE: char * | char
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: anon_union_4_2_2a4d3d2f_for_stProfileData_3 * | anon_union_4_2_2a4d3d2f_for_stProfileData_3
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Telemetry.cpp:133
   DWARF DIE: 2f7105
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void DoProfileStats(void)

{
  uint32 uVar1;
  uint8 uVar2;
  ulong uVar3;
  anon_union_4_2_2a4d3d2f_for_stProfileData_3 *paVar4;
  uint uVar5;
  long lVar6;
  int iVar7;
  char *pcVar8;
  long lVar9;
  int iVar10;
  float fVar11;
  
                    /* Unresolved local var: bool WriteAllStats@[???] */
  uVar3 = IsProfileStatsBusy();
  if ((uVar3 & 1) == 0) {
    lVar9 = 0;
    statValueLength = 0;
    do {
      uVar1 = CTimer::m_snTimeInMilliseconds;
      iVar7 = (int)lVar9;
      if (iVar7 == 0) {
                    /* Begin: lexical_block_0_5
                       Unresolved local var: int progress@[???] */
        fVar11 = CStats::GetPercentageProgress();
        paVar4 = &ProfileData[lVar9].field_3;
        uVar5 = (uint)(fVar11 * 100.0);
        if (paVar4->lastValue != uVar5) {
LAB_0046b5c8:
                    /* Begin: inline void AddStat<int>(int index, int value, char dataType, bool
                       isFloat)
                       Unresolved local var: int id@[???]
                       Unresolved local var: char * data@[???] */
          lVar6 = (long)statValueLength;
          iVar7 = ProfileData[lVar9].id;
          paVar4->lastValue = uVar5;
          pcVar8 = statValue + lVar6;
                    /* Begin: inline void ConvertToBytes<int>(char * bytes, int value) */
          *pcVar8 = (char)((uint)iVar7 >> 0x18);
          statValue[lVar6 + 1] = (char)((uint)iVar7 >> 0x10);
          statValue[lVar6 + 2] = (char)((uint)iVar7 >> 8);
                    /* Begin: inline void ConvertToBytes<int>(char * bytes, int value) */
          statValue[lVar6 + 3] = (char)iVar7;
          statValue[lVar6 + 5] = (char)(uVar5 >> 0x18);
          statValue[lVar6 + 4] = '\x04';
          statValue[lVar6 + 6] = (char)(uVar5 >> 0x10);
          statValue[lVar6 + 7] = (char)(uVar5 >> 8);
LAB_0046b67c:
          statValueLength = statValueLength + 9;
          pcVar8[8] = (char)uVar5;
        }
      }
      else if (iVar7 == 1) {
                    /* Begin: lexical_block_0_4
                       Unresolved local var: int numSeconds@[???] */
        uVar5 = CTimer::m_snTimeInMilliseconds / 1000;
        if (CTimer::m_snTimeInMilliseconds / 1000 != ProfileData[lVar9].field_3.lastValue) {
                    /* Begin: inline void AddStat<int>(int index, int value, char dataType, bool
                       isFloat)
                       Unresolved local var: int id@[???]
                       Unresolved local var: char * data@[???] */
          lVar6 = (long)statValueLength;
          iVar7 = ProfileData[lVar9].id;
          ProfileData[lVar9].field_3.lastValue = CTimer::m_snTimeInMilliseconds / 1000;
          pcVar8 = statValue + lVar6;
                    /* Begin: inline void ConvertToBytes<int>(char * bytes, int value) */
          *pcVar8 = (char)((uint)iVar7 >> 0x18);
          statValue[lVar6 + 1] = (char)((uint)iVar7 >> 0x10);
          statValue[lVar6 + 2] = (char)((uint)iVar7 >> 8);
                    /* Begin: inline void ConvertToBytes<int>(char * bytes, int value) */
          statValue[lVar6 + 3] = (char)iVar7;
          (statValue + lVar6 + 4)[0] = '\x04';
          (statValue + lVar6 + 4)[1] = '\0';
          statValue[lVar6 + 6] = (char)(uVar1 / 0x3e80000);
          statValue[lVar6 + 7] = (char)(uVar1 / 0x3e800);
          goto LAB_0046b67c;
        }
      }
      else if (iVar7 == 2) {
        iVar10 = 0;
        iVar7 = 0;
        do {
                    /* Begin: lexical_block_0_3
                       Unresolved local var: int numMissionsCompleted@[???]
                       Begin: lexical_block_0_3_0
                       Unresolved local var: int m@[???] */
          uVar2 = CStats::GetTimesMissionAttempted((UInt8)iVar7);
          iVar7 = iVar7 + 1;
          if (uVar2 == 0xff) {
            iVar10 = iVar10 + 1;
          }
        } while (iVar7 != 100);
        if (iVar10 != ProfileData[lVar9].field_3.lastValue) {
                    /* Begin: inline void AddStat<int>(int index, int value, char dataType, bool
                       isFloat)
                       Unresolved local var: int id@[???]
                       Unresolved local var: char * data@[???] */
          lVar6 = (long)statValueLength;
          iVar7 = ProfileData[lVar9].id;
          ProfileData[lVar9].field_3.lastValue = iVar10;
                    /* Begin: inline void ConvertToBytes<int>(char * bytes, int value) */
          statValue[lVar6] = (char)((uint)iVar7 >> 0x18);
          statValue[lVar6 + 1] = (char)((uint)iVar7 >> 0x10);
          statValue[lVar6 + 2] = (char)((uint)iVar7 >> 8);
                    /* Begin: inline void ConvertToBytes<int>(char * bytes, int value) */
          statValue[lVar6 + 3] = (char)iVar7;
          statValue[lVar6 + 5] = (char)((uint)iVar10 >> 0x18);
          statValueLength = statValueLength + 9;
          statValue[lVar6 + 4] = '\x04';
          statValue[lVar6 + 6] = (char)((uint)iVar10 >> 0x10);
          statValue[lVar6 + 7] = (char)((uint)iVar10 >> 8);
          statValue[lVar6 + 8] = (char)iVar10;
        }
      }
      else {
                    /* Begin: lexical_block_0
                       Unresolved local var: int i@[???] */
        if (lVar9 < 0x1e) {
          iVar7 = *(int *)(statValue + lVar9 * 4 + 0xfff8);
          if (iVar7 != ProfileData[lVar9].field_3.lastValue) {
                    /* Begin: inline void AddStat<int>(int index, int value, char dataType, bool
                       isFloat)
                       Unresolved local var: int id@[???]
                       Unresolved local var: char * data@[???] */
            lVar6 = (long)statValueLength;
            iVar10 = ProfileData[lVar9].id;
            ProfileData[lVar9].field_3.lastValue = iVar7;
                    /* Begin: inline void ConvertToBytes<int>(char * bytes, int value) */
            statValue[lVar6] = (char)((uint)iVar10 >> 0x18);
            statValue[lVar6 + 1] = (char)((uint)iVar10 >> 0x10);
            statValue[lVar6 + 2] = (char)((uint)iVar10 >> 8);
                    /* Begin: inline void ConvertToBytes<int>(char * bytes, int value) */
            statValue[lVar6 + 3] = (char)iVar10;
            statValue[lVar6 + 5] = (char)((uint)iVar7 >> 0x18);
            statValueLength = statValueLength + 9;
            statValue[lVar6 + 4] = '\x04';
            statValue[lVar6 + 6] = (char)((uint)iVar7 >> 0x10);
            statValue[lVar6 + 7] = (char)((uint)iVar7 >> 8);
            statValue[lVar6 + 8] = (char)iVar7;
          }
        }
        else {
                    /* Begin: lexical_block_0_1 - Disjoint
                       Unresolved local var: int id@[???] */
          if (lVar9 < 0x3f) {
                    /* Begin: lexical_block_0_2
                       Unresolved local var: int setting@[???]
                       Begin: inline int32 Get(MobileSetting setting) */
            uVar5 = MobileSettings::settings[iVar7 - 0x1e].value;
            paVar4 = &ProfileData[lVar9].field_3;
            if (uVar5 != paVar4->lastValue) goto LAB_0046b5c8;
          }
          else if ((iVar7 - 0x3fU < 0x52) || (iVar7 - 0xb7U < 0xb5)) {
                    /* Begin: lexical_block_0_1_0
                       Unresolved local var: float val@[???] */
            fVar11 = CStats::GetStatValue((short)lVar9 - 0x3f);
            if (fVar11 != ProfileData[lVar9].field_3.lastValuef) {
                    /* Begin: inline void AddStat<float>(int index, float value, char dataType, bool
                       isFloat)
                       Unresolved local var: int id@[???]
                       Unresolved local var: char * data@[???] */
              lVar6 = (long)statValueLength;
              iVar7 = ProfileData[lVar9].id;
                    /* Begin: inline void ConvertToBytes<int>(char * bytes, int value) */
              statValue[lVar6] = (char)((uint)iVar7 >> 0x18);
              statValue[lVar6 + 1] = (char)((uint)iVar7 >> 0x10);
              statValue[lVar6 + 2] = (char)((uint)iVar7 >> 8);
              statValue[lVar6 + 3] = (char)iVar7;
              if (lVar9 < 0x91) {
                statValue[lVar6 + 4] = '\x03';
              }
              else {
                    /* Begin: inline void AddStat<float>(int index, float value, char dataType, bool
                       isFloat) */
                statValue[lVar6 + 4] = '\x04';
              }
              iVar7 = (int)fVar11;
              statValueLength = statValueLength + 9;
                    /* Begin: inline void ConvertToBytes<int>(char * bytes, int value) */
              statValue[lVar6 + 8] = (char)iVar7;
              statValue[lVar6 + 5] = (char)((uint)iVar7 >> 0x18);
              statValue[lVar6 + 6] = (char)((uint)iVar7 >> 0x10);
              statValue[lVar6 + 7] = (char)((uint)iVar7 >> 8);
              ProfileData[lVar9].field_3.lastValuef = fVar11;
            }
          }
        }
      }
      lVar9 = lVar9 + 1;
    } while (lVar9 != 0x196);
    if (0 < statValueLength) {
      ProfileStatsSend(statValue,statValueLength);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x46b350` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f380, 8)` | Direct function call |
| 1 | `0x46b350` | **INDIRECT** | `(ram, 0x9d0a8c, 4)` | `(ram, 0x9d0a8c, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x46b350` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x46b354` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000002d, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x46b354` | **CBRANCH** | `` | `(ram, 0x46b6c4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x46b354` | **INT_AND** | `(unique, 0x1000002d, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Bitwise AND |
| 6 | `0x46b384` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x46b394` | **COPY** | `(ram, 0x9d0a8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8 | `0x46b398` | **BRANCH** | `` | `(ram, 0x46b504, 1)` | Unconditional jump to target address |
| 9 | `0x46b3a0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x40a8, 8), (const, 0x1e, 8)` | Signed integer less-than (<) |
| 10 | `0x46b3a0` | **CBRANCH** | `` | `(ram, 0x46b420, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 11 | `0x46b3b4` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x40a8, 8), (const, 0x4, 8)` | Integer multiplication |
| 12 | `0x46b3b8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x100003f0, 8), (unique, 0x10000400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x46b3b8` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000740, 8)` | Load value from memory address |
| 14 | `0x46b3b8` | **PTRSUB** | `(unique, 0x100003f0, 8)` | `(const, 0x0, 8), (const, 0x9c0a8c, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x46b3b8` | **INT_ADD** | `(unique, 0x10000400, 8)` | `(unique, 0x8800, 8), (const, 0xfff8, 8)` | Integer addition |
| 16 | `0x46b3b8` | **CAST** | `(unique, 0x10000740, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 17 | `0x46b3bc` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x10000748, 8)` | Load value from memory address |
| 18 | `0x46b3bc` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(const, 0x0, 8), (const, 0x9bf120, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x46b3bc` | **PTRADD** | `(unique, 0x10000598, 8)` | `(unique, 0x10000100, 8), (register, 0x40a8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x46b3bc` | **PTRSUB** | `(register, 0x4048, 8)` | `(unique, 0x10000598, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x46b3bc` | **PTRSUB** | `(unique, 0x10000748, 8)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x46b3c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49100, 4), (unique, 0x49300, 4)` | Integer inequality comparison (!=) |
| 23 | `0x46b3c4` | **CBRANCH** | `` | `(ram, 0x46b684, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x46b3c8` | **INT_SEXT** | `(register, 0x4058, 8)` | `(ram, 0x9d0a8c, 4)` | Sign-extend integer to a larger bit-width |
| 25 | `0x46b3cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x46b3cc` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(const, 0x0, 8), (const, 0x9bf120, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x46b3cc` | **PTRADD** | `(unique, 0x100005a8, 8)` | `(unique, 0x100000b0, 8), (register, 0x40a8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x46b3cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005a8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x46b3d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000750, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 30 | `0x46b3d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x46b3d0` | **PTRSUB** | `(unique, 0x10000750, 8)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x46b3d4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000160, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x46b3d4` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(const, 0x0, 8), (const, 0x9c0a8c, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x46b3dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 35 | `0x46b3dc` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000658, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 36 | `0x46b3dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x46b3dc` | **INT_RIGHT** | `(unique, 0x10000658, 4)` | `(unique, 0x10000758, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 38 | `0x46b3dc` | **CAST** | `(unique, 0x10000758, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 39 | `0x46b3e4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000190, 8), (unique, 0x10000418, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x46b3e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 41 | `0x46b3e4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x1000065c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 42 | `0x46b3e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x46b3e4` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(const, 0x0, 8), (const, 0x9c0a8c, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x46b3e4` | **INT_ADD** | `(unique, 0x10000418, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 45 | `0x46b3e4` | **INT_RIGHT** | `(unique, 0x1000065c, 4)` | `(unique, 0x1000075c, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 46 | `0x46b3e4` | **CAST** | `(unique, 0x1000075c, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 47 | `0x46b3ec` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100001e0, 8), (unique, 0x10000420, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x46b3ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 49 | `0x46b3ec` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000660, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 50 | `0x46b3ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x46b3ec` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(const, 0x0, 8), (const, 0x9c0a8c, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x46b3ec` | **INT_ADD** | `(unique, 0x10000420, 8)` | `(register, 0x4058, 8), (const, 0x2, 8)` | Integer addition |
| 53 | `0x46b3ec` | **INT_RIGHT** | `(unique, 0x10000660, 4)` | `(unique, 0x10000760, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 54 | `0x46b3ec` | **CAST** | `(unique, 0x10000760, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 55 | `0x46b3f4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000230, 8), (unique, 0x10000428, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x46b3f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 57 | `0x46b3f4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 58 | `0x46b3f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x46b3f4` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(const, 0x0, 8), (const, 0x9c0a8c, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x46b3f4` | **INT_ADD** | `(unique, 0x10000428, 8)` | `(register, 0x4058, 8), (const, 0x3, 8)` | Integer addition |
| 61 | `0x46b3fc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100002e0, 8), (unique, 0x10000430, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x46b3fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 63 | `0x46b3fc` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000664, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 64 | `0x46b3fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x46b3fc` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(const, 0x0, 8), (const, 0x9c0a8c, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x46b3fc` | **INT_ADD** | `(unique, 0x10000430, 8)` | `(register, 0x4058, 8), (const, 0x5, 8)` | Integer addition |
| 67 | `0x46b3fc` | **INT_RIGHT** | `(unique, 0x10000664, 4)` | `(unique, 0x10000764, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 68 | `0x46b3fc` | **CAST** | `(unique, 0x10000764, 4)` | `(unique, 0x49100, 4)` | Type cast without changing bit representation |
| 69 | `0x46b404` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9d0a8c, 4), (const, 0x9, 4)` | Integer addition |
| 70 | `0x46b408` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000280, 8), (unique, 0x10000438, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x46b408` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x4, 1)` | Store value to memory address |
| 72 | `0x46b408` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x46b408` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(const, 0x0, 8), (const, 0x9c0a8c, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x46b408` | **INT_ADD** | `(unique, 0x10000438, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer addition |
| 75 | `0x46b40c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000320, 8), (unique, 0x10000440, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x46b40c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 77 | `0x46b40c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000668, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 78 | `0x46b40c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x46b40c` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(const, 0x0, 8), (const, 0x9c0a8c, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x46b40c` | **INT_ADD** | `(unique, 0x10000440, 8)` | `(register, 0x4058, 8), (const, 0x6, 8)` | Integer addition |
| 81 | `0x46b40c` | **INT_RIGHT** | `(unique, 0x10000668, 4)` | `(unique, 0x10000768, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 82 | `0x46b40c` | **CAST** | `(unique, 0x10000768, 4)` | `(unique, 0x49100, 4)` | Type cast without changing bit representation |
| 83 | `0x46b410` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000370, 8), (unique, 0x10000448, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x46b410` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 85 | `0x46b410` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x1000066c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 86 | `0x46b410` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x46b410` | **PTRSUB** | `(unique, 0x10000370, 8)` | `(const, 0x0, 8), (const, 0x9c0a8c, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x46b410` | **INT_ADD** | `(unique, 0x10000448, 8)` | `(register, 0x4058, 8), (const, 0x7, 8)` | Integer addition |
| 89 | `0x46b410` | **INT_RIGHT** | `(unique, 0x1000066c, 4)` | `(unique, 0x1000076c, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 90 | `0x46b410` | **CAST** | `(unique, 0x1000076c, 4)` | `(unique, 0x49100, 4)` | Type cast without changing bit representation |
| 91 | `0x46b414` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100003c0, 8), (unique, 0x10000450, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x46b414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 93 | `0x46b414` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x49100, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 94 | `0x46b414` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x46b414` | **PTRSUB** | `(unique, 0x100003c0, 8)` | `(const, 0x0, 8), (const, 0x9c0a8c, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x46b414` | **INT_ADD** | `(unique, 0x10000450, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer addition |
| 97 | `0x46b41c` | **BRANCH** | `` | `(ram, 0x46b684, 1)` | Unconditional jump to target address |
| 98 | `0x46b424` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x40a8, 4), (const, 0xb7, 4)` | Integer subtraction |
| 99 | `0x46b42c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x40a8, 8), (const, 0x3f, 8)` | Signed integer less-than (<) |
| 100 | `0x46b42c` | **CBRANCH** | `` | `(ram, 0x46b460, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 101 | `0x46b43c` | **INT_SUB** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1e, 4)` | Integer subtraction |
| 102 | `0x46b448` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 103 | `0x46b44c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 104 | `0x46b44c` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(const, 0x0, 8), (const, 0x9beb38, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x46b44c` | **PTRADD** | `(unique, 0x100005b8, 8)` | `(unique, 0x100000a0, 8), (unique, 0x83300, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x46b44c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005b8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x46b450` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x10000724, 8)` | Load value from memory address |
| 108 | `0x46b450` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(const, 0x0, 8), (const, 0x9bf120, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x46b450` | **PTRADD** | `(unique, 0x100005c8, 8)` | `(unique, 0x10000110, 8), (register, 0x40a8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x46b450` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x100005c8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x46b450` | **PTRSUB** | `(unique, 0x10000724, 8)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 112 | `0x46b454` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x49300, 4)` | Integer inequality comparison (!=) |
| 113 | `0x46b458` | **CBRANCH** | `` | `(ram, 0x46b5c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 114 | `0x46b460` | **INT_SUB** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x3f, 4)` | Integer subtraction |
| 115 | `0x46b464` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (const, 0x52, 4)` | Unsigned integer less-than (<) |
| 116 | `0x46b468` | **CBRANCH** | `` | `(ram, 0x46b474, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 117 | `0x46b470` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (const, 0xb5, 4)` | Unsigned integer less-than (<) |
| 118 | `0x46b470` | **CBRANCH** | `` | `(ram, 0x46b684, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 119 | `0x46b478` | **INT_SUB** | `(register, 0x4000, 2)` | `(unique, 0x1000008c, 2), (const, 0x3f, 2)` | Integer subtraction |
| 120 | `0x46b47c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (register, 0x4000, 2)` | Direct function call |
| 121 | `0x46b47c` | **SUBPIECE** | `(unique, 0x1000008c, 2)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 122 | `0x46b47c` | **INDIRECT** | `(ram, 0x9d0a8c, 4)` | `(ram, 0x9d0a8c, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x46b47c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x46b488` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100006fc, 8)` | Load value from memory address |
| 125 | `0x46b488` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(const, 0x0, 8), (const, 0x9bf120, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x46b488` | **PTRADD** | `(unique, 0x100005d8, 8)` | `(unique, 0x10000120, 8), (register, 0x40a8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x46b488` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x100005d8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x46b488` | **PTRSUB** | `(unique, 0x100006fc, 8)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 129 | `0x46b48c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point inequality comparison |
| 130 | `0x46b490` | **CBRANCH** | `` | `(ram, 0x46b684, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 131 | `0x46b494` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x9d0a8c, 4)` | Sign-extend integer to a larger bit-width |
| 132 | `0x46b498` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 133 | `0x46b498` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(const, 0x0, 8), (const, 0x9bf120, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x46b498` | **PTRADD** | `(unique, 0x100005e8, 8)` | `(unique, 0x100000c0, 8), (register, 0x40a8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x46b498` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005e8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x46b4a0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000168, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x46b4a0` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(const, 0x0, 8), (const, 0x9c0a8c, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x46b4b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 139 | `0x46b4b0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000670, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 140 | `0x46b4b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x46b4b0` | **INT_RIGHT** | `(unique, 0x10000670, 4)` | `(unique, 0x10000704, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 142 | `0x46b4b0` | **CAST** | `(unique, 0x10000704, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 143 | `0x46b4b4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100001a0, 8), (unique, 0x10000478, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x46b4b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 145 | `0x46b4b4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000674, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 146 | `0x46b4b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x46b4b4` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(const, 0x0, 8), (const, 0x9c0a8c, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x46b4b4` | **INT_ADD** | `(unique, 0x10000478, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 149 | `0x46b4b4` | **INT_RIGHT** | `(unique, 0x10000674, 4)` | `(unique, 0x10000708, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 150 | `0x46b4b4` | **CAST** | `(unique, 0x10000708, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 151 | `0x46b4b8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100001f0, 8), (unique, 0x10000480, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x46b4b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 153 | `0x46b4b8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000678, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 154 | `0x46b4b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x46b4b8` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(const, 0x0, 8), (const, 0x9c0a8c, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x46b4b8` | **INT_ADD** | `(unique, 0x10000480, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Integer addition |
| 157 | `0x46b4b8` | **INT_RIGHT** | `(unique, 0x10000678, 4)` | `(unique, 0x1000070c, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 158 | `0x46b4b8` | **CAST** | `(unique, 0x1000070c, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 159 | `0x46b4bc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000240, 8), (unique, 0x10000488, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x46b4bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 161 | `0x46b4bc` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 162 | `0x46b4bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x46b4bc` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(const, 0x0, 8), (const, 0x9c0a8c, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x46b4bc` | **INT_ADD** | `(unique, 0x10000488, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Integer addition |
| 165 | `0x46b4c0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x40a8, 8), (const, 0x91, 8)` | Signed integer less-than (<) |
| 166 | `0x46b4c0` | **CBRANCH** | `` | `(ram, 0x46b4d0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 167 | `0x46b4c8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000290, 8), (unique, 0x10000490, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x46b4c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3, 1)` | Store value to memory address |
| 169 | `0x46b4c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x46b4c8` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(const, 0x0, 8), (const, 0x9c0a8c, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x46b4c8` | **INT_ADD** | `(unique, 0x10000490, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer addition |
| 172 | `0x46b4cc` | **BRANCH** | `` | `(ram, 0x46b4d4, 1)` | Unconditional jump to target address |
| 173 | `0x46b4d0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100002a0, 8), (unique, 0x10000498, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x46b4d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x4, 1)` | Store value to memory address |
| 175 | `0x46b4d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x46b4d0` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(const, 0x0, 8), (const, 0x9c0a8c, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x46b4d0` | **INT_ADD** | `(unique, 0x10000498, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer addition |
| 178 | `0x46b4d4` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 179 | `0x46b4d4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x46b4d8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9d0a8c, 4), (const, 0x9, 4)` | Integer addition |
| 181 | `0x46b4e8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100003d0, 8), (unique, 0x100004a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x46b4e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 183 | `0x46b4e8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 184 | `0x46b4e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x46b4e8` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(const, 0x0, 8), (const, 0x9c0a8c, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x46b4e8` | **INT_ADD** | `(unique, 0x100004a0, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 187 | `0x46b4f0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100002f0, 8), (unique, 0x100004a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x46b4f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 189 | `0x46b4f0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x1000067c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 190 | `0x46b4f0` | **INDIRECT** | `(ram, 0x9d0a8c, 4)` | `(unique, 0x22f00, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x46b4f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x46b4f0` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(const, 0x0, 8), (const, 0x9c0a8c, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x46b4f0` | **INT_ADD** | `(unique, 0x100004a8, 8)` | `(register, 0x4048, 8), (const, 0x5, 8)` | Integer addition |
| 194 | `0x46b4f0` | **INT_RIGHT** | `(unique, 0x1000067c, 4)` | `(unique, 0x10000710, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 195 | `0x46b4f0` | **CAST** | `(unique, 0x10000710, 4)` | `(register, 0x4058, 4)` | Type cast without changing bit representation |
| 196 | `0x46b4f4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000330, 8), (unique, 0x100004b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x46b4f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 198 | `0x46b4f4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000680, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 199 | `0x46b4f4` | **INDIRECT** | `(ram, 0x9d0a8c, 4)` | `(ram, 0x9d0a8c, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x46b4f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x46b4f4` | **PTRSUB** | `(unique, 0x10000330, 8)` | `(const, 0x0, 8), (const, 0x9c0a8c, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x46b4f4` | **INT_ADD** | `(unique, 0x100004b0, 8)` | `(register, 0x4048, 8), (const, 0x6, 8)` | Integer addition |
| 203 | `0x46b4f4` | **INT_RIGHT** | `(unique, 0x10000680, 4)` | `(unique, 0x10000714, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 204 | `0x46b4f4` | **CAST** | `(unique, 0x10000714, 4)` | `(register, 0x4058, 4)` | Type cast without changing bit representation |
| 205 | `0x46b4f8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000380, 8), (unique, 0x100004b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x46b4f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 207 | `0x46b4f8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000684, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 208 | `0x46b4f8` | **INDIRECT** | `(ram, 0x9d0a8c, 4)` | `(ram, 0x9d0a8c, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x46b4f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x46b4f8` | **PTRSUB** | `(unique, 0x10000380, 8)` | `(const, 0x0, 8), (const, 0x9c0a8c, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x46b4f8` | **INT_ADD** | `(unique, 0x100004b8, 8)` | `(register, 0x4048, 8), (const, 0x7, 8)` | Integer addition |
| 212 | `0x46b4f8` | **INT_RIGHT** | `(unique, 0x10000684, 4)` | `(unique, 0x10000718, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 213 | `0x46b4f8` | **CAST** | `(unique, 0x10000718, 4)` | `(register, 0x4058, 4)` | Type cast without changing bit representation |
| 214 | `0x46b4fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000071c, 8), (register, 0x5000, 4)` | Store value to memory address |
| 215 | `0x46b4fc` | **INDIRECT** | `(ram, 0x9d0a8c, 4)` | `(ram, 0x9d0a8c, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x46b4fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x46b4fc` | **PTRSUB** | `(unique, 0x1000071c, 8)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 218 | `0x46b500` | **BRANCH** | `` | `(ram, 0x46b684, 1)` | Unconditional jump to target address |
| 219 | `0x46b504` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40a8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 220 | `0x46b504` | **CBRANCH** | `` | `(ram, 0x46b5a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 221 | `0x46b504` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 222 | `0x46b504` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x46b504` | **MULTIEQUAL** | `(ram, 0x9d0a8c, 4)` | `(ram, 0x9d0a8c, 4), (ram, 0x9d0a8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x46b504` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x46b504` | **COPY** | `(unique, 0x100006d4, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 226 | `0x46b508` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 227 | `0x46b50c` | **CBRANCH** | `` | `(ram, 0x46b618, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 228 | `0x46b510` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 229 | `0x46b514` | **CBRANCH** | `` | `(ram, 0x46b39c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 230 | `0x46b518` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 231 | `0x46b51c` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 232 | `0x46b520` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x46b520` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x46b520` | **MULTIEQUAL** | `(ram, 0x9d0a8c, 4)` | `(ram, 0x9d0a8c, 4), (ram, 0x9d0a8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x46b520` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x46b524` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32ec60, 8), (register, 0x4000, 1)` | Direct function call |
| 237 | `0x46b524` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4098, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 238 | `0x46b524` | **INDIRECT** | `(ram, 0x9d0a8c, 4)` | `(ram, 0x9d0a8c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x46b524` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x46b528` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| 241 | `0x46b52c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 242 | `0x46b530` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 243 | `0x46b530` | **INT_ADD** | `(unique, 0x34700, 4)` | `(register, 0x40e0, 4), (const, 0x1, 4)` | Integer addition |
| 244 | `0x46b530` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x40e0, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x46b534` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x64, 4)` | Integer inequality comparison (!=) |
| 246 | `0x46b538` | **CBRANCH** | `` | `(ram, 0x46b520, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 247 | `0x46b544` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x10000770, 8)` | Load value from memory address |
| 248 | `0x46b544` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(const, 0x0, 8), (const, 0x9bf120, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x46b544` | **PTRADD** | `(unique, 0x100005f8, 8)` | `(unique, 0x10000130, 8), (register, 0x40a8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 250 | `0x46b544` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x100005f8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x46b544` | **PTRSUB** | `(unique, 0x10000770, 8)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 252 | `0x46b548` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x34700, 4), (unique, 0x49300, 4)` | Integer inequality comparison (!=) |
| 253 | `0x46b54c` | **CBRANCH** | `` | `(ram, 0x46b684, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 254 | `0x46b550` | **INT_SEXT** | `(register, 0x4050, 8)` | `(ram, 0x9d0a8c, 4)` | Sign-extend integer to a larger bit-width |
| 255 | `0x46b554` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 256 | `0x46b554` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(const, 0x0, 8), (const, 0x9bf120, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x46b554` | **PTRADD** | `(unique, 0x10000608, 8)` | `(unique, 0x100000d0, 8), (register, 0x40a8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 258 | `0x46b554` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000608, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x46b558` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000778, 8), (unique, 0x34700, 4)` | Store value to memory address |
| 260 | `0x46b558` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x46b558` | **PTRSUB** | `(unique, 0x10000778, 8)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 262 | `0x46b55c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000170, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 263 | `0x46b55c` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(const, 0x0, 8), (const, 0x9c0a8c, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x46b564` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 265 | `0x46b564` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000688, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 266 | `0x46b564` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x46b564` | **INT_RIGHT** | `(unique, 0x10000688, 4)` | `(unique, 0x10000780, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 268 | `0x46b564` | **CAST** | `(unique, 0x10000780, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 269 | `0x46b56c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100001b0, 8), (unique, 0x100004d0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 270 | `0x46b56c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 271 | `0x46b56c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x1000068c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 272 | `0x46b56c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x46b56c` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(const, 0x0, 8), (const, 0x9c0a8c, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x46b56c` | **INT_ADD** | `(unique, 0x100004d0, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 275 | `0x46b56c` | **INT_RIGHT** | `(unique, 0x1000068c, 4)` | `(unique, 0x10000784, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 276 | `0x46b56c` | **CAST** | `(unique, 0x10000784, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 277 | `0x46b574` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000200, 8), (unique, 0x100004d8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 278 | `0x46b574` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 279 | `0x46b574` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000690, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 280 | `0x46b574` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x46b574` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(const, 0x0, 8), (const, 0x9c0a8c, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x46b574` | **INT_ADD** | `(unique, 0x100004d8, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Integer addition |
| 283 | `0x46b574` | **INT_RIGHT** | `(unique, 0x10000690, 4)` | `(unique, 0x10000788, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 284 | `0x46b574` | **CAST** | `(unique, 0x10000788, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 285 | `0x46b57c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000250, 8), (unique, 0x100004e0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 286 | `0x46b57c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 287 | `0x46b57c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 288 | `0x46b57c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x46b57c` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(const, 0x0, 8), (const, 0x9c0a8c, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x46b57c` | **INT_ADD** | `(unique, 0x100004e0, 8)` | `(register, 0x4050, 8), (const, 0x3, 8)` | Integer addition |
| 291 | `0x46b584` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000300, 8), (unique, 0x100004e8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 292 | `0x46b584` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 293 | `0x46b584` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000694, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 294 | `0x46b584` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x46b584` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(const, 0x0, 8), (const, 0x9c0a8c, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x46b584` | **INT_ADD** | `(unique, 0x100004e8, 8)` | `(register, 0x4050, 8), (const, 0x5, 8)` | Integer addition |
| 297 | `0x46b584` | **INT_RIGHT** | `(unique, 0x10000694, 4)` | `(unique, 0x1000078c, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 298 | `0x46b584` | **CAST** | `(unique, 0x1000078c, 4)` | `(unique, 0x34700, 4)` | Type cast without changing bit representation |
| 299 | `0x46b58c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9d0a8c, 4), (const, 0x9, 4)` | Integer addition |
| 300 | `0x46b590` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100002b0, 8), (unique, 0x100004f0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 301 | `0x46b590` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x4, 1)` | Store value to memory address |
| 302 | `0x46b590` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x46b590` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(const, 0x0, 8), (const, 0x9c0a8c, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x46b590` | **INT_ADD** | `(unique, 0x100004f0, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer addition |
| 305 | `0x46b594` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000340, 8), (unique, 0x100004f8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 306 | `0x46b594` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 307 | `0x46b594` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000698, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 308 | `0x46b594` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x46b594` | **PTRSUB** | `(unique, 0x10000340, 8)` | `(const, 0x0, 8), (const, 0x9c0a8c, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x46b594` | **INT_ADD** | `(unique, 0x100004f8, 8)` | `(register, 0x4050, 8), (const, 0x6, 8)` | Integer addition |
| 311 | `0x46b594` | **INT_RIGHT** | `(unique, 0x10000698, 4)` | `(unique, 0x10000790, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 312 | `0x46b594` | **CAST** | `(unique, 0x10000790, 4)` | `(unique, 0x34700, 4)` | Type cast without changing bit representation |
| 313 | `0x46b598` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000390, 8), (unique, 0x10000500, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 314 | `0x46b598` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 315 | `0x46b598` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x1000069c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 316 | `0x46b598` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x46b598` | **PTRSUB** | `(unique, 0x10000390, 8)` | `(const, 0x0, 8), (const, 0x9c0a8c, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x46b598` | **INT_ADD** | `(unique, 0x10000500, 8)` | `(register, 0x4050, 8), (const, 0x7, 8)` | Integer addition |
| 319 | `0x46b598` | **INT_RIGHT** | `(unique, 0x1000069c, 4)` | `(unique, 0x10000794, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 320 | `0x46b598` | **CAST** | `(unique, 0x10000794, 4)` | `(unique, 0x34700, 4)` | Type cast without changing bit representation |
| 321 | `0x46b59c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100003e0, 8), (unique, 0x10000508, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 322 | `0x46b59c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 323 | `0x46b59c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x34700, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 324 | `0x46b59c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x46b59c` | **PTRSUB** | `(unique, 0x100003e0, 8)` | `(const, 0x0, 8), (const, 0x9c0a8c, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x46b59c` | **INT_ADD** | `(unique, 0x10000508, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Integer addition |
| 327 | `0x46b5a4` | **BRANCH** | `` | `(ram, 0x46b684, 1)` | Unconditional jump to target address |
| 328 | `0x46b5a8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a2c0, 8)` | Direct function call |
| 329 | `0x46b5a8` | **INDIRECT** | `(ram, 0x9d0a8c, 4)` | `(ram, 0x9d0a8c, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x46b5a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x46b5b4` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x100006d8, 8)` | Load value from memory address |
| 332 | `0x46b5b4` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(const, 0x0, 8), (const, 0x9bf120, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x46b5b4` | **PTRADD** | `(unique, 0x10000618, 8)` | `(unique, 0x10000140, 8), (register, 0x40a8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 334 | `0x46b5b4` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x10000618, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x46b5b4` | **PTRSUB** | `(unique, 0x100006d8, 8)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 336 | `0x46b5b8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 337 | `0x46b5bc` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 338 | `0x46b5c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49300, 4), (register, 0x4048, 4)` | Integer inequality comparison (!=) |
| 339 | `0x46b5c4` | **CBRANCH** | `` | `(ram, 0x46b684, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 340 | `0x46b5c8` | **INT_SEXT** | `(register, 0x4058, 8)` | `(ram, 0x9d0a8c, 4)` | Sign-extend integer to a larger bit-width |
| 341 | `0x46b5c8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x46b5c8` | **MULTIEQUAL** | `(unique, 0x10000070, 4)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x46b5c8` | **MULTIEQUAL** | `(ram, 0x9d0a8c, 4)` | `(ram, 0x9d0a8c, 4), (ram, 0x9d0a8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x46b5c8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x46b5cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 346 | `0x46b5cc` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(const, 0x0, 8), (const, 0x9bf120, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x46b5cc` | **PTRADD** | `(unique, 0x10000628, 8)` | `(unique, 0x100000e0, 8), (register, 0x40a8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 348 | `0x46b5cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000628, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x46b5d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000072c, 8), (unique, 0x10000070, 4)` | Store value to memory address |
| 350 | `0x46b5d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x46b5d0` | **PTRSUB** | `(unique, 0x1000072c, 8)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 352 | `0x46b5d4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000178, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 353 | `0x46b5d4` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(const, 0x0, 8), (const, 0x9c0a8c, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x46b5dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 355 | `0x46b5dc` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x100006a0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 356 | `0x46b5dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x46b5dc` | **INT_RIGHT** | `(unique, 0x100006a0, 4)` | `(unique, 0x10000734, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 358 | `0x46b5dc` | **CAST** | `(unique, 0x10000734, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 359 | `0x46b5e4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100001c0, 8), (unique, 0x10000520, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 360 | `0x46b5e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 361 | `0x46b5e4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x100006a4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 362 | `0x46b5e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x46b5e4` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(const, 0x0, 8), (const, 0x9c0a8c, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x46b5e4` | **INT_ADD** | `(unique, 0x10000520, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 365 | `0x46b5e4` | **INT_RIGHT** | `(unique, 0x100006a4, 4)` | `(unique, 0x10000738, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 366 | `0x46b5e4` | **CAST** | `(unique, 0x10000738, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 367 | `0x46b5ec` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000210, 8), (unique, 0x10000528, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 368 | `0x46b5ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 369 | `0x46b5ec` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x100006a8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 370 | `0x46b5ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x46b5ec` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(const, 0x0, 8), (const, 0x9c0a8c, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x46b5ec` | **INT_ADD** | `(unique, 0x10000528, 8)` | `(register, 0x4058, 8), (const, 0x2, 8)` | Integer addition |
| 373 | `0x46b5ec` | **INT_RIGHT** | `(unique, 0x100006a8, 4)` | `(unique, 0x1000073c, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 374 | `0x46b5ec` | **CAST** | `(unique, 0x1000073c, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 375 | `0x46b5f4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000260, 8), (unique, 0x10000530, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 376 | `0x46b5f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 377 | `0x46b5f4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 378 | `0x46b5f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x46b5f4` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(const, 0x0, 8), (const, 0x9c0a8c, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x46b5f4` | **INT_ADD** | `(unique, 0x10000530, 8)` | `(register, 0x4058, 8), (const, 0x3, 8)` | Integer addition |
| 381 | `0x46b5fc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000310, 8), (unique, 0x10000538, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 382 | `0x46b5fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 383 | `0x46b5fc` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x100006ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 384 | `0x46b5fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x46b5fc` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(const, 0x0, 8), (const, 0x9c0a8c, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x46b5fc` | **INT_ADD** | `(unique, 0x10000538, 8)` | `(register, 0x4058, 8), (const, 0x5, 8)` | Integer addition |
| 387 | `0x46b5fc` | **INT_RIGHT** | `(unique, 0x100006ac, 4)` | `(unique, 0x10000070, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 388 | `0x46b604` | **INT_ADD** | `(register, 0x4058, 4)` | `(unique, 0x4cd00, 4), (const, 0x9, 4)` | Integer addition |
| 389 | `0x46b608` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100002c0, 8), (unique, 0x10000540, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 390 | `0x46b608` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x4, 1)` | Store value to memory address |
| 391 | `0x46b608` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x46b608` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(const, 0x0, 8), (const, 0x9c0a8c, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x46b608` | **INT_ADD** | `(unique, 0x10000540, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer addition |
| 394 | `0x46b60c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000350, 8), (unique, 0x10000548, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 395 | `0x46b60c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 396 | `0x46b60c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x100006b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 397 | `0x46b60c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x46b60c` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(const, 0x0, 8), (const, 0x9c0a8c, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x46b60c` | **INT_ADD** | `(unique, 0x10000548, 8)` | `(register, 0x4058, 8), (const, 0x6, 8)` | Integer addition |
| 400 | `0x46b60c` | **INT_RIGHT** | `(unique, 0x100006b0, 4)` | `(unique, 0x10000070, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 401 | `0x46b610` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100003a0, 8), (unique, 0x10000550, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 402 | `0x46b610` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 403 | `0x46b610` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x100006b4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 404 | `0x46b610` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x46b610` | **PTRSUB** | `(unique, 0x100003a0, 8)` | `(const, 0x0, 8), (const, 0x9c0a8c, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x46b610` | **INT_ADD** | `(unique, 0x10000550, 8)` | `(register, 0x4058, 8), (const, 0x7, 8)` | Integer addition |
| 407 | `0x46b610` | **INT_RIGHT** | `(unique, 0x100006b4, 4)` | `(unique, 0x10000070, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 408 | `0x46b614` | **BRANCH** | `` | `(ram, 0x46b67c, 1)` | Unconditional jump to target address |
| 409 | `0x46b624` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x100006e0, 8)` | Load value from memory address |
| 410 | `0x46b624` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(const, 0x0, 8), (const, 0x9bf120, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x46b624` | **PTRADD** | `(unique, 0x10000638, 8)` | `(unique, 0x10000150, 8), (register, 0x40a8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 412 | `0x46b624` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x10000638, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x46b624` | **PTRSUB** | `(unique, 0x100006e0, 8)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 414 | `0x46b62c` | **INT_DIV** | `(register, 0x4048, 4)` | `(ram, 0xcdc558, 4), (const, 0x3e8, 4)` | Unsigned integer division |
| 415 | `0x46b630` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (unique, 0x49300, 4)` | Integer inequality comparison (!=) |
| 416 | `0x46b630` | **INT_DIV** | `(register, 0x4048, 4)` | `(ram, 0xcdc558, 4), (const, 0x3e8, 4)` | Unsigned integer division |
| 417 | `0x46b634` | **CBRANCH** | `` | `(ram, 0x46b684, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 418 | `0x46b638` | **INT_SEXT** | `(register, 0x4058, 8)` | `(ram, 0x9d0a8c, 4)` | Sign-extend integer to a larger bit-width |
| 419 | `0x46b63c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 420 | `0x46b63c` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(const, 0x0, 8), (const, 0x9bf120, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x46b63c` | **PTRADD** | `(unique, 0x10000648, 8)` | `(unique, 0x100000f0, 8), (register, 0x40a8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 422 | `0x46b63c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000648, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x46b640` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006e8, 8), (register, 0x4048, 4)` | Store value to memory address |
| 424 | `0x46b640` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x46b640` | **PTRSUB** | `(unique, 0x100006e8, 8)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 426 | `0x46b644` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000180, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 427 | `0x46b644` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(const, 0x0, 8), (const, 0x9c0a8c, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x46b64c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 429 | `0x46b64c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x100006b8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 430 | `0x46b64c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x46b64c` | **INT_RIGHT** | `(unique, 0x100006b8, 4)` | `(unique, 0x100006f0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 432 | `0x46b64c` | **CAST** | `(unique, 0x100006f0, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 433 | `0x46b654` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100001d0, 8), (unique, 0x10000568, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 434 | `0x46b654` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 435 | `0x46b654` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x100006bc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 436 | `0x46b654` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x46b654` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(const, 0x0, 8), (const, 0x9c0a8c, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x46b654` | **INT_ADD** | `(unique, 0x10000568, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 439 | `0x46b654` | **INT_RIGHT** | `(unique, 0x100006bc, 4)` | `(unique, 0x100006f4, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 440 | `0x46b654` | **CAST** | `(unique, 0x100006f4, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 441 | `0x46b65c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000220, 8), (unique, 0x10000570, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 442 | `0x46b65c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 443 | `0x46b65c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x100006c0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 444 | `0x46b65c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x46b65c` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(const, 0x0, 8), (const, 0x9c0a8c, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x46b65c` | **INT_ADD** | `(unique, 0x10000570, 8)` | `(register, 0x4058, 8), (const, 0x2, 8)` | Integer addition |
| 447 | `0x46b65c` | **INT_RIGHT** | `(unique, 0x100006c0, 4)` | `(unique, 0x100006f8, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 448 | `0x46b65c` | **CAST** | `(unique, 0x100006f8, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 449 | `0x46b660` | **INT_DIV** | `(unique, 0x50c00, 4)` | `(unique, 0x100006d4, 4), (const, 0x3e80000, 4)` | Unsigned integer division |
| 450 | `0x46b664` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000270, 8), (unique, 0x10000578, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 451 | `0x46b664` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 452 | `0x46b664` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 453 | `0x46b664` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x46b664` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(const, 0x0, 8), (const, 0x9c0a8c, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x46b664` | **INT_ADD** | `(unique, 0x10000578, 8)` | `(register, 0x4058, 8), (const, 0x3, 8)` | Integer addition |
| 456 | `0x46b668` | **INT_DIV** | `(unique, 0x50c00, 4)` | `(unique, 0x100006d4, 4), (const, 0x3e800, 4)` | Unsigned integer division |
| 457 | `0x46b670` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100002d0, 8), (unique, 0x10000580, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 458 | `0x46b670` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006c4, 8), (const, 0x4, 1)` | Store value to memory address |
| 459 | `0x46b670` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x46b670` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(const, 0x0, 8), (const, 0x9c0a8c, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x46b670` | **INT_ADD** | `(unique, 0x10000580, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer addition |
| 462 | `0x46b670` | **PTRADD** | `(unique, 0x100006c4, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 463 | `0x46b670` | **PTRADD** | `(unique, 0x100006cc, 8)` | `(unique, 0xbe00, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 464 | `0x46b670` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006cc, 8), (const, 0x0, 1)` | Store value to memory address |
| 465 | `0x46b674` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000360, 8), (unique, 0x10000588, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 466 | `0x46b674` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 467 | `0x46b674` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 468 | `0x46b674` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x46b674` | **PTRSUB** | `(unique, 0x10000360, 8)` | `(const, 0x0, 8), (const, 0x9c0a8c, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x46b674` | **INT_ADD** | `(unique, 0x10000588, 8)` | `(register, 0x4058, 8), (const, 0x6, 8)` | Integer addition |
| 471 | `0x46b678` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100003b0, 8), (unique, 0x10000590, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 472 | `0x46b678` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 473 | `0x46b678` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 474 | `0x46b678` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x46b678` | **PTRSUB** | `(unique, 0x100003b0, 8)` | `(const, 0x0, 8), (const, 0x9c0a8c, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x46b678` | **INT_ADD** | `(unique, 0x10000590, 8)` | `(register, 0x4058, 8), (const, 0x7, 8)` | Integer addition |
| 477 | `0x46b67c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 478 | `0x46b67c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 479 | `0x46b67c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 480 | `0x46b67c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x46b67c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x10000070, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x46b67c` | **MULTIEQUAL** | `(unique, 0x4cd00, 4)` | `(ram, 0x9d0a8c, 4), (ram, 0x9d0a8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x46b67c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x46b67c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x46b684` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 486 | `0x46b684` | **MULTIEQUAL** | `(ram, 0x9d0a8c, 4)` | `(ram, 0x9d0a8c, 4), (unique, 0x22f00, 4), (ram, 0x9d0a8c, 4), (unique...` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x46b684` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x46b688` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x196, 8)` | Integer inequality comparison (!=) |
| 489 | `0x46b68c` | **CBRANCH** | `` | `(ram, 0x46b504, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 490 | `0x46b698` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (ram, 0x9d0a8c, 4)` | Signed integer less-than (<) |
| 491 | `0x46b698` | **CBRANCH** | `` | `(ram, 0x46b6c4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 492 | `0x46b6c0` | **CALL** | `` | `(ram, 0x32e510, 8), (unique, 0x10000188, 8), (ram, 0x9d0a8c, 4)` | Direct function call |
| 493 | `0x46b6c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 494 | `0x46b6c0` | **INDIRECT** | `(ram, 0x9d0a8c, 4)` | `(ram, 0x9d0a8c, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x46b6c0` | **COPY** | `(ram, 0x9d0a8c, 4)` | `(ram, 0x9d0a8c, 4)` | Direct copy/assignment of a value |
| 496 | `0x46b6c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x46b6c0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 498 | `0x46b6c0` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(const, 0x0, 8), (const, 0x9c0a8c, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x46b6c4` | **MULTIEQUAL** | `(ram, 0x9d0a8c, 4)` | `(ram, 0x9d0a8c, 4), (ram, 0x9d0a8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x46b6c4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x46b6e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 502 | `0x46b6e0` | **COPY** | `(ram, 0x9d0a8c, 4)` | `(ram, 0x9d0a8c, 4)` | Direct copy/assignment of a value |
| 503 | `0x46b6e0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_SLESS | Signed integer less-than (<) |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| TRUNC | P-code operation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_MULT | Floating-point multiplication |
| INT_DIV | Unsigned integer division |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x100006d4, 4) | ? | — | 820 | 2315 | 1495 |
| uVar3 | (register, 0x4000, 8) | ? | — | 46 | 1719 | 1673 |
| uVar2 | (register, 0x4000, 1) | ? | — | 115 | 122 | 7 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 241 | 1537 | 1296 |
| lVar9 | (register, 0x40a8, 8) | ? | — | 241 | 2283 | 2042 |
| lVar9 | (register, 0x40a8, 8) | ? | — | 72 | 1537 | 1465 |
| pcVar8 | (unique, 0x24100, 8) | ? | — | 553 | 1469 | 916 |
| pcVar8 | (unique, 0x24100, 8) | ? | — | 801 | 1469 | 668 |
| pcVar8 | (register, 0x4060, 8) | ? | — | 602 | 1469 | 867 |
| fVar11 | (register, 0x5000, 4) | ? | — | 844 | 857 | 13 |
| fVar11 | (register, 0x5000, 4) | ? | — | 647 | 1746 | 1099 |
| iVar10 | (unique, 0x34700, 4) | ? | — | 168 | 2351 | 2183 |
| iVar10 | (unique, 0x34700, 4) | ? | — | 138 | 1021 | 883 |
| iVar10 | (unique, 0x48f00, 4) | ? | — | 418 | 2340 | 1922 |
| iVar10 | (register, 0x40e0, 4) | ? | — | 138 | 1765 | 1627 |
| iVar10 | (register, 0x40e0, 4) | ? | — | 1764 | 1765 | 1 |
| uVar5 | (unique, 0x48f00, 4) | ? | — | 525 | 1784 | 1259 |
| uVar5 | (unique, 0x10000070, 4) | ? | — | 549 | 2308 | 1759 |
| uVar5 | (register, 0x4048, 4) | ? | — | 1111 | 1807 | 696 |
| uVar5 | (register, 0x4048, 4) | ? | — | 862 | 1784 | 922 |
| uVar5 | (register, 0x4048, 4) | ? | — | 1806 | 1807 | 1 |
| paVar4 | (register, 0x4040, 8) | ? | — | 1322 | 2331 | 1009 |
| paVar4 | (register, 0x4040, 8) | ? | — | 1322 | 2330 | 1008 |
| paVar4 | (register, 0x4040, 8) | ? | — | 1322 | 2316 | 994 |
| iVar7 | (unique, 0x22f00, 4) | ? | — | 131 | 1768 | 1637 |
| iVar7 | (unique, 0x48f00, 4) | ? | — | 794 | 2321 | 1527 |
| iVar7 | (unique, 0x48f00, 4) | ? | — | 680 | 2325 | 1645 |
| iVar7 | (unique, 0x48f00, 4) | ? | — | 546 | 2334 | 1788 |
| iVar7 | (unique, 0x48f00, 4) | ? | — | 178 | 2348 | 2170 |
| iVar7 | (unique, 0x49100, 4) | ? | — | 399 | 2343 | 1944 |
| iVar7 | (register, 0x4058, 4) | ? | — | 728 | 2328 | 1600 |
| iVar7 | (register, 0x4098, 4) | ? | — | 131 | 1768 | 1637 |
| iVar7 | (register, 0x4098, 4) | ? | — | 1767 | 1768 | 1 |
| iVar7 | (register, 0x40a8, 4) | ? | — | 84 | 1524 | 1440 |
| lVar6 | (register, 0x4048, 8) | ? | — | 678 | 2233 | 1555 |
| lVar6 | (register, 0x4050, 8) | ? | — | 176 | 2243 | 2067 |
| lVar6 | (register, 0x4058, 8) | ? | — | 792 | 2260 | 1468 |
| lVar6 | (register, 0x4058, 8) | ? | — | 544 | 2252 | 1708 |
| lVar6 | (register, 0x4058, 8) | ? | — | 416 | 2220 | 1804 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar9 | (register, 0x40a8, 8) | 0x46b504 | SUBPIECE@0x46b504, PTRADD@0x46b5b4, PTRADD@0x46b624, PTRADD@0x46b63c, INT_SLESS@0x46b3a... |
| pcVar8 | (register, 0x4060, 8) | 0x46b67c | PTRADD@0x46b67c |
| iVar10 | (unique, 0x34700, 4) | 0x46b530 | MULTIEQUAL@0x46b520, INT_NOTEQUAL@0x46b548, STORE@0x46b558, CAST@0x46b584, CAST@0x46b59... |
| iVar10 | (register, 0x40e0, 4) | 0x46b520 | INT_ADD@0x46b530, MULTIEQUAL@0x46b530 |
| uVar5 | (unique, 0x10000070, 4) | 0x46b5c8 | STORE@0x46b5d0, INT_RIGHT@0x46b5fc, INT_RIGHT@0x46b60c, INT_RIGHT@0x46b610, MULTIEQUAL@... |
| uVar5 | (register, 0x4048, 4) | 0x46b67c | SUBPIECE@0x46b67c |
| paVar4 | (register, 0x4040, 8) | 0x46b5c8 | PTRSUB@0x46b5d0 |
| iVar7 | (register, 0x4098, 4) | 0x46b520 | SUBPIECE@0x46b524, INT_ADD@0x46b52c |

### SSA Def-Use Graph

Nodes: 39 | Edges: 184

## Decompiler AST

Nodes: 1041 | Edges: 1040

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x46b330 | — |
| block_1 | BlockNode | B1 | 0x46b358 | — |
| block_2 | BlockNode | B2 | 0x46b504 | — |
| block_3 | BlockNode | B3 | 0x46b5a8 | — |
| block_4 | BlockNode | B4 | 0x46b508 | — |
| block_5 | BlockNode | B5 | 0x46b618 | — |
| block_6 | BlockNode | B6 | 0x46b638 | — |
| block_7 | BlockNode | B7 | 0x46b510 | — |
| block_8 | BlockNode | B8 | 0x46b39c | — |
| block_9 | BlockNode | B9 | 0x46b420 | — |
| block_10 | BlockNode | B10 | 0x46b460 | — |
| block_11 | BlockNode | B11 | 0x46b46c | — |
| block_12 | BlockNode | B12 | 0x46b474 | — |
| block_13 | BlockNode | B13 | 0x46b494 | — |
| block_14 | BlockNode | B14 | 0x46b4d0 | — |
| block_15 | BlockNode | B15 | 0x46b4c4 | — |
| block_16 | BlockNode | B16 | 0x46b4d4 | — |
| block_17 | BlockNode | B17 | 0x46b430 | — |
| block_18 | BlockNode | B18 | 0x46b5c8 | — |
| block_19 | BlockNode | B19 | 0x46b67c | — |
| block_20 | BlockNode | B20 | 0x46b3a4 | — |
| block_21 | BlockNode | B21 | 0x46b3c8 | — |
| block_22 | BlockNode | B22 | 0x46b518 | — |
| block_23 | BlockNode | B23 | 0x46b520 | — |
| block_24 | BlockNode | B24 | 0x46b530 | — |
| block_25 | BlockNode | B25 | 0x46b530 | — |
| block_26 | BlockNode | B26 | 0x46b53c | — |
| block_27 | BlockNode | B27 | 0x46b550 | — |
| block_28 | BlockNode | B28 | 0x46b684 | — |
| block_29 | BlockNode | B29 | 0x46b690 | — |
| block_30 | BlockNode | B30 | 0x46b69c | — |
| block_31 | BlockNode | B31 | 0x46b6c4 | — |
| stmt_0 | StmtNode | call | 0x46b350 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32f380, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x46b350 | 1 |
| expr_3 | ExprNode | (ram, 0x9d0a8c, 4) (ram, 0x9d0a8c, 4), (const, 0x2e, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x46b350 | 2 |
| expr_5 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2e, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x46b354 | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000002d, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x46b354 | 4 |
| expr_9 | ExprNode | None (ram, 0x46b6c4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x46b354 | 5 |
| expr_11 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x46b384 | 6 |
| expr_13 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x46b394 | 7 |
| expr_15 | ExprNode | (ram, 0x9d0a8c, 4) (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x46b398 | 8 |
| expr_17 | ExprNode | None (ram, 0x46b504, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x46b3a0 | 9 |
| expr_19 | ExprNode | (unique, 0x2800, 1) (register, 0x40a8, 8), (const, 0x1e, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x46b3a0 | 10 |
| expr_21 | ExprNode | None (ram, 0x46b420, 1), (unique, 0x2800, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x46b3b4 | 11 |
| expr_23 | ExprNode | (unique, 0x8800, 8) (register, 0x40a8, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x46b3b8 | 12 |
| expr_25 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100003f0, 8), (unique, 0x10000400, 8), (const,... | — | — |
| stmt_26 | StmtNode | load | 0x46b3b8 | 13 |
| expr_27 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x10000740, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x46b3b8 | 14 |
| expr_29 | ExprNode | (unique, 0x100003f0, 8) (const, 0x0, 8), (const, 0x9c0a8c, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x46b3b8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000400, 8) (unique, 0x8800, 8), (const, 0xfff8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x46b3b8 | 16 |
| expr_33 | ExprNode | (unique, 0x10000740, 8) (unique, 0xcb00, 8) | — | — |
| stmt_34 | StmtNode | load | 0x46b3bc | 17 |
| expr_35 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (unique, 0x10000748, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x46b3bc | 18 |
| expr_37 | ExprNode | (unique, 0x10000100, 8) (const, 0x0, 8), (const, 0x9bf120, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x46b3bc | 19 |
| expr_39 | ExprNode | (unique, 0x10000598, 8) (unique, 0x10000100, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_40 | StmtNode | assignment | 0x46b3bc | 20 |
| expr_41 | ExprNode | (register, 0x4048, 8) (unique, 0x10000598, 8), (const, 0xc, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x46b3bc | 21 |
| expr_43 | ExprNode | (unique, 0x10000748, 8) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x46b3c0 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (unique, 0x49100, 4), (unique, 0x49300, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x46b3c4 | 23 |
| expr_47 | ExprNode | None (ram, 0x46b684, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x46b3c8 | 24 |
| expr_49 | ExprNode | (register, 0x4058, 8) (ram, 0x9d0a8c, 4) | — | — |
| stmt_50 | StmtNode | load | 0x46b3cc | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x46b3cc | 26 |
| expr_53 | ExprNode | (unique, 0x100000b0, 8) (const, 0x0, 8), (const, 0x9bf120, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x46b3cc | 27 |
| expr_55 | ExprNode | (unique, 0x100005a8, 8) (unique, 0x100000b0, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_56 | StmtNode | assignment | 0x46b3cc | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005a8, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | store | 0x46b3d0 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000750, 8), (unique, 0x49100, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x46b3d0 | 30 |
| expr_61 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1a5, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x46b3d0 | 31 |
| expr_63 | ExprNode | (unique, 0x10000750, 8) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x46b3d4 | 32 |
| expr_65 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000160, 8), (register, 0x4058, 8), (const, ... | — | — |
| stmt_66 | StmtNode | assignment | 0x46b3d4 | 33 |
| expr_67 | ExprNode | (unique, 0x10000160, 8) (const, 0x0, 8), (const, 0x9c0a8c, 8) | — | — |
| stmt_68 | StmtNode | store | 0x46b3dc | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74700, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x46b3dc | 35 |
| expr_71 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000658, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x46b3dc | 36 |
| expr_73 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1b1, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x46b3dc | 37 |
| expr_75 | ExprNode | (unique, 0x10000658, 4) (unique, 0x10000758, 4), (const, 0x18, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x46b3dc | 38 |
| expr_77 | ExprNode | (unique, 0x10000758, 4) (unique, 0x48f00, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x46b3e4 | 39 |
| expr_79 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000190, 8), (unique, 0x10000418, 8), (const,... | — | — |
| stmt_80 | StmtNode | store | 0x46b3e4 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x46b3e4 | 41 |
| expr_83 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000065c, 4), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x46b3e4 | 42 |
| expr_85 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1b6, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x46b3e4 | 43 |
| expr_87 | ExprNode | (unique, 0x10000190, 8) (const, 0x0, 8), (const, 0x9c0a8c, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x46b3e4 | 44 |
| expr_89 | ExprNode | (unique, 0x10000418, 8) (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x46b3e4 | 45 |
| expr_91 | ExprNode | (unique, 0x1000065c, 4) (unique, 0x1000075c, 4), (const, 0x10, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x46b3e4 | 46 |
| expr_93 | ExprNode | (unique, 0x1000075c, 4) (unique, 0x48f00, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x46b3ec | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001e0, 8), (unique, 0x10000420, 8), (const,... | — | — |
| stmt_96 | StmtNode | store | 0x46b3ec | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x46b3ec | 49 |
| expr_99 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000660, 4), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x46b3ec | 50 |
| expr_101 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1bb, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x46b3ec | 51 |
| expr_103 | ExprNode | (unique, 0x100001e0, 8) (const, 0x0, 8), (const, 0x9c0a8c, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x46b3ec | 52 |
| expr_105 | ExprNode | (unique, 0x10000420, 8) (register, 0x4058, 8), (const, 0x2, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x46b3ec | 53 |
| expr_107 | ExprNode | (unique, 0x10000660, 4) (unique, 0x10000760, 4), (const, 0x8, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x46b3ec | 54 |
| expr_109 | ExprNode | (unique, 0x10000760, 4) (unique, 0x48f00, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x46b3f4 | 55 |
| expr_111 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000230, 8), (unique, 0x10000428, 8), (const,... | — | — |
| stmt_112 | StmtNode | store | 0x46b3f4 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x46b3f4 | 57 |
| expr_115 | ExprNode | (unique, 0x74700, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x46b3f4 | 58 |
| expr_117 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1c0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x46b3f4 | 59 |
| expr_119 | ExprNode | (unique, 0x10000230, 8) (const, 0x0, 8), (const, 0x9c0a8c, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x46b3f4 | 60 |
| expr_121 | ExprNode | (unique, 0x10000428, 8) (register, 0x4058, 8), (const, 0x3, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x46b3fc | 61 |
| expr_123 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002e0, 8), (unique, 0x10000430, 8), (const,... | — | — |
| stmt_124 | StmtNode | store | 0x46b3fc | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x46b3fc | 63 |
| expr_127 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000664, 4), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x46b3fc | 64 |
| expr_129 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1c5, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x46b3fc | 65 |
| expr_131 | ExprNode | (unique, 0x100002e0, 8) (const, 0x0, 8), (const, 0x9c0a8c, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x46b3fc | 66 |
| expr_133 | ExprNode | (unique, 0x10000430, 8) (register, 0x4058, 8), (const, 0x5, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x46b3fc | 67 |
| expr_135 | ExprNode | (unique, 0x10000664, 4) (unique, 0x10000764, 4), (const, 0x18, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x46b3fc | 68 |
| expr_137 | ExprNode | (unique, 0x10000764, 4) (unique, 0x49100, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x46b404 | 69 |
| expr_139 | ExprNode | (unique, 0x22f00, 4) (ram, 0x9d0a8c, 4), (const, 0x9, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x46b408 | 70 |
| expr_141 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000280, 8), (unique, 0x10000438, 8), (const,... | — | — |
| stmt_142 | StmtNode | store | 0x46b408 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x4, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x46b408 | 72 |
| expr_145 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1d1, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x46b408 | 73 |
| expr_147 | ExprNode | (unique, 0x10000280, 8) (const, 0x0, 8), (const, 0x9c0a8c, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x46b408 | 74 |
| expr_149 | ExprNode | (unique, 0x10000438, 8) (register, 0x4058, 8), (const, 0x4, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x46b40c | 75 |
| expr_151 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000320, 8), (unique, 0x10000440, 8), (const,... | — | — |
| stmt_152 | StmtNode | store | 0x46b40c | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x46b40c | 77 |
| expr_155 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000668, 4), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x46b40c | 78 |
| expr_157 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1d4, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x46b40c | 79 |
| expr_159 | ExprNode | (unique, 0x10000320, 8) (const, 0x0, 8), (const, 0x9c0a8c, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x46b40c | 80 |
| expr_161 | ExprNode | (unique, 0x10000440, 8) (register, 0x4058, 8), (const, 0x6, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x46b40c | 81 |
| expr_163 | ExprNode | (unique, 0x10000668, 4) (unique, 0x10000768, 4), (const, 0x10, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x46b40c | 82 |
| expr_165 | ExprNode | (unique, 0x10000768, 4) (unique, 0x49100, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x46b410 | 83 |
| expr_167 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000370, 8), (unique, 0x10000448, 8), (const,... | — | — |
| stmt_168 | StmtNode | store | 0x46b410 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x46b410 | 85 |
| expr_171 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000066c, 4), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x46b410 | 86 |
| expr_173 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1d7, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x46b410 | 87 |
| expr_175 | ExprNode | (unique, 0x10000370, 8) (const, 0x0, 8), (const, 0x9c0a8c, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x46b410 | 88 |
| expr_177 | ExprNode | (unique, 0x10000448, 8) (register, 0x4058, 8), (const, 0x7, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x46b410 | 89 |
| expr_179 | ExprNode | (unique, 0x1000066c, 4) (unique, 0x1000076c, 4), (const, 0x8, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x46b410 | 90 |
| expr_181 | ExprNode | (unique, 0x1000076c, 4) (unique, 0x49100, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x46b414 | 91 |
| expr_183 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003c0, 8), (unique, 0x10000450, 8), (const,... | — | — |
| stmt_184 | StmtNode | store | 0x46b414 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x46b414 | 93 |
| expr_187 | ExprNode | (unique, 0x74700, 1) (unique, 0x49100, 4), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x46b414 | 94 |
| expr_189 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1da, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x46b414 | 95 |
| expr_191 | ExprNode | (unique, 0x100003c0, 8) (const, 0x0, 8), (const, 0x9c0a8c, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x46b414 | 96 |
| expr_193 | ExprNode | (unique, 0x10000450, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x46b41c | 97 |
| expr_195 | ExprNode | None (ram, 0x46b684, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x46b424 | 98 |
| expr_197 | ExprNode | (unique, 0x23d00, 4) (register, 0x40a8, 4), (const, 0xb7, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x46b42c | 99 |
| expr_199 | ExprNode | (unique, 0x2800, 1) (register, 0x40a8, 8), (const, 0x3f, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x46b42c | 100 |
| expr_201 | ExprNode | None (ram, 0x46b460, 1), (unique, 0x2800, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x46b43c | 101 |
| expr_203 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a8, 4), (const, 0x1e, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x46b448 | 102 |
| expr_205 | ExprNode | (unique, 0x83300, 8) (unique, 0x22f00, 4) | — | — |
| stmt_206 | StmtNode | load | 0x46b44c | 103 |
| expr_207 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x46b44c | 104 |
| expr_209 | ExprNode | (unique, 0x100000a0, 8) (const, 0x0, 8), (const, 0x9beb38, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x46b44c | 105 |
| expr_211 | ExprNode | (unique, 0x100005b8, 8) (unique, 0x100000a0, 8), (unique, 0x83300, 8), (const... | — | — |
| stmt_212 | StmtNode | assignment | 0x46b44c | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005b8, 8), (const, 0x10, 8) | — | — |
| stmt_214 | StmtNode | load | 0x46b450 | 107 |
| expr_215 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (unique, 0x10000724, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x46b450 | 108 |
| expr_217 | ExprNode | (unique, 0x10000110, 8) (const, 0x0, 8), (const, 0x9bf120, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x46b450 | 109 |
| expr_219 | ExprNode | (unique, 0x100005c8, 8) (unique, 0x10000110, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_220 | StmtNode | assignment | 0x46b450 | 110 |
| expr_221 | ExprNode | (register, 0x4040, 8) (unique, 0x100005c8, 8), (const, 0xc, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x46b450 | 111 |
| expr_223 | ExprNode | (unique, 0x10000724, 8) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x46b454 | 112 |
| expr_225 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x49300, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x46b458 | 113 |
| expr_227 | ExprNode | None (ram, 0x46b5c8, 1), (register, 0x108, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x46b460 | 114 |
| expr_229 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a8, 4), (const, 0x3f, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x46b464 | 115 |
| expr_231 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (const, 0x52, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x46b468 | 116 |
| expr_233 | ExprNode | None (ram, 0x46b474, 1), (register, 0x105, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x46b470 | 117 |
| expr_235 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23d00, 4), (const, 0xb5, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x46b470 | 118 |
| expr_237 | ExprNode | None (ram, 0x46b684, 1), (unique, 0x1d00, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x46b478 | 119 |
| expr_239 | ExprNode | (register, 0x4000, 2) (unique, 0x1000008c, 2), (const, 0x3f, 2) | — | — |
| stmt_240 | StmtNode | call | 0x46b47c | 120 |
| expr_241 | ExprNode | (register, 0x5000, 4) (ram, 0x32a930, 8), (register, 0x4000, 2) | — | — |
| stmt_242 | StmtNode | assignment | 0x46b47c | 121 |
| expr_243 | ExprNode | (unique, 0x1000008c, 2) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x46b47c | 122 |
| expr_245 | ExprNode | (ram, 0x9d0a8c, 4) (ram, 0x9d0a8c, 4), (const, 0x287, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x46b47c | 123 |
| expr_247 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x287, 4) | — | — |
| stmt_248 | StmtNode | load | 0x46b488 | 124 |
| expr_249 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100006fc, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x46b488 | 125 |
| expr_251 | ExprNode | (unique, 0x10000120, 8) (const, 0x0, 8), (const, 0x9bf120, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x46b488 | 126 |
| expr_253 | ExprNode | (unique, 0x100005d8, 8) (unique, 0x10000120, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_254 | StmtNode | assignment | 0x46b488 | 127 |
| expr_255 | ExprNode | (register, 0x4040, 8) (unique, 0x100005d8, 8), (const, 0xc, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x46b488 | 128 |
| expr_257 | ExprNode | (unique, 0x100006fc, 8) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x46b48c | 129 |
| expr_259 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_260 | StmtNode | branch | 0x46b490 | 130 |
| expr_261 | ExprNode | None (ram, 0x46b684, 1), (register, 0x101, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x46b494 | 131 |
| expr_263 | ExprNode | (register, 0x4048, 8) (ram, 0x9d0a8c, 4) | — | — |
| stmt_264 | StmtNode | load | 0x46b498 | 132 |
| expr_265 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x46b498 | 133 |
| expr_267 | ExprNode | (unique, 0x100000c0, 8) (const, 0x0, 8), (const, 0x9bf120, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x46b498 | 134 |
| expr_269 | ExprNode | (unique, 0x100005e8, 8) (unique, 0x100000c0, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_270 | StmtNode | assignment | 0x46b498 | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005e8, 8), (const, 0x4, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x46b4a0 | 136 |
| expr_273 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000168, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_274 | StmtNode | assignment | 0x46b4a0 | 137 |
| expr_275 | ExprNode | (unique, 0x10000168, 8) (const, 0x0, 8), (const, 0x9c0a8c, 8) | — | — |
| stmt_276 | StmtNode | store | 0x46b4b0 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74700, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x46b4b0 | 139 |
| expr_279 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000670, 4), (const, 0x0, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x46b4b0 | 140 |
| expr_281 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2c3, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x46b4b0 | 141 |
| expr_283 | ExprNode | (unique, 0x10000670, 4) (unique, 0x10000704, 4), (const, 0x18, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x46b4b0 | 142 |
| expr_285 | ExprNode | (unique, 0x10000704, 4) (unique, 0x48f00, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x46b4b4 | 143 |
| expr_287 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001a0, 8), (unique, 0x10000478, 8), (const,... | — | — |
| stmt_288 | StmtNode | store | 0x46b4b4 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x46b4b4 | 145 |
| expr_291 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000674, 4), (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x46b4b4 | 146 |
| expr_293 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2c6, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x46b4b4 | 147 |
| expr_295 | ExprNode | (unique, 0x100001a0, 8) (const, 0x0, 8), (const, 0x9c0a8c, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x46b4b4 | 148 |
| expr_297 | ExprNode | (unique, 0x10000478, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x46b4b4 | 149 |
| expr_299 | ExprNode | (unique, 0x10000674, 4) (unique, 0x10000708, 4), (const, 0x10, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x46b4b4 | 150 |
| expr_301 | ExprNode | (unique, 0x10000708, 4) (unique, 0x48f00, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x46b4b8 | 151 |
| expr_303 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001f0, 8), (unique, 0x10000480, 8), (const,... | — | — |
| stmt_304 | StmtNode | store | 0x46b4b8 | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x46b4b8 | 153 |
| expr_307 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000678, 4), (const, 0x0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x46b4b8 | 154 |
| expr_309 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2c9, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x46b4b8 | 155 |
| expr_311 | ExprNode | (unique, 0x100001f0, 8) (const, 0x0, 8), (const, 0x9c0a8c, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x46b4b8 | 156 |
| expr_313 | ExprNode | (unique, 0x10000480, 8) (register, 0x4048, 8), (const, 0x2, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x46b4b8 | 157 |
| expr_315 | ExprNode | (unique, 0x10000678, 4) (unique, 0x1000070c, 4), (const, 0x8, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x46b4b8 | 158 |
| expr_317 | ExprNode | (unique, 0x1000070c, 4) (unique, 0x48f00, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x46b4bc | 159 |
| expr_319 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000240, 8), (unique, 0x10000488, 8), (const,... | — | — |
| stmt_320 | StmtNode | store | 0x46b4bc | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x46b4bc | 161 |
| expr_323 | ExprNode | (unique, 0x74700, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x46b4bc | 162 |
| expr_325 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2cc, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x46b4bc | 163 |
| expr_327 | ExprNode | (unique, 0x10000240, 8) (const, 0x0, 8), (const, 0x9c0a8c, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x46b4bc | 164 |
| expr_329 | ExprNode | (unique, 0x10000488, 8) (register, 0x4048, 8), (const, 0x3, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x46b4c0 | 165 |
| expr_331 | ExprNode | (unique, 0x2800, 1) (register, 0x40a8, 8), (const, 0x91, 8) | — | — |
| stmt_332 | StmtNode | branch | 0x46b4c0 | 166 |
| expr_333 | ExprNode | None (ram, 0x46b4d0, 1), (unique, 0x2800, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x46b4c8 | 167 |
| expr_335 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000290, 8), (unique, 0x10000490, 8), (const,... | — | — |
| stmt_336 | StmtNode | store | 0x46b4c8 | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x46b4c8 | 169 |
| expr_339 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2d6, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x46b4c8 | 170 |
| expr_341 | ExprNode | (unique, 0x10000290, 8) (const, 0x0, 8), (const, 0x9c0a8c, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x46b4c8 | 171 |
| expr_343 | ExprNode | (unique, 0x10000490, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_344 | StmtNode | branch | 0x46b4cc | 172 |
| expr_345 | ExprNode | None (ram, 0x46b4d4, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x46b4d0 | 173 |
| expr_347 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002a0, 8), (unique, 0x10000498, 8), (const,... | — | — |
| stmt_348 | StmtNode | store | 0x46b4d0 | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x4, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x46b4d0 | 175 |
| expr_351 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2fa, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x46b4d0 | 176 |
| expr_353 | ExprNode | (unique, 0x100002a0, 8) (const, 0x0, 8), (const, 0x9c0a8c, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x46b4d0 | 177 |
| expr_355 | ExprNode | (unique, 0x10000498, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x46b4d4 | 178 |
| expr_357 | ExprNode | (register, 0x4058, 4) (register, 0x5000, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x46b4d4 | 179 |
| expr_359 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x46b4d8 | 180 |
| expr_361 | ExprNode | (unique, 0x22f00, 4) (ram, 0x9d0a8c, 4), (const, 0x9, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x46b4e8 | 181 |
| expr_363 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003d0, 8), (unique, 0x100004a0, 8), (const,... | — | — |
| stmt_364 | StmtNode | store | 0x46b4e8 | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x46b4e8 | 183 |
| expr_367 | ExprNode | (unique, 0x74700, 1) (register, 0x4058, 4), (const, 0x0, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x46b4e8 | 184 |
| expr_369 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2e9, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x46b4e8 | 185 |
| expr_371 | ExprNode | (unique, 0x100003d0, 8) (const, 0x0, 8), (const, 0x9c0a8c, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x46b4e8 | 186 |
| expr_373 | ExprNode | (unique, 0x100004a0, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x46b4f0 | 187 |
| expr_375 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002f0, 8), (unique, 0x100004a8, 8), (const,... | — | — |
| stmt_376 | StmtNode | store | 0x46b4f0 | 188 |
| expr_377 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x46b4f0 | 189 |
| expr_379 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000067c, 4), (const, 0x0, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x46b4f0 | 190 |
| expr_381 | ExprNode | (ram, 0x9d0a8c, 4) (unique, 0x22f00, 4), (const, 0x2ee, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x46b4f0 | 191 |
| expr_383 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2ee, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x46b4f0 | 192 |
| expr_385 | ExprNode | (unique, 0x100002f0, 8) (const, 0x0, 8), (const, 0x9c0a8c, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x46b4f0 | 193 |
| expr_387 | ExprNode | (unique, 0x100004a8, 8) (register, 0x4048, 8), (const, 0x5, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x46b4f0 | 194 |
| expr_389 | ExprNode | (unique, 0x1000067c, 4) (unique, 0x10000710, 4), (const, 0x18, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x46b4f0 | 195 |
| expr_391 | ExprNode | (unique, 0x10000710, 4) (register, 0x4058, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x46b4f4 | 196 |
| expr_393 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000330, 8), (unique, 0x100004b0, 8), (const,... | — | — |
| stmt_394 | StmtNode | store | 0x46b4f4 | 197 |
| expr_395 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x46b4f4 | 198 |
| expr_397 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000680, 4), (const, 0x0, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x46b4f4 | 199 |
| expr_399 | ExprNode | (ram, 0x9d0a8c, 4) (ram, 0x9d0a8c, 4), (const, 0x2f1, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x46b4f4 | 200 |
| expr_401 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2f1, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x46b4f4 | 201 |
| expr_403 | ExprNode | (unique, 0x10000330, 8) (const, 0x0, 8), (const, 0x9c0a8c, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x46b4f4 | 202 |
| expr_405 | ExprNode | (unique, 0x100004b0, 8) (register, 0x4048, 8), (const, 0x6, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x46b4f4 | 203 |
| expr_407 | ExprNode | (unique, 0x10000680, 4) (unique, 0x10000714, 4), (const, 0x10, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x46b4f4 | 204 |
| expr_409 | ExprNode | (unique, 0x10000714, 4) (register, 0x4058, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x46b4f8 | 205 |
| expr_411 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000380, 8), (unique, 0x100004b8, 8), (const,... | — | — |
| stmt_412 | StmtNode | store | 0x46b4f8 | 206 |
| expr_413 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x46b4f8 | 207 |
| expr_415 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000684, 4), (const, 0x0, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x46b4f8 | 208 |
| expr_417 | ExprNode | (ram, 0x9d0a8c, 4) (ram, 0x9d0a8c, 4), (const, 0x2f4, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x46b4f8 | 209 |
| expr_419 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2f4, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x46b4f8 | 210 |
| expr_421 | ExprNode | (unique, 0x10000380, 8) (const, 0x0, 8), (const, 0x9c0a8c, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x46b4f8 | 211 |
| expr_423 | ExprNode | (unique, 0x100004b8, 8) (register, 0x4048, 8), (const, 0x7, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x46b4f8 | 212 |
| expr_425 | ExprNode | (unique, 0x10000684, 4) (unique, 0x10000718, 4), (const, 0x8, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x46b4f8 | 213 |
| expr_427 | ExprNode | (unique, 0x10000718, 4) (register, 0x4058, 4) | — | — |
| stmt_428 | StmtNode | store | 0x46b4fc | 214 |
| expr_429 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000071c, 8), (register, 0x5000, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x46b4fc | 215 |
| expr_431 | ExprNode | (ram, 0x9d0a8c, 4) (ram, 0x9d0a8c, 4), (const, 0x2f6, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x46b4fc | 216 |
| expr_433 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2f6, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x46b4fc | 217 |
| expr_435 | ExprNode | (unique, 0x1000071c, 8) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_436 | StmtNode | branch | 0x46b500 | 218 |
| expr_437 | ExprNode | None (ram, 0x46b684, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x46b504 | 219 |
| expr_439 | ExprNode | (unique, 0x31500, 1) (register, 0x40a8, 4), (const, 0x0, 4) | — | — |
| stmt_440 | StmtNode | branch | 0x46b504 | 220 |
| expr_441 | ExprNode | None (ram, 0x46b5a8, 1), (unique, 0x31500, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x46b504 | 221 |
| expr_443 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x46b504 | 222 |
| expr_445 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x46b504 | 223 |
| expr_447 | ExprNode | (ram, 0x9d0a8c, 4) (ram, 0x9d0a8c, 4), (ram, 0x9d0a8c, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x46b504 | 224 |
| expr_449 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x46b504 | 225 |
| expr_451 | ExprNode | (unique, 0x100006d4, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x46b508 | 226 |
| expr_453 | ExprNode | (register, 0x108, 1) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_454 | StmtNode | branch | 0x46b50c | 227 |
| expr_455 | ExprNode | None (ram, 0x46b618, 1), (register, 0x108, 1) | — | — |
| stmt_456 | StmtNode | assignment | 0x46b510 | 228 |
| expr_457 | ExprNode | (register, 0x108, 1) (register, 0x40a8, 4), (const, 0x2, 4) | — | — |
| stmt_458 | StmtNode | branch | 0x46b514 | 229 |
| expr_459 | ExprNode | None (ram, 0x46b39c, 1), (register, 0x108, 1) | — | — |
| stmt_460 | StmtNode | assignment | 0x46b518 | 230 |
| expr_461 | ExprNode | (register, 0x40e0, 4) (const, 0x0, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x46b51c | 231 |
| expr_463 | ExprNode | (register, 0x4098, 4) (const, 0x0, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x46b520 | 232 |
| expr_465 | ExprNode | (register, 0x40e0, 4) (register, 0x40e0, 4), (unique, 0x34700, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x46b520 | 233 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x46b350 | (register, 0x4000, 8) = (ram, 0x32f380, 8)() | (register, 0x4000, 8) | (ram, 0x32f380, 8) | inferred |
| 1 | 0x46b350 | (ram, 0x9d0a8c, 4) = indirect((ram, 0x9d0a8c, 4), (const, 0x2e, 4)) | (ram, 0x9d0a8c, 4) | (ram, 0x9d0a8c, 4), (const, 0x2e, 4) | inferred |
| 2 | 0x46b350 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2e, 4) | inferred |
| 3 | 0x46b354 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000002d, 8), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x1000002d, 8), (const, 0x0, 8) | inferred |
| 4 | 0x46b354 | if ((unique, 0x30c00, 1)) goto (ram, 0x46b6c4, 1) |  | (ram, 0x46b6c4, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x46b354 | (unique, 0x1000002d, 8) = int_and((register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0x1000002d, 8) | (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 6 | 0x46b384 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x46b394 | (ram, 0x9d0a8c, 4) = copy((const, 0x0, 4)) | (ram, 0x9d0a8c, 4) | (const, 0x0, 4) | inferred |
| 8 | 0x46b398 | branch((ram, 0x46b504, 1)) |  | (ram, 0x46b504, 1) | inferred |
| 9 | 0x46b3a0 | (unique, 0x2800, 1) = int_sless((register, 0x40a8, 8), (const, 0x1e, 8)) | (unique, 0x2800, 1) | (register, 0x40a8, 8), (const, 0x1e, 8) | inferred |
| 10 | 0x46b3a0 | if ((unique, 0x2800, 1)) goto (ram, 0x46b420, 1) |  | (ram, 0x46b420, 1), (unique, 0x2800, 1) | inferred |
| 11 | 0x46b3b4 | (unique, 0x8800, 8) = int_mult((register, 0x40a8, 8), (const, 0x4, 8)) | (unique, 0x8800, 8) | (register, 0x40a8, 8), (const, 0x4, 8) | inferred |
| 12 | 0x46b3b8 | (unique, 0xcb00, 8) = ptradd((unique, 0x100003f0, 8), (unique, 0x10000400, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x100003f0, 8), (unique, 0x10000400, 8), (const, 0x1, 8) | inferred |
| 13 | 0x46b3b8 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x10000740, 8) | exact |
| 14 | 0x46b3b8 | (unique, 0x100003f0, 8) = ptrsub((const, 0x0, 8), (const, 0x9c0a8c, 8)) | (unique, 0x100003f0, 8) | (const, 0x0, 8), (const, 0x9c0a8c, 8) | inferred |
| 15 | 0x46b3b8 | (unique, 0x10000400, 8) = (unique, 0x8800, 8) + (const, 0xfff8, 8) | (unique, 0x10000400, 8) | (unique, 0x8800, 8), (const, 0xfff8, 8) | exact |
| 16 | 0x46b3b8 | (unique, 0x10000740, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000740, 8) | (unique, 0xcb00, 8) | inferred |
| 17 | 0x46b3bc | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x10000748, 8) | exact |
| 18 | 0x46b3bc | (unique, 0x10000100, 8) = ptrsub((const, 0x0, 8), (const, 0x9bf120, 8)) | (unique, 0x10000100, 8) | (const, 0x0, 8), (const, 0x9bf120, 8) | inferred |
| 19 | 0x46b3bc | (unique, 0x10000598, 8) = ptradd((unique, 0x10000100, 8), (register, 0x40a8, 8), (const, 0x10, 8)) | (unique, 0x10000598, 8) | (unique, 0x10000100, 8), (register, 0x40a8, 8), (const, 0x10, 8) | inferred |
| 20 | 0x46b3bc | (register, 0x4048, 8) = ptrsub((unique, 0x10000598, 8), (const, 0xc, 8)) | (register, 0x4048, 8) | (unique, 0x10000598, 8), (const, 0xc, 8) | inferred |
| 21 | 0x46b3bc | (unique, 0x10000748, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 4)) | (unique, 0x10000748, 8) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 22 | 0x46b3c0 | (register, 0x108, 1) = int_notequal((unique, 0x49100, 4), (unique, 0x49300, 4)) | (register, 0x108, 1) | (unique, 0x49100, 4), (unique, 0x49300, 4) | inferred |
| 23 | 0x46b3c4 | if ((register, 0x108, 1)) goto (ram, 0x46b684, 1) |  | (ram, 0x46b684, 1), (register, 0x108, 1) | inferred |
| 24 | 0x46b3c8 | (register, 0x4058, 8) = int_sext((ram, 0x9d0a8c, 4)) | (register, 0x4058, 8) | (ram, 0x9d0a8c, 4) | inferred |
| 25 | 0x46b3cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x46b3cc | (unique, 0x100000b0, 8) = ptrsub((const, 0x0, 8), (const, 0x9bf120, 8)) | (unique, 0x100000b0, 8) | (const, 0x0, 8), (const, 0x9bf120, 8) | inferred |
| 27 | 0x46b3cc | (unique, 0x100005a8, 8) = ptradd((unique, 0x100000b0, 8), (register, 0x40a8, 8), (const, 0x10, 8)) | (unique, 0x100005a8, 8) | (unique, 0x100000b0, 8), (register, 0x40a8, 8), (const, 0x10, 8) | inferred |
| 28 | 0x46b3cc | (unique, 0xc000, 8) = ptrsub((unique, 0x100005a8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100005a8, 8), (const, 0x4, 8) | inferred |
| 29 | 0x46b3d0 | *((unique, 0x10000750, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0x10000750, 8), (unique, 0x49100, 4) | exact |
| 30 | 0x46b3d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a5, 4) | inferred |
| 31 | 0x46b3d0 | (unique, 0x10000750, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 4)) | (unique, 0x10000750, 8) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 32 | 0x46b3d4 | (unique, 0x24100, 8) = ptradd((unique, 0x10000160, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000160, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 33 | 0x46b3d4 | (unique, 0x10000160, 8) = ptrsub((const, 0x0, 8), (const, 0x9c0a8c, 8)) | (unique, 0x10000160, 8) | (const, 0x0, 8), (const, 0x9c0a8c, 8) | inferred |
| 34 | 0x46b3dc | *((unique, 0x24100, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74700, 1) | exact |
| 35 | 0x46b3dc | (unique, 0x74700, 1) = subpiece((unique, 0x10000658, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x10000658, 4), (const, 0x0, 4) | inferred |
| 36 | 0x46b3dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b1, 4) | inferred |
| 37 | 0x46b3dc | (unique, 0x10000658, 4) = int_right((unique, 0x10000758, 4), (const, 0x18, 4)) | (unique, 0x10000658, 4) | (unique, 0x10000758, 4), (const, 0x18, 4) | inferred |
| 38 | 0x46b3dc | (unique, 0x10000758, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000758, 4) | (unique, 0x48f00, 4) | inferred |
| 39 | 0x46b3e4 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000190, 8), (unique, 0x10000418, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000190, 8), (unique, 0x10000418, 8), (const, 0x1, 8) | inferred |
| 40 | 0x46b3e4 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 41 | 0x46b3e4 | (unique, 0x74700, 1) = subpiece((unique, 0x1000065c, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x1000065c, 4), (const, 0x0, 4) | inferred |
| 42 | 0x46b3e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b6, 4) | inferred |
| 43 | 0x46b3e4 | (unique, 0x10000190, 8) = ptrsub((const, 0x0, 8), (const, 0x9c0a8c, 8)) | (unique, 0x10000190, 8) | (const, 0x0, 8), (const, 0x9c0a8c, 8) | inferred |
| 44 | 0x46b3e4 | (unique, 0x10000418, 8) = (register, 0x4058, 8) + (const, 0x1, 8) | (unique, 0x10000418, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 45 | 0x46b3e4 | (unique, 0x1000065c, 4) = int_right((unique, 0x1000075c, 4), (const, 0x10, 4)) | (unique, 0x1000065c, 4) | (unique, 0x1000075c, 4), (const, 0x10, 4) | inferred |
| 46 | 0x46b3e4 | (unique, 0x1000075c, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000075c, 4) | (unique, 0x48f00, 4) | inferred |
| 47 | 0x46b3ec | (unique, 0xbc00, 8) = ptradd((unique, 0x100001e0, 8), (unique, 0x10000420, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001e0, 8), (unique, 0x10000420, 8), (const, 0x1, 8) | inferred |
| 48 | 0x46b3ec | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 49 | 0x46b3ec | (unique, 0x74700, 1) = subpiece((unique, 0x10000660, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x10000660, 4), (const, 0x0, 4) | inferred |
| 50 | 0x46b3ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1bb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1bb, 4) | inferred |
| 51 | 0x46b3ec | (unique, 0x100001e0, 8) = ptrsub((const, 0x0, 8), (const, 0x9c0a8c, 8)) | (unique, 0x100001e0, 8) | (const, 0x0, 8), (const, 0x9c0a8c, 8) | inferred |
| 52 | 0x46b3ec | (unique, 0x10000420, 8) = (register, 0x4058, 8) + (const, 0x2, 8) | (unique, 0x10000420, 8) | (register, 0x4058, 8), (const, 0x2, 8) | exact |
| 53 | 0x46b3ec | (unique, 0x10000660, 4) = int_right((unique, 0x10000760, 4), (const, 0x8, 4)) | (unique, 0x10000660, 4) | (unique, 0x10000760, 4), (const, 0x8, 4) | inferred |
| 54 | 0x46b3ec | (unique, 0x10000760, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000760, 4) | (unique, 0x48f00, 4) | inferred |
| 55 | 0x46b3f4 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000230, 8), (unique, 0x10000428, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000230, 8), (unique, 0x10000428, 8), (const, 0x1, 8) | inferred |
| 56 | 0x46b3f4 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 57 | 0x46b3f4 | (unique, 0x74700, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 58 | 0x46b3f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c0, 4) | inferred |
| 59 | 0x46b3f4 | (unique, 0x10000230, 8) = ptrsub((const, 0x0, 8), (const, 0x9c0a8c, 8)) | (unique, 0x10000230, 8) | (const, 0x0, 8), (const, 0x9c0a8c, 8) | inferred |
| 60 | 0x46b3f4 | (unique, 0x10000428, 8) = (register, 0x4058, 8) + (const, 0x3, 8) | (unique, 0x10000428, 8) | (register, 0x4058, 8), (const, 0x3, 8) | exact |
| 61 | 0x46b3fc | (unique, 0xbc00, 8) = ptradd((unique, 0x100002e0, 8), (unique, 0x10000430, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002e0, 8), (unique, 0x10000430, 8), (const, 0x1, 8) | inferred |
| 62 | 0x46b3fc | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 63 | 0x46b3fc | (unique, 0x74700, 1) = subpiece((unique, 0x10000664, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x10000664, 4), (const, 0x0, 4) | inferred |
| 64 | 0x46b3fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c5, 4) | inferred |
| 65 | 0x46b3fc | (unique, 0x100002e0, 8) = ptrsub((const, 0x0, 8), (const, 0x9c0a8c, 8)) | (unique, 0x100002e0, 8) | (const, 0x0, 8), (const, 0x9c0a8c, 8) | inferred |
| 66 | 0x46b3fc | (unique, 0x10000430, 8) = (register, 0x4058, 8) + (const, 0x5, 8) | (unique, 0x10000430, 8) | (register, 0x4058, 8), (const, 0x5, 8) | exact |
| 67 | 0x46b3fc | (unique, 0x10000664, 4) = int_right((unique, 0x10000764, 4), (const, 0x18, 4)) | (unique, 0x10000664, 4) | (unique, 0x10000764, 4), (const, 0x18, 4) | inferred |
| 68 | 0x46b3fc | (unique, 0x10000764, 4) = cast((unique, 0x49100, 4)) | (unique, 0x10000764, 4) | (unique, 0x49100, 4) | inferred |
| 69 | 0x46b404 | (unique, 0x22f00, 4) = (ram, 0x9d0a8c, 4) + (const, 0x9, 4) | (unique, 0x22f00, 4) | (ram, 0x9d0a8c, 4), (const, 0x9, 4) | exact |
| 70 | 0x46b408 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000280, 8), (unique, 0x10000438, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000280, 8), (unique, 0x10000438, 8), (const, 0x1, 8) | inferred |
| 71 | 0x46b408 | *((unique, 0xbc00, 8)) = (const, 0x4, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x4, 1) | exact |
| 72 | 0x46b408 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d1, 4) | inferred |
| 73 | 0x46b408 | (unique, 0x10000280, 8) = ptrsub((const, 0x0, 8), (const, 0x9c0a8c, 8)) | (unique, 0x10000280, 8) | (const, 0x0, 8), (const, 0x9c0a8c, 8) | inferred |
| 74 | 0x46b408 | (unique, 0x10000438, 8) = (register, 0x4058, 8) + (const, 0x4, 8) | (unique, 0x10000438, 8) | (register, 0x4058, 8), (const, 0x4, 8) | exact |
| 75 | 0x46b40c | (unique, 0xbc00, 8) = ptradd((unique, 0x10000320, 8), (unique, 0x10000440, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000320, 8), (unique, 0x10000440, 8), (const, 0x1, 8) | inferred |
| 76 | 0x46b40c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 77 | 0x46b40c | (unique, 0x74700, 1) = subpiece((unique, 0x10000668, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x10000668, 4), (const, 0x0, 4) | inferred |
| 78 | 0x46b40c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d4, 4) | inferred |
| 79 | 0x46b40c | (unique, 0x10000320, 8) = ptrsub((const, 0x0, 8), (const, 0x9c0a8c, 8)) | (unique, 0x10000320, 8) | (const, 0x0, 8), (const, 0x9c0a8c, 8) | inferred |
| 80 | 0x46b40c | (unique, 0x10000440, 8) = (register, 0x4058, 8) + (const, 0x6, 8) | (unique, 0x10000440, 8) | (register, 0x4058, 8), (const, 0x6, 8) | exact |
| 81 | 0x46b40c | (unique, 0x10000668, 4) = int_right((unique, 0x10000768, 4), (const, 0x10, 4)) | (unique, 0x10000668, 4) | (unique, 0x10000768, 4), (const, 0x10, 4) | inferred |
| 82 | 0x46b40c | (unique, 0x10000768, 4) = cast((unique, 0x49100, 4)) | (unique, 0x10000768, 4) | (unique, 0x49100, 4) | inferred |
| 83 | 0x46b410 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000370, 8), (unique, 0x10000448, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000370, 8), (unique, 0x10000448, 8), (const, 0x1, 8) | inferred |
| 84 | 0x46b410 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 85 | 0x46b410 | (unique, 0x74700, 1) = subpiece((unique, 0x1000066c, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x1000066c, 4), (const, 0x0, 4) | inferred |
| 86 | 0x46b410 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d7, 4) | inferred |
| 87 | 0x46b410 | (unique, 0x10000370, 8) = ptrsub((const, 0x0, 8), (const, 0x9c0a8c, 8)) | (unique, 0x10000370, 8) | (const, 0x0, 8), (const, 0x9c0a8c, 8) | inferred |
| 88 | 0x46b410 | (unique, 0x10000448, 8) = (register, 0x4058, 8) + (const, 0x7, 8) | (unique, 0x10000448, 8) | (register, 0x4058, 8), (const, 0x7, 8) | exact |
| 89 | 0x46b410 | (unique, 0x1000066c, 4) = int_right((unique, 0x1000076c, 4), (const, 0x8, 4)) | (unique, 0x1000066c, 4) | (unique, 0x1000076c, 4), (const, 0x8, 4) | inferred |
| 90 | 0x46b410 | (unique, 0x1000076c, 4) = cast((unique, 0x49100, 4)) | (unique, 0x1000076c, 4) | (unique, 0x49100, 4) | inferred |
| 91 | 0x46b414 | (unique, 0xbc00, 8) = ptradd((unique, 0x100003c0, 8), (unique, 0x10000450, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003c0, 8), (unique, 0x10000450, 8), (const, 0x1, 8) | inferred |
| 92 | 0x46b414 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 93 | 0x46b414 | (unique, 0x74700, 1) = subpiece((unique, 0x49100, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x49100, 4), (const, 0x0, 4) | inferred |
| 94 | 0x46b414 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1da, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1da, 4) | inferred |
| 95 | 0x46b414 | (unique, 0x100003c0, 8) = ptrsub((const, 0x0, 8), (const, 0x9c0a8c, 8)) | (unique, 0x100003c0, 8) | (const, 0x0, 8), (const, 0x9c0a8c, 8) | inferred |
| 96 | 0x46b414 | (unique, 0x10000450, 8) = (register, 0x4058, 8) + (const, 0x8, 8) | (unique, 0x10000450, 8) | (register, 0x4058, 8), (const, 0x8, 8) | exact |
| 97 | 0x46b41c | branch((ram, 0x46b684, 1)) |  | (ram, 0x46b684, 1) | inferred |
| 98 | 0x46b424 | (unique, 0x23d00, 4) = (register, 0x40a8, 4) - (const, 0xb7, 4) | (unique, 0x23d00, 4) | (register, 0x40a8, 4), (const, 0xb7, 4) | exact |
| 99 | 0x46b42c | (unique, 0x2800, 1) = int_sless((register, 0x40a8, 8), (const, 0x3f, 8)) | (unique, 0x2800, 1) | (register, 0x40a8, 8), (const, 0x3f, 8) | inferred |
| 100 | 0x46b42c | if ((unique, 0x2800, 1)) goto (ram, 0x46b460, 1) |  | (ram, 0x46b460, 1), (unique, 0x2800, 1) | inferred |
| 101 | 0x46b43c | (unique, 0x22f00, 4) = (register, 0x40a8, 4) - (const, 0x1e, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x1e, 4) | exact |
| 102 | 0x46b448 | (unique, 0x83300, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0x83300, 8) | (unique, 0x22f00, 4) | inferred |
| 103 | 0x46b44c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 104 | 0x46b44c | (unique, 0x100000a0, 8) = ptrsub((const, 0x0, 8), (const, 0x9beb38, 8)) | (unique, 0x100000a0, 8) | (const, 0x0, 8), (const, 0x9beb38, 8) | inferred |
| 105 | 0x46b44c | (unique, 0x100005b8, 8) = ptradd((unique, 0x100000a0, 8), (unique, 0x83300, 8), (const, 0x28, 8)) | (unique, 0x100005b8, 8) | (unique, 0x100000a0, 8), (unique, 0x83300, 8), (const, 0x28, 8) | inferred |
| 106 | 0x46b44c | (unique, 0xc000, 8) = ptrsub((unique, 0x100005b8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100005b8, 8), (const, 0x10, 8) | inferred |
| 107 | 0x46b450 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x10000724, 8) | exact |
| 108 | 0x46b450 | (unique, 0x10000110, 8) = ptrsub((const, 0x0, 8), (const, 0x9bf120, 8)) | (unique, 0x10000110, 8) | (const, 0x0, 8), (const, 0x9bf120, 8) | inferred |
| 109 | 0x46b450 | (unique, 0x100005c8, 8) = ptradd((unique, 0x10000110, 8), (register, 0x40a8, 8), (const, 0x10, 8)) | (unique, 0x100005c8, 8) | (unique, 0x10000110, 8), (register, 0x40a8, 8), (const, 0x10, 8) | inferred |
| 110 | 0x46b450 | (register, 0x4040, 8) = ptrsub((unique, 0x100005c8, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (unique, 0x100005c8, 8), (const, 0xc, 8) | inferred |
| 111 | 0x46b450 | (unique, 0x10000724, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 4)) | (unique, 0x10000724, 8) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 112 | 0x46b454 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (unique, 0x49300, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x49300, 4) | inferred |
| 113 | 0x46b458 | if ((register, 0x108, 1)) goto (ram, 0x46b5c8, 1) |  | (ram, 0x46b5c8, 1), (register, 0x108, 1) | inferred |
| 114 | 0x46b460 | (unique, 0x22f00, 4) = (register, 0x40a8, 4) - (const, 0x3f, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x3f, 4) | exact |
| 115 | 0x46b464 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (const, 0x52, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (const, 0x52, 4) | inferred |
| 116 | 0x46b468 | if ((register, 0x105, 1)) goto (ram, 0x46b474, 1) |  | (ram, 0x46b474, 1), (register, 0x105, 1) | inferred |
| 117 | 0x46b470 | (unique, 0x1d00, 1) = int_less((unique, 0x23d00, 4), (const, 0xb5, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (const, 0xb5, 4) | inferred |
| 118 | 0x46b470 | if ((unique, 0x1d00, 1)) goto (ram, 0x46b684, 1) |  | (ram, 0x46b684, 1), (unique, 0x1d00, 1) | inferred |
| 119 | 0x46b478 | (register, 0x4000, 2) = (unique, 0x1000008c, 2) - (const, 0x3f, 2) | (register, 0x4000, 2) | (unique, 0x1000008c, 2), (const, 0x3f, 2) | exact |
| 120 | 0x46b47c | (register, 0x5000, 4) = (ram, 0x32a930, 8)((register, 0x4000, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (register, 0x4000, 2) | inferred |
| 121 | 0x46b47c | (unique, 0x1000008c, 2) = subpiece((register, 0x40a8, 8), (const, 0x0, 4)) | (unique, 0x1000008c, 2) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 122 | 0x46b47c | (ram, 0x9d0a8c, 4) = indirect((ram, 0x9d0a8c, 4), (const, 0x287, 4)) | (ram, 0x9d0a8c, 4) | (ram, 0x9d0a8c, 4), (const, 0x287, 4) | inferred |
| 123 | 0x46b47c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x287, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x287, 4) | inferred |
| 124 | 0x46b488 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100006fc, 8) | exact |
| 125 | 0x46b488 | (unique, 0x10000120, 8) = ptrsub((const, 0x0, 8), (const, 0x9bf120, 8)) | (unique, 0x10000120, 8) | (const, 0x0, 8), (const, 0x9bf120, 8) | inferred |
| 126 | 0x46b488 | (unique, 0x100005d8, 8) = ptradd((unique, 0x10000120, 8), (register, 0x40a8, 8), (const, 0x10, 8)) | (unique, 0x100005d8, 8) | (unique, 0x10000120, 8), (register, 0x40a8, 8), (const, 0x10, 8) | inferred |
| 127 | 0x46b488 | (register, 0x4040, 8) = ptrsub((unique, 0x100005d8, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (unique, 0x100005d8, 8), (const, 0xc, 8) | inferred |
| 128 | 0x46b488 | (unique, 0x100006fc, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 4)) | (unique, 0x100006fc, 8) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 129 | 0x46b48c | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 130 | 0x46b490 | if ((register, 0x101, 1)) goto (ram, 0x46b684, 1) |  | (ram, 0x46b684, 1), (register, 0x101, 1) | inferred |
| 131 | 0x46b494 | (register, 0x4048, 8) = int_sext((ram, 0x9d0a8c, 4)) | (register, 0x4048, 8) | (ram, 0x9d0a8c, 4) | inferred |
| 132 | 0x46b498 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 133 | 0x46b498 | (unique, 0x100000c0, 8) = ptrsub((const, 0x0, 8), (const, 0x9bf120, 8)) | (unique, 0x100000c0, 8) | (const, 0x0, 8), (const, 0x9bf120, 8) | inferred |
| 134 | 0x46b498 | (unique, 0x100005e8, 8) = ptradd((unique, 0x100000c0, 8), (register, 0x40a8, 8), (const, 0x10, 8)) | (unique, 0x100005e8, 8) | (unique, 0x100000c0, 8), (register, 0x40a8, 8), (const, 0x10, 8) | inferred |
| 135 | 0x46b498 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005e8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100005e8, 8), (const, 0x4, 8) | inferred |
| 136 | 0x46b4a0 | (unique, 0x24100, 8) = ptradd((unique, 0x10000168, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000168, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 137 | 0x46b4a0 | (unique, 0x10000168, 8) = ptrsub((const, 0x0, 8), (const, 0x9c0a8c, 8)) | (unique, 0x10000168, 8) | (const, 0x0, 8), (const, 0x9c0a8c, 8) | inferred |
| 138 | 0x46b4b0 | *((unique, 0x24100, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74700, 1) | exact |
| 139 | 0x46b4b0 | (unique, 0x74700, 1) = subpiece((unique, 0x10000670, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x10000670, 4), (const, 0x0, 4) | inferred |
| 140 | 0x46b4b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2c3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2c3, 4) | inferred |
| 141 | 0x46b4b0 | (unique, 0x10000670, 4) = int_right((unique, 0x10000704, 4), (const, 0x18, 4)) | (unique, 0x10000670, 4) | (unique, 0x10000704, 4), (const, 0x18, 4) | inferred |
| 142 | 0x46b4b0 | (unique, 0x10000704, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000704, 4) | (unique, 0x48f00, 4) | inferred |
| 143 | 0x46b4b4 | (unique, 0xbc00, 8) = ptradd((unique, 0x100001a0, 8), (unique, 0x10000478, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001a0, 8), (unique, 0x10000478, 8), (const, 0x1, 8) | inferred |
| 144 | 0x46b4b4 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 145 | 0x46b4b4 | (unique, 0x74700, 1) = subpiece((unique, 0x10000674, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x10000674, 4), (const, 0x0, 4) | inferred |
| 146 | 0x46b4b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2c6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2c6, 4) | inferred |
| 147 | 0x46b4b4 | (unique, 0x100001a0, 8) = ptrsub((const, 0x0, 8), (const, 0x9c0a8c, 8)) | (unique, 0x100001a0, 8) | (const, 0x0, 8), (const, 0x9c0a8c, 8) | inferred |
| 148 | 0x46b4b4 | (unique, 0x10000478, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x10000478, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 149 | 0x46b4b4 | (unique, 0x10000674, 4) = int_right((unique, 0x10000708, 4), (const, 0x10, 4)) | (unique, 0x10000674, 4) | (unique, 0x10000708, 4), (const, 0x10, 4) | inferred |
| 150 | 0x46b4b4 | (unique, 0x10000708, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000708, 4) | (unique, 0x48f00, 4) | inferred |
| 151 | 0x46b4b8 | (unique, 0xbc00, 8) = ptradd((unique, 0x100001f0, 8), (unique, 0x10000480, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001f0, 8), (unique, 0x10000480, 8), (const, 0x1, 8) | inferred |
| 152 | 0x46b4b8 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 153 | 0x46b4b8 | (unique, 0x74700, 1) = subpiece((unique, 0x10000678, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x10000678, 4), (const, 0x0, 4) | inferred |
| 154 | 0x46b4b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2c9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2c9, 4) | inferred |
| 155 | 0x46b4b8 | (unique, 0x100001f0, 8) = ptrsub((const, 0x0, 8), (const, 0x9c0a8c, 8)) | (unique, 0x100001f0, 8) | (const, 0x0, 8), (const, 0x9c0a8c, 8) | inferred |
| 156 | 0x46b4b8 | (unique, 0x10000480, 8) = (register, 0x4048, 8) + (const, 0x2, 8) | (unique, 0x10000480, 8) | (register, 0x4048, 8), (const, 0x2, 8) | exact |
| 157 | 0x46b4b8 | (unique, 0x10000678, 4) = int_right((unique, 0x1000070c, 4), (const, 0x8, 4)) | (unique, 0x10000678, 4) | (unique, 0x1000070c, 4), (const, 0x8, 4) | inferred |
| 158 | 0x46b4b8 | (unique, 0x1000070c, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000070c, 4) | (unique, 0x48f00, 4) | inferred |
| 159 | 0x46b4bc | (unique, 0xbc00, 8) = ptradd((unique, 0x10000240, 8), (unique, 0x10000488, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000240, 8), (unique, 0x10000488, 8), (const, 0x1, 8) | inferred |
| 160 | 0x46b4bc | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 161 | 0x46b4bc | (unique, 0x74700, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 162 | 0x46b4bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2cc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2cc, 4) | inferred |
| 163 | 0x46b4bc | (unique, 0x10000240, 8) = ptrsub((const, 0x0, 8), (const, 0x9c0a8c, 8)) | (unique, 0x10000240, 8) | (const, 0x0, 8), (const, 0x9c0a8c, 8) | inferred |
| 164 | 0x46b4bc | (unique, 0x10000488, 8) = (register, 0x4048, 8) + (const, 0x3, 8) | (unique, 0x10000488, 8) | (register, 0x4048, 8), (const, 0x3, 8) | exact |
| 165 | 0x46b4c0 | (unique, 0x2800, 1) = int_sless((register, 0x40a8, 8), (const, 0x91, 8)) | (unique, 0x2800, 1) | (register, 0x40a8, 8), (const, 0x91, 8) | inferred |
| 166 | 0x46b4c0 | if ((unique, 0x2800, 1)) goto (ram, 0x46b4d0, 1) |  | (ram, 0x46b4d0, 1), (unique, 0x2800, 1) | inferred |
| 167 | 0x46b4c8 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000290, 8), (unique, 0x10000490, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000290, 8), (unique, 0x10000490, 8), (const, 0x1, 8) | inferred |
| 168 | 0x46b4c8 | *((unique, 0xbc00, 8)) = (const, 0x3, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3, 1) | exact |
| 169 | 0x46b4c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2d6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2d6, 4) | inferred |
| 170 | 0x46b4c8 | (unique, 0x10000290, 8) = ptrsub((const, 0x0, 8), (const, 0x9c0a8c, 8)) | (unique, 0x10000290, 8) | (const, 0x0, 8), (const, 0x9c0a8c, 8) | inferred |
| 171 | 0x46b4c8 | (unique, 0x10000490, 8) = (register, 0x4048, 8) + (const, 0x4, 8) | (unique, 0x10000490, 8) | (register, 0x4048, 8), (const, 0x4, 8) | exact |
| 172 | 0x46b4cc | branch((ram, 0x46b4d4, 1)) |  | (ram, 0x46b4d4, 1) | inferred |
| 173 | 0x46b4d0 | (unique, 0xbc00, 8) = ptradd((unique, 0x100002a0, 8), (unique, 0x10000498, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002a0, 8), (unique, 0x10000498, 8), (const, 0x1, 8) | inferred |
| 174 | 0x46b4d0 | *((unique, 0xbc00, 8)) = (const, 0x4, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x4, 1) | exact |
| 175 | 0x46b4d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2fa, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2fa, 4) | inferred |
| 176 | 0x46b4d0 | (unique, 0x100002a0, 8) = ptrsub((const, 0x0, 8), (const, 0x9c0a8c, 8)) | (unique, 0x100002a0, 8) | (const, 0x0, 8), (const, 0x9c0a8c, 8) | inferred |
| 177 | 0x46b4d0 | (unique, 0x10000498, 8) = (register, 0x4048, 8) + (const, 0x4, 8) | (unique, 0x10000498, 8) | (register, 0x4048, 8), (const, 0x4, 8) | exact |
| 178 | 0x46b4d4 | (register, 0x4058, 4) = trunc((register, 0x5000, 4)) | (register, 0x4058, 4) | (register, 0x5000, 4) | inferred |
| 179 | 0x46b4d4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 180 | 0x46b4d8 | (unique, 0x22f00, 4) = (ram, 0x9d0a8c, 4) + (const, 0x9, 4) | (unique, 0x22f00, 4) | (ram, 0x9d0a8c, 4), (const, 0x9, 4) | exact |
| 181 | 0x46b4e8 | (unique, 0xbc00, 8) = ptradd((unique, 0x100003d0, 8), (unique, 0x100004a0, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003d0, 8), (unique, 0x100004a0, 8), (const, 0x1, 8) | inferred |
| 182 | 0x46b4e8 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 183 | 0x46b4e8 | (unique, 0x74700, 1) = subpiece((register, 0x4058, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 184 | 0x46b4e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2e9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2e9, 4) | inferred |
| 185 | 0x46b4e8 | (unique, 0x100003d0, 8) = ptrsub((const, 0x0, 8), (const, 0x9c0a8c, 8)) | (unique, 0x100003d0, 8) | (const, 0x0, 8), (const, 0x9c0a8c, 8) | inferred |
| 186 | 0x46b4e8 | (unique, 0x100004a0, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x100004a0, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 187 | 0x46b4f0 | (unique, 0xbc00, 8) = ptradd((unique, 0x100002f0, 8), (unique, 0x100004a8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002f0, 8), (unique, 0x100004a8, 8), (const, 0x1, 8) | inferred |
| 188 | 0x46b4f0 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 189 | 0x46b4f0 | (unique, 0x74700, 1) = subpiece((unique, 0x1000067c, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x1000067c, 4), (const, 0x0, 4) | inferred |
| 190 | 0x46b4f0 | (ram, 0x9d0a8c, 4) = indirect((unique, 0x22f00, 4), (const, 0x2ee, 4)) | (ram, 0x9d0a8c, 4) | (unique, 0x22f00, 4), (const, 0x2ee, 4) | inferred |
| 191 | 0x46b4f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2ee, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2ee, 4) | inferred |
| 192 | 0x46b4f0 | (unique, 0x100002f0, 8) = ptrsub((const, 0x0, 8), (const, 0x9c0a8c, 8)) | (unique, 0x100002f0, 8) | (const, 0x0, 8), (const, 0x9c0a8c, 8) | inferred |
| 193 | 0x46b4f0 | (unique, 0x100004a8, 8) = (register, 0x4048, 8) + (const, 0x5, 8) | (unique, 0x100004a8, 8) | (register, 0x4048, 8), (const, 0x5, 8) | exact |
| 194 | 0x46b4f0 | (unique, 0x1000067c, 4) = int_right((unique, 0x10000710, 4), (const, 0x18, 4)) | (unique, 0x1000067c, 4) | (unique, 0x10000710, 4), (const, 0x18, 4) | inferred |
| 195 | 0x46b4f0 | (unique, 0x10000710, 4) = cast((register, 0x4058, 4)) | (unique, 0x10000710, 4) | (register, 0x4058, 4) | inferred |
| 196 | 0x46b4f4 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000330, 8), (unique, 0x100004b0, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000330, 8), (unique, 0x100004b0, 8), (const, 0x1, 8) | inferred |
| 197 | 0x46b4f4 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 198 | 0x46b4f4 | (unique, 0x74700, 1) = subpiece((unique, 0x10000680, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x10000680, 4), (const, 0x0, 4) | inferred |
| 199 | 0x46b4f4 | (ram, 0x9d0a8c, 4) = indirect((ram, 0x9d0a8c, 4), (const, 0x2f1, 4)) | (ram, 0x9d0a8c, 4) | (ram, 0x9d0a8c, 4), (const, 0x2f1, 4) | inferred |
| 200 | 0x46b4f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2f1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2f1, 4) | inferred |
| 201 | 0x46b4f4 | (unique, 0x10000330, 8) = ptrsub((const, 0x0, 8), (const, 0x9c0a8c, 8)) | (unique, 0x10000330, 8) | (const, 0x0, 8), (const, 0x9c0a8c, 8) | inferred |
| 202 | 0x46b4f4 | (unique, 0x100004b0, 8) = (register, 0x4048, 8) + (const, 0x6, 8) | (unique, 0x100004b0, 8) | (register, 0x4048, 8), (const, 0x6, 8) | exact |
| 203 | 0x46b4f4 | (unique, 0x10000680, 4) = int_right((unique, 0x10000714, 4), (const, 0x10, 4)) | (unique, 0x10000680, 4) | (unique, 0x10000714, 4), (const, 0x10, 4) | inferred |
| 204 | 0x46b4f4 | (unique, 0x10000714, 4) = cast((register, 0x4058, 4)) | (unique, 0x10000714, 4) | (register, 0x4058, 4) | inferred |
| 205 | 0x46b4f8 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000380, 8), (unique, 0x100004b8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000380, 8), (unique, 0x100004b8, 8), (const, 0x1, 8) | inferred |
| 206 | 0x46b4f8 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 207 | 0x46b4f8 | (unique, 0x74700, 1) = subpiece((unique, 0x10000684, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x10000684, 4), (const, 0x0, 4) | inferred |
| 208 | 0x46b4f8 | (ram, 0x9d0a8c, 4) = indirect((ram, 0x9d0a8c, 4), (const, 0x2f4, 4)) | (ram, 0x9d0a8c, 4) | (ram, 0x9d0a8c, 4), (const, 0x2f4, 4) | inferred |
| 209 | 0x46b4f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2f4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2f4, 4) | inferred |
| 210 | 0x46b4f8 | (unique, 0x10000380, 8) = ptrsub((const, 0x0, 8), (const, 0x9c0a8c, 8)) | (unique, 0x10000380, 8) | (const, 0x0, 8), (const, 0x9c0a8c, 8) | inferred |
| 211 | 0x46b4f8 | (unique, 0x100004b8, 8) = (register, 0x4048, 8) + (const, 0x7, 8) | (unique, 0x100004b8, 8) | (register, 0x4048, 8), (const, 0x7, 8) | exact |
| 212 | 0x46b4f8 | (unique, 0x10000684, 4) = int_right((unique, 0x10000718, 4), (const, 0x8, 4)) | (unique, 0x10000684, 4) | (unique, 0x10000718, 4), (const, 0x8, 4) | inferred |
| 213 | 0x46b4f8 | (unique, 0x10000718, 4) = cast((register, 0x4058, 4)) | (unique, 0x10000718, 4) | (register, 0x4058, 4) | inferred |
| 214 | 0x46b4fc | *((unique, 0x1000071c, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000071c, 8), (register, 0x5000, 4) | exact |
| 215 | 0x46b4fc | (ram, 0x9d0a8c, 4) = indirect((ram, 0x9d0a8c, 4), (const, 0x2f6, 4)) | (ram, 0x9d0a8c, 4) | (ram, 0x9d0a8c, 4), (const, 0x2f6, 4) | inferred |
| 216 | 0x46b4fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2f6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2f6, 4) | inferred |
| 217 | 0x46b4fc | (unique, 0x1000071c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 4)) | (unique, 0x1000071c, 8) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 218 | 0x46b500 | branch((ram, 0x46b684, 1)) |  | (ram, 0x46b684, 1) | inferred |
| 219 | 0x46b504 | (unique, 0x31500, 1) = int_equal((register, 0x40a8, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40a8, 4), (const, 0x0, 4) | inferred |
| 220 | 0x46b504 | if ((unique, 0x31500, 1)) goto (ram, 0x46b5a8, 1) |  | (ram, 0x46b5a8, 1), (unique, 0x31500, 1) | inferred |
| 221 | 0x46b504 | (register, 0x40a8, 4) = subpiece((register, 0x40a8, 8), (const, 0x0, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 222 | 0x46b504 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 223 | 0x46b504 | (ram, 0x9d0a8c, 4) = phi((ram, 0x9d0a8c, 4), (ram, 0x9d0a8c, 4)) | (ram, 0x9d0a8c, 4) | (ram, 0x9d0a8c, 4), (ram, 0x9d0a8c, 4) | inferred |
| 224 | 0x46b504 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 225 | 0x46b504 | (unique, 0x100006d4, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100006d4, 4) | (ram, 0xcdc558, 4) | inferred |
| 226 | 0x46b508 | (register, 0x108, 1) = int_equal((register, 0x40a8, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x40a8, 4), (const, 0x1, 4) | inferred |
| 227 | 0x46b50c | if ((register, 0x108, 1)) goto (ram, 0x46b618, 1) |  | (ram, 0x46b618, 1), (register, 0x108, 1) | inferred |
| 228 | 0x46b510 | (register, 0x108, 1) = int_equal((register, 0x40a8, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x40a8, 4), (const, 0x2, 4) | inferred |
| 229 | 0x46b514 | if ((register, 0x108, 1)) goto (ram, 0x46b39c, 1) |  | (ram, 0x46b39c, 1), (register, 0x108, 1) | inferred |
| 230 | 0x46b518 | (register, 0x40e0, 4) = copy((const, 0x0, 4)) | (register, 0x40e0, 4) | (const, 0x0, 4) | inferred |
| 231 | 0x46b51c | (register, 0x4098, 4) = copy((const, 0x0, 4)) | (register, 0x4098, 4) | (const, 0x0, 4) | inferred |
| 232 | 0x46b520 | (register, 0x40e0, 4) = phi((register, 0x40e0, 4), (unique, 0x34700, 4)) | (register, 0x40e0, 4) | (register, 0x40e0, 4), (unique, 0x34700, 4) | inferred |
| 233 | 0x46b520 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (unique, 0x22f00, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (unique, 0x22f00, 4) | inferred |
| 234 | 0x46b520 | (ram, 0x9d0a8c, 4) = phi((ram, 0x9d0a8c, 4), (ram, 0x9d0a8c, 4)) | (ram, 0x9d0a8c, 4) | (ram, 0x9d0a8c, 4), (ram, 0x9d0a8c, 4) | inferred |
| 235 | 0x46b520 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 236 | 0x46b524 | (register, 0x4000, 1) = (ram, 0x32ec60, 8)((register, 0x4000, 1)) | (register, 0x4000, 1) | (ram, 0x32ec60, 8), (register, 0x4000, 1) | inferred |
| 237 | 0x46b524 | (register, 0x4000, 1) = subpiece((register, 0x4098, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x4098, 4), (const, 0x0, 4) | inferred |
| 238 | 0x46b524 | (ram, 0x9d0a8c, 4) = indirect((ram, 0x9d0a8c, 4), (const, 0x73, 4)) | (ram, 0x9d0a8c, 4) | (ram, 0x9d0a8c, 4), (const, 0x73, 4) | inferred |
| 239 | 0x46b524 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x73, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x73, 4) | inferred |
| 240 | 0x46b528 | (register, 0x108, 1) = int_equal((register, 0x4000, 1), (const, 0xff, 1)) | (register, 0x108, 1) | (register, 0x4000, 1), (const, 0xff, 1) | inferred |
| 241 | 0x46b52c | (unique, 0x22f00, 4) = (register, 0x4098, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4098, 4), (const, 0x1, 4) | exact |
| 242 | 0x46b530 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 243 | 0x46b530 | (unique, 0x34700, 4) = (register, 0x40e0, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (register, 0x40e0, 4), (const, 0x1, 4) | exact |
| 244 | 0x46b530 | (unique, 0x34700, 4) = phi((register, 0x40e0, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x40e0, 4), (unique, 0x34700, 4) | inferred |
| 245 | 0x46b534 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (const, 0x64, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (const, 0x64, 4) | inferred |
| 246 | 0x46b538 | if ((register, 0x108, 1)) goto (ram, 0x46b520, 1) |  | (ram, 0x46b520, 1), (register, 0x108, 1) | inferred |
| 247 | 0x46b544 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x10000770, 8) | exact |
| 248 | 0x46b544 | (unique, 0x10000130, 8) = ptrsub((const, 0x0, 8), (const, 0x9bf120, 8)) | (unique, 0x10000130, 8) | (const, 0x0, 8), (const, 0x9bf120, 8) | inferred |
| 249 | 0x46b544 | (unique, 0x100005f8, 8) = ptradd((unique, 0x10000130, 8), (register, 0x40a8, 8), (const, 0x10, 8)) | (unique, 0x100005f8, 8) | (unique, 0x10000130, 8), (register, 0x40a8, 8), (const, 0x10, 8) | inferred |
| 250 | 0x46b544 | (register, 0x4040, 8) = ptrsub((unique, 0x100005f8, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (unique, 0x100005f8, 8), (const, 0xc, 8) | inferred |
| 251 | 0x46b544 | (unique, 0x10000770, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 4)) | (unique, 0x10000770, 8) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 252 | 0x46b548 | (register, 0x108, 1) = int_notequal((unique, 0x34700, 4), (unique, 0x49300, 4)) | (register, 0x108, 1) | (unique, 0x34700, 4), (unique, 0x49300, 4) | inferred |
| 253 | 0x46b54c | if ((register, 0x108, 1)) goto (ram, 0x46b684, 1) |  | (ram, 0x46b684, 1), (register, 0x108, 1) | inferred |
| 254 | 0x46b550 | (register, 0x4050, 8) = int_sext((ram, 0x9d0a8c, 4)) | (register, 0x4050, 8) | (ram, 0x9d0a8c, 4) | inferred |
| 255 | 0x46b554 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 256 | 0x46b554 | (unique, 0x100000d0, 8) = ptrsub((const, 0x0, 8), (const, 0x9bf120, 8)) | (unique, 0x100000d0, 8) | (const, 0x0, 8), (const, 0x9bf120, 8) | inferred |
| 257 | 0x46b554 | (unique, 0x10000608, 8) = ptradd((unique, 0x100000d0, 8), (register, 0x40a8, 8), (const, 0x10, 8)) | (unique, 0x10000608, 8) | (unique, 0x100000d0, 8), (register, 0x40a8, 8), (const, 0x10, 8) | inferred |
| 258 | 0x46b554 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000608, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000608, 8), (const, 0x4, 8) | inferred |
| 259 | 0x46b558 | *((unique, 0x10000778, 8)) = (unique, 0x34700, 4) |  | (const, 0x1b1, 4), (unique, 0x10000778, 8), (unique, 0x34700, 4) | exact |
| 260 | 0x46b558 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb5, 4) | inferred |
| 261 | 0x46b558 | (unique, 0x10000778, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 4)) | (unique, 0x10000778, 8) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 262 | 0x46b55c | (unique, 0x24100, 8) = ptradd((unique, 0x10000170, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000170, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 263 | 0x46b55c | (unique, 0x10000170, 8) = ptrsub((const, 0x0, 8), (const, 0x9c0a8c, 8)) | (unique, 0x10000170, 8) | (const, 0x0, 8), (const, 0x9c0a8c, 8) | inferred |
| 264 | 0x46b564 | *((unique, 0x24100, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74700, 1) | exact |
| 265 | 0x46b564 | (unique, 0x74700, 1) = subpiece((unique, 0x10000688, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x10000688, 4), (const, 0x0, 4) | inferred |
| 266 | 0x46b564 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc1, 4) | inferred |
| 267 | 0x46b564 | (unique, 0x10000688, 4) = int_right((unique, 0x10000780, 4), (const, 0x18, 4)) | (unique, 0x10000688, 4) | (unique, 0x10000780, 4), (const, 0x18, 4) | inferred |
| 268 | 0x46b564 | (unique, 0x10000780, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000780, 4) | (unique, 0x48f00, 4) | inferred |
| 269 | 0x46b56c | (unique, 0xbc00, 8) = ptradd((unique, 0x100001b0, 8), (unique, 0x100004d0, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001b0, 8), (unique, 0x100004d0, 8), (const, 0x1, 8) | inferred |
| 270 | 0x46b56c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 271 | 0x46b56c | (unique, 0x74700, 1) = subpiece((unique, 0x1000068c, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x1000068c, 4), (const, 0x0, 4) | inferred |
| 272 | 0x46b56c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc6, 4) | inferred |
| 273 | 0x46b56c | (unique, 0x100001b0, 8) = ptrsub((const, 0x0, 8), (const, 0x9c0a8c, 8)) | (unique, 0x100001b0, 8) | (const, 0x0, 8), (const, 0x9c0a8c, 8) | inferred |
| 274 | 0x46b56c | (unique, 0x100004d0, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x100004d0, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 275 | 0x46b56c | (unique, 0x1000068c, 4) = int_right((unique, 0x10000784, 4), (const, 0x10, 4)) | (unique, 0x1000068c, 4) | (unique, 0x10000784, 4), (const, 0x10, 4) | inferred |
| 276 | 0x46b56c | (unique, 0x10000784, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000784, 4) | (unique, 0x48f00, 4) | inferred |
| 277 | 0x46b574 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000200, 8), (unique, 0x100004d8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000200, 8), (unique, 0x100004d8, 8), (const, 0x1, 8) | inferred |
| 278 | 0x46b574 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 279 | 0x46b574 | (unique, 0x74700, 1) = subpiece((unique, 0x10000690, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x10000690, 4), (const, 0x0, 4) | inferred |
| 280 | 0x46b574 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xcb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xcb, 4) | inferred |
| 281 | 0x46b574 | (unique, 0x10000200, 8) = ptrsub((const, 0x0, 8), (const, 0x9c0a8c, 8)) | (unique, 0x10000200, 8) | (const, 0x0, 8), (const, 0x9c0a8c, 8) | inferred |
| 282 | 0x46b574 | (unique, 0x100004d8, 8) = (register, 0x4050, 8) + (const, 0x2, 8) | (unique, 0x100004d8, 8) | (register, 0x4050, 8), (const, 0x2, 8) | exact |
| 283 | 0x46b574 | (unique, 0x10000690, 4) = int_right((unique, 0x10000788, 4), (const, 0x8, 4)) | (unique, 0x10000690, 4) | (unique, 0x10000788, 4), (const, 0x8, 4) | inferred |
| 284 | 0x46b574 | (unique, 0x10000788, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000788, 4) | (unique, 0x48f00, 4) | inferred |
| 285 | 0x46b57c | (unique, 0xbc00, 8) = ptradd((unique, 0x10000250, 8), (unique, 0x100004e0, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000250, 8), (unique, 0x100004e0, 8), (const, 0x1, 8) | inferred |
| 286 | 0x46b57c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 287 | 0x46b57c | (unique, 0x74700, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 288 | 0x46b57c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd0, 4) | inferred |
| 289 | 0x46b57c | (unique, 0x10000250, 8) = ptrsub((const, 0x0, 8), (const, 0x9c0a8c, 8)) | (unique, 0x10000250, 8) | (const, 0x0, 8), (const, 0x9c0a8c, 8) | inferred |
| 290 | 0x46b57c | (unique, 0x100004e0, 8) = (register, 0x4050, 8) + (const, 0x3, 8) | (unique, 0x100004e0, 8) | (register, 0x4050, 8), (const, 0x3, 8) | exact |
| 291 | 0x46b584 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000300, 8), (unique, 0x100004e8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000300, 8), (unique, 0x100004e8, 8), (const, 0x1, 8) | inferred |
| 292 | 0x46b584 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 293 | 0x46b584 | (unique, 0x74700, 1) = subpiece((unique, 0x10000694, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x10000694, 4), (const, 0x0, 4) | inferred |
| 294 | 0x46b584 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd5, 4) | inferred |
| 295 | 0x46b584 | (unique, 0x10000300, 8) = ptrsub((const, 0x0, 8), (const, 0x9c0a8c, 8)) | (unique, 0x10000300, 8) | (const, 0x0, 8), (const, 0x9c0a8c, 8) | inferred |
| 296 | 0x46b584 | (unique, 0x100004e8, 8) = (register, 0x4050, 8) + (const, 0x5, 8) | (unique, 0x100004e8, 8) | (register, 0x4050, 8), (const, 0x5, 8) | exact |
| 297 | 0x46b584 | (unique, 0x10000694, 4) = int_right((unique, 0x1000078c, 4), (const, 0x18, 4)) | (unique, 0x10000694, 4) | (unique, 0x1000078c, 4), (const, 0x18, 4) | inferred |
| 298 | 0x46b584 | (unique, 0x1000078c, 4) = cast((unique, 0x34700, 4)) | (unique, 0x1000078c, 4) | (unique, 0x34700, 4) | inferred |
| 299 | 0x46b58c | (unique, 0x22f00, 4) = (ram, 0x9d0a8c, 4) + (const, 0x9, 4) | (unique, 0x22f00, 4) | (ram, 0x9d0a8c, 4), (const, 0x9, 4) | exact |
| 300 | 0x46b590 | (unique, 0xbc00, 8) = ptradd((unique, 0x100002b0, 8), (unique, 0x100004f0, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002b0, 8), (unique, 0x100004f0, 8), (const, 0x1, 8) | inferred |
| 301 | 0x46b590 | *((unique, 0xbc00, 8)) = (const, 0x4, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x4, 1) | exact |
| 302 | 0x46b590 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe1, 4) | inferred |
| 303 | 0x46b590 | (unique, 0x100002b0, 8) = ptrsub((const, 0x0, 8), (const, 0x9c0a8c, 8)) | (unique, 0x100002b0, 8) | (const, 0x0, 8), (const, 0x9c0a8c, 8) | inferred |
| 304 | 0x46b590 | (unique, 0x100004f0, 8) = (register, 0x4050, 8) + (const, 0x4, 8) | (unique, 0x100004f0, 8) | (register, 0x4050, 8), (const, 0x4, 8) | exact |
| 305 | 0x46b594 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000340, 8), (unique, 0x100004f8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000340, 8), (unique, 0x100004f8, 8), (const, 0x1, 8) | inferred |
| 306 | 0x46b594 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 307 | 0x46b594 | (unique, 0x74700, 1) = subpiece((unique, 0x10000698, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x10000698, 4), (const, 0x0, 4) | inferred |
| 308 | 0x46b594 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe4, 4) | inferred |
| 309 | 0x46b594 | (unique, 0x10000340, 8) = ptrsub((const, 0x0, 8), (const, 0x9c0a8c, 8)) | (unique, 0x10000340, 8) | (const, 0x0, 8), (const, 0x9c0a8c, 8) | inferred |
| 310 | 0x46b594 | (unique, 0x100004f8, 8) = (register, 0x4050, 8) + (const, 0x6, 8) | (unique, 0x100004f8, 8) | (register, 0x4050, 8), (const, 0x6, 8) | exact |
| 311 | 0x46b594 | (unique, 0x10000698, 4) = int_right((unique, 0x10000790, 4), (const, 0x10, 4)) | (unique, 0x10000698, 4) | (unique, 0x10000790, 4), (const, 0x10, 4) | inferred |
| 312 | 0x46b594 | (unique, 0x10000790, 4) = cast((unique, 0x34700, 4)) | (unique, 0x10000790, 4) | (unique, 0x34700, 4) | inferred |
| 313 | 0x46b598 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000390, 8), (unique, 0x10000500, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000390, 8), (unique, 0x10000500, 8), (const, 0x1, 8) | inferred |
| 314 | 0x46b598 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 315 | 0x46b598 | (unique, 0x74700, 1) = subpiece((unique, 0x1000069c, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x1000069c, 4), (const, 0x0, 4) | inferred |
| 316 | 0x46b598 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe7, 4) | inferred |
| 317 | 0x46b598 | (unique, 0x10000390, 8) = ptrsub((const, 0x0, 8), (const, 0x9c0a8c, 8)) | (unique, 0x10000390, 8) | (const, 0x0, 8), (const, 0x9c0a8c, 8) | inferred |
| 318 | 0x46b598 | (unique, 0x10000500, 8) = (register, 0x4050, 8) + (const, 0x7, 8) | (unique, 0x10000500, 8) | (register, 0x4050, 8), (const, 0x7, 8) | exact |
| 319 | 0x46b598 | (unique, 0x1000069c, 4) = int_right((unique, 0x10000794, 4), (const, 0x8, 4)) | (unique, 0x1000069c, 4) | (unique, 0x10000794, 4), (const, 0x8, 4) | inferred |
| 320 | 0x46b598 | (unique, 0x10000794, 4) = cast((unique, 0x34700, 4)) | (unique, 0x10000794, 4) | (unique, 0x34700, 4) | inferred |
| 321 | 0x46b59c | (unique, 0xbc00, 8) = ptradd((unique, 0x100003e0, 8), (unique, 0x10000508, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003e0, 8), (unique, 0x10000508, 8), (const, 0x1, 8) | inferred |
| 322 | 0x46b59c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 323 | 0x46b59c | (unique, 0x74700, 1) = subpiece((unique, 0x34700, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x34700, 4), (const, 0x0, 4) | inferred |
| 324 | 0x46b59c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xea, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xea, 4) | inferred |
| 325 | 0x46b59c | (unique, 0x100003e0, 8) = ptrsub((const, 0x0, 8), (const, 0x9c0a8c, 8)) | (unique, 0x100003e0, 8) | (const, 0x0, 8), (const, 0x9c0a8c, 8) | inferred |
| 326 | 0x46b59c | (unique, 0x10000508, 8) = (register, 0x4050, 8) + (const, 0x8, 8) | (unique, 0x10000508, 8) | (register, 0x4050, 8), (const, 0x8, 8) | exact |
| 327 | 0x46b5a4 | branch((ram, 0x46b684, 1)) |  | (ram, 0x46b684, 1) | inferred |
| 328 | 0x46b5a8 | (register, 0x5000, 4) = (ram, 0x32a2c0, 8)() | (register, 0x5000, 4) | (ram, 0x32a2c0, 8) | inferred |
| 329 | 0x46b5a8 | (ram, 0x9d0a8c, 4) = indirect((ram, 0x9d0a8c, 4), (const, 0x34c, 4)) | (ram, 0x9d0a8c, 4) | (ram, 0x9d0a8c, 4), (const, 0x34c, 4) | inferred |
| 330 | 0x46b5a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x34c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x34c, 4) | inferred |
| 331 | 0x46b5b4 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x100006d8, 8) | exact |
| 332 | 0x46b5b4 | (unique, 0x10000140, 8) = ptrsub((const, 0x0, 8), (const, 0x9bf120, 8)) | (unique, 0x10000140, 8) | (const, 0x0, 8), (const, 0x9bf120, 8) | inferred |
| 333 | 0x46b5b4 | (unique, 0x10000618, 8) = ptradd((unique, 0x10000140, 8), (register, 0x40a8, 8), (const, 0x10, 8)) | (unique, 0x10000618, 8) | (unique, 0x10000140, 8), (register, 0x40a8, 8), (const, 0x10, 8) | inferred |
| 334 | 0x46b5b4 | (register, 0x4040, 8) = ptrsub((unique, 0x10000618, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (unique, 0x10000618, 8), (const, 0xc, 8) | inferred |
| 335 | 0x46b5b4 | (unique, 0x100006d8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 4)) | (unique, 0x100006d8, 8) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 336 | 0x46b5b8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 337 | 0x46b5bc | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 338 | 0x46b5c0 | (register, 0x108, 1) = int_notequal((unique, 0x49300, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (unique, 0x49300, 4), (register, 0x4048, 4) | inferred |
| 339 | 0x46b5c4 | if ((register, 0x108, 1)) goto (ram, 0x46b684, 1) |  | (ram, 0x46b684, 1), (register, 0x108, 1) | inferred |
| 340 | 0x46b5c8 | (register, 0x4058, 8) = int_sext((ram, 0x9d0a8c, 4)) | (register, 0x4058, 8) | (ram, 0x9d0a8c, 4) | inferred |
| 341 | 0x46b5c8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 342 | 0x46b5c8 | (unique, 0x10000070, 4) = phi((unique, 0x48f00, 4), (register, 0x4048, 4)) | (unique, 0x10000070, 4) | (unique, 0x48f00, 4), (register, 0x4048, 4) | inferred |
| 343 | 0x46b5c8 | (ram, 0x9d0a8c, 4) = phi((ram, 0x9d0a8c, 4), (ram, 0x9d0a8c, 4)) | (ram, 0x9d0a8c, 4) | (ram, 0x9d0a8c, 4), (ram, 0x9d0a8c, 4) | inferred |
| 344 | 0x46b5c8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 345 | 0x46b5cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 346 | 0x46b5cc | (unique, 0x100000e0, 8) = ptrsub((const, 0x0, 8), (const, 0x9bf120, 8)) | (unique, 0x100000e0, 8) | (const, 0x0, 8), (const, 0x9bf120, 8) | inferred |
| 347 | 0x46b5cc | (unique, 0x10000628, 8) = ptradd((unique, 0x100000e0, 8), (register, 0x40a8, 8), (const, 0x10, 8)) | (unique, 0x10000628, 8) | (unique, 0x100000e0, 8), (register, 0x40a8, 8), (const, 0x10, 8) | inferred |
| 348 | 0x46b5cc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000628, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000628, 8), (const, 0x4, 8) | inferred |
| 349 | 0x46b5d0 | *((unique, 0x1000072c, 8)) = (unique, 0x10000070, 4) |  | (const, 0x1b1, 4), (unique, 0x1000072c, 8), (unique, 0x10000070, 4) | exact |
| 350 | 0x46b5d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x225, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x225, 4) | inferred |
| 351 | 0x46b5d0 | (unique, 0x1000072c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 4)) | (unique, 0x1000072c, 8) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 352 | 0x46b5d4 | (unique, 0x24100, 8) = ptradd((unique, 0x10000178, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000178, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 353 | 0x46b5d4 | (unique, 0x10000178, 8) = ptrsub((const, 0x0, 8), (const, 0x9c0a8c, 8)) | (unique, 0x10000178, 8) | (const, 0x0, 8), (const, 0x9c0a8c, 8) | inferred |
| 354 | 0x46b5dc | *((unique, 0x24100, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74700, 1) | exact |
| 355 | 0x46b5dc | (unique, 0x74700, 1) = subpiece((unique, 0x100006a0, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x100006a0, 4), (const, 0x0, 4) | inferred |
| 356 | 0x46b5dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x231, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x231, 4) | inferred |
| 357 | 0x46b5dc | (unique, 0x100006a0, 4) = int_right((unique, 0x10000734, 4), (const, 0x18, 4)) | (unique, 0x100006a0, 4) | (unique, 0x10000734, 4), (const, 0x18, 4) | inferred |
| 358 | 0x46b5dc | (unique, 0x10000734, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000734, 4) | (unique, 0x48f00, 4) | inferred |
| 359 | 0x46b5e4 | (unique, 0xbc00, 8) = ptradd((unique, 0x100001c0, 8), (unique, 0x10000520, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001c0, 8), (unique, 0x10000520, 8), (const, 0x1, 8) | inferred |
| 360 | 0x46b5e4 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 361 | 0x46b5e4 | (unique, 0x74700, 1) = subpiece((unique, 0x100006a4, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x100006a4, 4), (const, 0x0, 4) | inferred |
| 362 | 0x46b5e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x236, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x236, 4) | inferred |
| 363 | 0x46b5e4 | (unique, 0x100001c0, 8) = ptrsub((const, 0x0, 8), (const, 0x9c0a8c, 8)) | (unique, 0x100001c0, 8) | (const, 0x0, 8), (const, 0x9c0a8c, 8) | inferred |
| 364 | 0x46b5e4 | (unique, 0x10000520, 8) = (register, 0x4058, 8) + (const, 0x1, 8) | (unique, 0x10000520, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 365 | 0x46b5e4 | (unique, 0x100006a4, 4) = int_right((unique, 0x10000738, 4), (const, 0x10, 4)) | (unique, 0x100006a4, 4) | (unique, 0x10000738, 4), (const, 0x10, 4) | inferred |
| 366 | 0x46b5e4 | (unique, 0x10000738, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000738, 4) | (unique, 0x48f00, 4) | inferred |
| 367 | 0x46b5ec | (unique, 0xbc00, 8) = ptradd((unique, 0x10000210, 8), (unique, 0x10000528, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000210, 8), (unique, 0x10000528, 8), (const, 0x1, 8) | inferred |
| 368 | 0x46b5ec | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 369 | 0x46b5ec | (unique, 0x74700, 1) = subpiece((unique, 0x100006a8, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x100006a8, 4), (const, 0x0, 4) | inferred |
| 370 | 0x46b5ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x23b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x23b, 4) | inferred |
| 371 | 0x46b5ec | (unique, 0x10000210, 8) = ptrsub((const, 0x0, 8), (const, 0x9c0a8c, 8)) | (unique, 0x10000210, 8) | (const, 0x0, 8), (const, 0x9c0a8c, 8) | inferred |
| 372 | 0x46b5ec | (unique, 0x10000528, 8) = (register, 0x4058, 8) + (const, 0x2, 8) | (unique, 0x10000528, 8) | (register, 0x4058, 8), (const, 0x2, 8) | exact |
| 373 | 0x46b5ec | (unique, 0x100006a8, 4) = int_right((unique, 0x1000073c, 4), (const, 0x8, 4)) | (unique, 0x100006a8, 4) | (unique, 0x1000073c, 4), (const, 0x8, 4) | inferred |
| 374 | 0x46b5ec | (unique, 0x1000073c, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000073c, 4) | (unique, 0x48f00, 4) | inferred |
| 375 | 0x46b5f4 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000260, 8), (unique, 0x10000530, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000260, 8), (unique, 0x10000530, 8), (const, 0x1, 8) | inferred |
| 376 | 0x46b5f4 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 377 | 0x46b5f4 | (unique, 0x74700, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 378 | 0x46b5f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x240, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x240, 4) | inferred |
| 379 | 0x46b5f4 | (unique, 0x10000260, 8) = ptrsub((const, 0x0, 8), (const, 0x9c0a8c, 8)) | (unique, 0x10000260, 8) | (const, 0x0, 8), (const, 0x9c0a8c, 8) | inferred |
| 380 | 0x46b5f4 | (unique, 0x10000530, 8) = (register, 0x4058, 8) + (const, 0x3, 8) | (unique, 0x10000530, 8) | (register, 0x4058, 8), (const, 0x3, 8) | exact |
| 381 | 0x46b5fc | (unique, 0xbc00, 8) = ptradd((unique, 0x10000310, 8), (unique, 0x10000538, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000310, 8), (unique, 0x10000538, 8), (const, 0x1, 8) | inferred |
| 382 | 0x46b5fc | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 383 | 0x46b5fc | (unique, 0x74700, 1) = subpiece((unique, 0x100006ac, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x100006ac, 4), (const, 0x0, 4) | inferred |
| 384 | 0x46b5fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x245, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x245, 4) | inferred |
| 385 | 0x46b5fc | (unique, 0x10000310, 8) = ptrsub((const, 0x0, 8), (const, 0x9c0a8c, 8)) | (unique, 0x10000310, 8) | (const, 0x0, 8), (const, 0x9c0a8c, 8) | inferred |
| 386 | 0x46b5fc | (unique, 0x10000538, 8) = (register, 0x4058, 8) + (const, 0x5, 8) | (unique, 0x10000538, 8) | (register, 0x4058, 8), (const, 0x5, 8) | exact |
| 387 | 0x46b5fc | (unique, 0x100006ac, 4) = int_right((unique, 0x10000070, 4), (const, 0x18, 4)) | (unique, 0x100006ac, 4) | (unique, 0x10000070, 4), (const, 0x18, 4) | inferred |
| 388 | 0x46b604 | (register, 0x4058, 4) = (unique, 0x4cd00, 4) + (const, 0x9, 4) | (register, 0x4058, 4) | (unique, 0x4cd00, 4), (const, 0x9, 4) | exact |
| 389 | 0x46b608 | (unique, 0xbc00, 8) = ptradd((unique, 0x100002c0, 8), (unique, 0x10000540, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002c0, 8), (unique, 0x10000540, 8), (const, 0x1, 8) | inferred |
| 390 | 0x46b608 | *((unique, 0xbc00, 8)) = (const, 0x4, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x4, 1) | exact |
| 391 | 0x46b608 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x251, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x251, 4) | inferred |
| 392 | 0x46b608 | (unique, 0x100002c0, 8) = ptrsub((const, 0x0, 8), (const, 0x9c0a8c, 8)) | (unique, 0x100002c0, 8) | (const, 0x0, 8), (const, 0x9c0a8c, 8) | inferred |
| 393 | 0x46b608 | (unique, 0x10000540, 8) = (register, 0x4058, 8) + (const, 0x4, 8) | (unique, 0x10000540, 8) | (register, 0x4058, 8), (const, 0x4, 8) | exact |
| 394 | 0x46b60c | (unique, 0xbc00, 8) = ptradd((unique, 0x10000350, 8), (unique, 0x10000548, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000350, 8), (unique, 0x10000548, 8), (const, 0x1, 8) | inferred |
| 395 | 0x46b60c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 396 | 0x46b60c | (unique, 0x74700, 1) = subpiece((unique, 0x100006b0, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x100006b0, 4), (const, 0x0, 4) | inferred |
| 397 | 0x46b60c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x254, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x254, 4) | inferred |
| 398 | 0x46b60c | (unique, 0x10000350, 8) = ptrsub((const, 0x0, 8), (const, 0x9c0a8c, 8)) | (unique, 0x10000350, 8) | (const, 0x0, 8), (const, 0x9c0a8c, 8) | inferred |
| 399 | 0x46b60c | (unique, 0x10000548, 8) = (register, 0x4058, 8) + (const, 0x6, 8) | (unique, 0x10000548, 8) | (register, 0x4058, 8), (const, 0x6, 8) | exact |
| 400 | 0x46b60c | (unique, 0x100006b0, 4) = int_right((unique, 0x10000070, 4), (const, 0x10, 4)) | (unique, 0x100006b0, 4) | (unique, 0x10000070, 4), (const, 0x10, 4) | inferred |
| 401 | 0x46b610 | (unique, 0xbc00, 8) = ptradd((unique, 0x100003a0, 8), (unique, 0x10000550, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003a0, 8), (unique, 0x10000550, 8), (const, 0x1, 8) | inferred |
| 402 | 0x46b610 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 403 | 0x46b610 | (unique, 0x74700, 1) = subpiece((unique, 0x100006b4, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x100006b4, 4), (const, 0x0, 4) | inferred |
| 404 | 0x46b610 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x257, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x257, 4) | inferred |
| 405 | 0x46b610 | (unique, 0x100003a0, 8) = ptrsub((const, 0x0, 8), (const, 0x9c0a8c, 8)) | (unique, 0x100003a0, 8) | (const, 0x0, 8), (const, 0x9c0a8c, 8) | inferred |
| 406 | 0x46b610 | (unique, 0x10000550, 8) = (register, 0x4058, 8) + (const, 0x7, 8) | (unique, 0x10000550, 8) | (register, 0x4058, 8), (const, 0x7, 8) | exact |
| 407 | 0x46b610 | (unique, 0x100006b4, 4) = int_right((unique, 0x10000070, 4), (const, 0x8, 4)) | (unique, 0x100006b4, 4) | (unique, 0x10000070, 4), (const, 0x8, 4) | inferred |
| 408 | 0x46b614 | branch((ram, 0x46b67c, 1)) |  | (ram, 0x46b67c, 1) | inferred |
| 409 | 0x46b624 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x100006e0, 8) | exact |
| 410 | 0x46b624 | (unique, 0x10000150, 8) = ptrsub((const, 0x0, 8), (const, 0x9bf120, 8)) | (unique, 0x10000150, 8) | (const, 0x0, 8), (const, 0x9bf120, 8) | inferred |
| 411 | 0x46b624 | (unique, 0x10000638, 8) = ptradd((unique, 0x10000150, 8), (register, 0x40a8, 8), (const, 0x10, 8)) | (unique, 0x10000638, 8) | (unique, 0x10000150, 8), (register, 0x40a8, 8), (const, 0x10, 8) | inferred |
| 412 | 0x46b624 | (register, 0x4040, 8) = ptrsub((unique, 0x10000638, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (unique, 0x10000638, 8), (const, 0xc, 8) | inferred |
| 413 | 0x46b624 | (unique, 0x100006e0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 4)) | (unique, 0x100006e0, 8) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 414 | 0x46b62c | (register, 0x4048, 4) = int_div((ram, 0xcdc558, 4), (const, 0x3e8, 4)) | (register, 0x4048, 4) | (ram, 0xcdc558, 4), (const, 0x3e8, 4) | inferred |
| 415 | 0x46b630 | (register, 0x108, 1) = int_notequal((register, 0x4048, 4), (unique, 0x49300, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (unique, 0x49300, 4) | inferred |
| 416 | 0x46b630 | (register, 0x4048, 4) = int_div((ram, 0xcdc558, 4), (const, 0x3e8, 4)) | (register, 0x4048, 4) | (ram, 0xcdc558, 4), (const, 0x3e8, 4) | inferred |
| 417 | 0x46b634 | if ((register, 0x108, 1)) goto (ram, 0x46b684, 1) |  | (ram, 0x46b684, 1), (register, 0x108, 1) | inferred |
| 418 | 0x46b638 | (register, 0x4058, 8) = int_sext((ram, 0x9d0a8c, 4)) | (register, 0x4058, 8) | (ram, 0x9d0a8c, 4) | inferred |
| 419 | 0x46b63c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 420 | 0x46b63c | (unique, 0x100000f0, 8) = ptrsub((const, 0x0, 8), (const, 0x9bf120, 8)) | (unique, 0x100000f0, 8) | (const, 0x0, 8), (const, 0x9bf120, 8) | inferred |
| 421 | 0x46b63c | (unique, 0x10000648, 8) = ptradd((unique, 0x100000f0, 8), (register, 0x40a8, 8), (const, 0x10, 8)) | (unique, 0x10000648, 8) | (unique, 0x100000f0, 8), (register, 0x40a8, 8), (const, 0x10, 8) | inferred |
| 422 | 0x46b63c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000648, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000648, 8), (const, 0x4, 8) | inferred |
| 423 | 0x46b640 | *((unique, 0x100006e8, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0x100006e8, 8), (register, 0x4048, 4) | exact |
| 424 | 0x46b640 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x31d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x31d, 4) | inferred |
| 425 | 0x46b640 | (unique, 0x100006e8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 4)) | (unique, 0x100006e8, 8) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 426 | 0x46b644 | (unique, 0x24100, 8) = ptradd((unique, 0x10000180, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000180, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 427 | 0x46b644 | (unique, 0x10000180, 8) = ptrsub((const, 0x0, 8), (const, 0x9c0a8c, 8)) | (unique, 0x10000180, 8) | (const, 0x0, 8), (const, 0x9c0a8c, 8) | inferred |
| 428 | 0x46b64c | *((unique, 0x24100, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74700, 1) | exact |
| 429 | 0x46b64c | (unique, 0x74700, 1) = subpiece((unique, 0x100006b8, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x100006b8, 4), (const, 0x0, 4) | inferred |
| 430 | 0x46b64c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x329, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x329, 4) | inferred |
| 431 | 0x46b64c | (unique, 0x100006b8, 4) = int_right((unique, 0x100006f0, 4), (const, 0x18, 4)) | (unique, 0x100006b8, 4) | (unique, 0x100006f0, 4), (const, 0x18, 4) | inferred |
| 432 | 0x46b64c | (unique, 0x100006f0, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100006f0, 4) | (unique, 0x48f00, 4) | inferred |
| 433 | 0x46b654 | (unique, 0xbc00, 8) = ptradd((unique, 0x100001d0, 8), (unique, 0x10000568, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001d0, 8), (unique, 0x10000568, 8), (const, 0x1, 8) | inferred |
| 434 | 0x46b654 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 435 | 0x46b654 | (unique, 0x74700, 1) = subpiece((unique, 0x100006bc, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x100006bc, 4), (const, 0x0, 4) | inferred |
| 436 | 0x46b654 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x32e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x32e, 4) | inferred |
| 437 | 0x46b654 | (unique, 0x100001d0, 8) = ptrsub((const, 0x0, 8), (const, 0x9c0a8c, 8)) | (unique, 0x100001d0, 8) | (const, 0x0, 8), (const, 0x9c0a8c, 8) | inferred |
| 438 | 0x46b654 | (unique, 0x10000568, 8) = (register, 0x4058, 8) + (const, 0x1, 8) | (unique, 0x10000568, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 439 | 0x46b654 | (unique, 0x100006bc, 4) = int_right((unique, 0x100006f4, 4), (const, 0x10, 4)) | (unique, 0x100006bc, 4) | (unique, 0x100006f4, 4), (const, 0x10, 4) | inferred |
| 440 | 0x46b654 | (unique, 0x100006f4, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100006f4, 4) | (unique, 0x48f00, 4) | inferred |
| 441 | 0x46b65c | (unique, 0xbc00, 8) = ptradd((unique, 0x10000220, 8), (unique, 0x10000570, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000220, 8), (unique, 0x10000570, 8), (const, 0x1, 8) | inferred |
| 442 | 0x46b65c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 443 | 0x46b65c | (unique, 0x74700, 1) = subpiece((unique, 0x100006c0, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x100006c0, 4), (const, 0x0, 4) | inferred |
| 444 | 0x46b65c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x333, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x333, 4) | inferred |
| 445 | 0x46b65c | (unique, 0x10000220, 8) = ptrsub((const, 0x0, 8), (const, 0x9c0a8c, 8)) | (unique, 0x10000220, 8) | (const, 0x0, 8), (const, 0x9c0a8c, 8) | inferred |
| 446 | 0x46b65c | (unique, 0x10000570, 8) = (register, 0x4058, 8) + (const, 0x2, 8) | (unique, 0x10000570, 8) | (register, 0x4058, 8), (const, 0x2, 8) | exact |
| 447 | 0x46b65c | (unique, 0x100006c0, 4) = int_right((unique, 0x100006f8, 4), (const, 0x8, 4)) | (unique, 0x100006c0, 4) | (unique, 0x100006f8, 4), (const, 0x8, 4) | inferred |
| 448 | 0x46b65c | (unique, 0x100006f8, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100006f8, 4) | (unique, 0x48f00, 4) | inferred |
| 449 | 0x46b660 | (unique, 0x50c00, 4) = int_div((unique, 0x100006d4, 4), (const, 0x3e80000, 4)) | (unique, 0x50c00, 4) | (unique, 0x100006d4, 4), (const, 0x3e80000, 4) | inferred |
| 450 | 0x46b664 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000270, 8), (unique, 0x10000578, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000270, 8), (unique, 0x10000578, 8), (const, 0x1, 8) | inferred |
| 451 | 0x46b664 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 452 | 0x46b664 | (unique, 0x74700, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 453 | 0x46b664 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x338, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x338, 4) | inferred |
| 454 | 0x46b664 | (unique, 0x10000270, 8) = ptrsub((const, 0x0, 8), (const, 0x9c0a8c, 8)) | (unique, 0x10000270, 8) | (const, 0x0, 8), (const, 0x9c0a8c, 8) | inferred |
| 455 | 0x46b664 | (unique, 0x10000578, 8) = (register, 0x4058, 8) + (const, 0x3, 8) | (unique, 0x10000578, 8) | (register, 0x4058, 8), (const, 0x3, 8) | exact |
| 456 | 0x46b668 | (unique, 0x50c00, 4) = int_div((unique, 0x100006d4, 4), (const, 0x3e800, 4)) | (unique, 0x50c00, 4) | (unique, 0x100006d4, 4), (const, 0x3e800, 4) | inferred |
| 457 | 0x46b670 | (unique, 0xbe00, 8) = ptradd((unique, 0x100002d0, 8), (unique, 0x10000580, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002d0, 8), (unique, 0x10000580, 8), (const, 0x1, 8) | inferred |
| 458 | 0x46b670 | *((unique, 0x100006c4, 8)) = (const, 0x4, 1) |  | (const, 0x1b1, 4), (unique, 0x100006c4, 8), (const, 0x4, 1) | exact |
| 459 | 0x46b670 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x344, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x344, 4) | inferred |
| 460 | 0x46b670 | (unique, 0x100002d0, 8) = ptrsub((const, 0x0, 8), (const, 0x9c0a8c, 8)) | (unique, 0x100002d0, 8) | (const, 0x0, 8), (const, 0x9c0a8c, 8) | inferred |
| 461 | 0x46b670 | (unique, 0x10000580, 8) = (register, 0x4058, 8) + (const, 0x4, 8) | (unique, 0x10000580, 8) | (register, 0x4058, 8), (const, 0x4, 8) | exact |
| 462 | 0x46b670 | (unique, 0x100006c4, 8) = ptradd((unique, 0xbe00, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x100006c4, 8) | (unique, 0xbe00, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 463 | 0x46b670 | (unique, 0x100006cc, 8) = ptradd((unique, 0xbe00, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100006cc, 8) | (unique, 0xbe00, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 464 | 0x46b670 | *((unique, 0x100006cc, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100006cc, 8), (const, 0x0, 1) | exact |
| 465 | 0x46b674 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000360, 8), (unique, 0x10000588, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000360, 8), (unique, 0x10000588, 8), (const, 0x1, 8) | inferred |
| 466 | 0x46b674 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 467 | 0x46b674 | (unique, 0x74700, 1) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 468 | 0x46b674 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x347, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x347, 4) | inferred |
| 469 | 0x46b674 | (unique, 0x10000360, 8) = ptrsub((const, 0x0, 8), (const, 0x9c0a8c, 8)) | (unique, 0x10000360, 8) | (const, 0x0, 8), (const, 0x9c0a8c, 8) | inferred |
| 470 | 0x46b674 | (unique, 0x10000588, 8) = (register, 0x4058, 8) + (const, 0x6, 8) | (unique, 0x10000588, 8) | (register, 0x4058, 8), (const, 0x6, 8) | exact |
| 471 | 0x46b678 | (unique, 0xbc00, 8) = ptradd((unique, 0x100003b0, 8), (unique, 0x10000590, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003b0, 8), (unique, 0x10000590, 8), (const, 0x1, 8) | inferred |
| 472 | 0x46b678 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 473 | 0x46b678 | (unique, 0x74700, 1) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 474 | 0x46b678 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x34a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x34a, 4) | inferred |
| 475 | 0x46b678 | (unique, 0x100003b0, 8) = ptrsub((const, 0x0, 8), (const, 0x9c0a8c, 8)) | (unique, 0x100003b0, 8) | (const, 0x0, 8), (const, 0x9c0a8c, 8) | inferred |
| 476 | 0x46b678 | (unique, 0x10000590, 8) = (register, 0x4058, 8) + (const, 0x7, 8) | (unique, 0x10000590, 8) | (register, 0x4058, 8), (const, 0x7, 8) | exact |
| 477 | 0x46b67c | (unique, 0xbc00, 8) = ptradd((register, 0x4060, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4060, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 478 | 0x46b67c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 479 | 0x46b67c | (unique, 0x74700, 1) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 480 | 0x46b67c | (register, 0x4060, 8) = phi((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x4060, 8) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 481 | 0x46b67c | (register, 0x4048, 4) = phi((unique, 0x10000070, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x10000070, 4), (register, 0x4048, 4) | inferred |
| 482 | 0x46b67c | (unique, 0x4cd00, 4) = phi((ram, 0x9d0a8c, 4), (ram, 0x9d0a8c, 4)) | (unique, 0x4cd00, 4) | (ram, 0x9d0a8c, 4), (ram, 0x9d0a8c, 4) | inferred |
| 483 | 0x46b67c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x25b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x25b, 4) | inferred |
| 484 | 0x46b67c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 485 | 0x46b684 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 486 | 0x46b684 | (ram, 0x9d0a8c, 4) = phi((ram, 0x9d0a8c, 4), (unique, 0x22f00, 4), (ram, 0x9d0a8c, 4), (unique, 0x22f00, 4), (register, 0x4058, 4), (ram, 0x9d0a8c, 4), (ram, 0x9d0a8c, 4), (ram, 0x9d0a8c, 4), (ram, 0x9d0a8c, 4), (ram, 0x9d0a8c, 4), (ram, 0x9d0a8c, 4)) | (ram, 0x9d0a8c, 4) | (ram, 0x9d0a8c, 4), (unique, 0x22f00, 4), (ram, 0x9d0a8c, 4), (uniq... | inferred |
| 487 | 0x46b684 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 488 | 0x46b688 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x196, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x196, 8) | inferred |
| 489 | 0x46b68c | if ((register, 0x108, 1)) goto (ram, 0x46b504, 1) |  | (ram, 0x46b504, 1), (register, 0x108, 1) | inferred |
| 490 | 0x46b698 | (unique, 0x2b00, 1) = int_sless((const, 0x0, 4), (ram, 0x9d0a8c, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (ram, 0x9d0a8c, 4) | inferred |
| 491 | 0x46b698 | if ((unique, 0x2b00, 1)) goto (ram, 0x46b6c4, 1) |  | (ram, 0x46b6c4, 1), (unique, 0x2b00, 1) | inferred |
| 492 | 0x46b6c0 | (ram, 0x32e510, 8)((unique, 0x10000188, 8), (ram, 0x9d0a8c, 4)) |  | (ram, 0x32e510, 8), (unique, 0x10000188, 8), (ram, 0x9d0a8c, 4) | inferred |
| 493 | 0x46b6c0 | return  |  | (const, 0x0, 8) | inferred |
| 494 | 0x46b6c0 | (ram, 0x9d0a8c, 4) = indirect((ram, 0x9d0a8c, 4), (const, 0x13e, 4)) | (ram, 0x9d0a8c, 4) | (ram, 0x9d0a8c, 4), (const, 0x13e, 4) | inferred |
| 495 | 0x46b6c0 | (ram, 0x9d0a8c, 4) = copy((ram, 0x9d0a8c, 4)) | (ram, 0x9d0a8c, 4) | (ram, 0x9d0a8c, 4) | inferred |
| 496 | 0x46b6c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13e, 4) | inferred |
| 497 | 0x46b6c0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 498 | 0x46b6c0 | (unique, 0x10000188, 8) = ptrsub((const, 0x0, 8), (const, 0x9c0a8c, 8)) | (unique, 0x10000188, 8) | (const, 0x0, 8), (const, 0x9c0a8c, 8) | inferred |
| 499 | 0x46b6c4 | (ram, 0x9d0a8c, 4) = phi((ram, 0x9d0a8c, 4), (ram, 0x9d0a8c, 4)) | (ram, 0x9d0a8c, 4) | (ram, 0x9d0a8c, 4), (ram, 0x9d0a8c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x46b330\n0x46b354"]
    BB1["Block 1\n0x46b358\n0x46b398"]
    BB2["Block 2\n0x46b504\n0x46b504"]
    BB3["Block 3\n0x46b5a8\n0x46b5c4"]
    BB4["Block 4\n0x46b508\n0x46b50c"]
    BB5["Block 5\n0x46b618\n0x46b634"]
    BB6["Block 6\n0x46b638\n0x46b678"]
    BB7["Block 7\n0x46b510\n0x46b514"]
    BB8["Block 8\n0x46b39c\n0x46b3a0"]
    BB9["Block 9\n0x46b420\n0x46b42c"]
    BB10["Block 10\n0x46b460\n0x46b468"]
    BB11["Block 11\n0x46b46c\n0x46b470"]
    BB12["Block 12\n0x46b474\n0x46b490"]
    BB13["Block 13\n0x46b494\n0x46b4c0"]
    BB14["Block 14\n0x46b4d0\n0x46b4d0"]
    BB15["Block 15\n0x46b4c4\n0x46b4cc"]
    BB16["Block 16\n0x46b4d4\n0x46b500"]
    BB17["Block 17\n0x46b430\n0x46b458"]
    BB18["Block 18\n0x46b5c8\n0x46b614"]
    BB19["Block 19\n0x46b67c\n0x46b680"]
    BB20["Block 20\n0x46b3a4\n0x46b3c4"]
    BB21["Block 21\n0x46b3c8\n0x46b41c"]
    BB22["Block 22\n0x46b518\n0x46b51c"]
    BB23["Block 23\n0x46b520\n0x46b530"]
    BB24["Block 24\n0x46b530\n0x46b530"]
    BB25["Block 25\n0x46b530\n0x46b538"]
    BB26["Block 26\n0x46b53c\n0x46b54c"]
    BB27["Block 27\n0x46b550\n0x46b5a4"]
    BB28["Block 28\n0x46b684\n0x46b68c"]
    BB29["Block 29\n0x46b690\n0x46b698"]
    BB30["Block 30\n0x46b69c\n0x46b6c0"]
    BB31["Block 31\n0x46b6c4\n0x46b6e0"]
    BB0 -->|"branch false"| BB31
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB28
    BB3 -->|"branch true"| BB18
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB28
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB19
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB22
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB20
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB17
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB28
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB28
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB28
    BB17 -->|"branch false"| BB28
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB28
    BB20 -->|"branch false"| BB28
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB28
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB23
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB2
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x46b330 | 0x46b354 | 0 | 2 |
| 1 | 0x46b358 | 0x46b398 | 1 | 1 |
| 2 | 0x46b504 | 0x46b504 | 2 | 2 |
| 3 | 0x46b5a8 | 0x46b5c4 | 1 | 2 |
| 4 | 0x46b508 | 0x46b50c | 1 | 2 |
| 5 | 0x46b618 | 0x46b634 | 1 | 2 |
| 6 | 0x46b638 | 0x46b678 | 1 | 1 |
| 7 | 0x46b510 | 0x46b514 | 1 | 2 |
| 8 | 0x46b39c | 0x46b3a0 | 1 | 2 |
| 9 | 0x46b420 | 0x46b42c | 1 | 2 |
| 10 | 0x46b460 | 0x46b468 | 1 | 2 |
| 11 | 0x46b46c | 0x46b470 | 1 | 2 |
| 12 | 0x46b474 | 0x46b490 | 2 | 2 |
| 13 | 0x46b494 | 0x46b4c0 | 1 | 2 |
| 14 | 0x46b4d0 | 0x46b4d0 | 1 | 1 |
| 15 | 0x46b4c4 | 0x46b4cc | 1 | 1 |
| 16 | 0x46b4d4 | 0x46b500 | 2 | 1 |
| 17 | 0x46b430 | 0x46b458 | 1 | 2 |
| 18 | 0x46b5c8 | 0x46b614 | 2 | 1 |
| 19 | 0x46b67c | 0x46b680 | 2 | 1 |
| 20 | 0x46b3a4 | 0x46b3c4 | 1 | 2 |
| 21 | 0x46b3c8 | 0x46b41c | 1 | 1 |
| 22 | 0x46b518 | 0x46b51c | 1 | 1 |
| 23 | 0x46b520 | 0x46b530 | 2 | 2 |
| 24 | 0x46b530 | 0x46b530 | 1 | 1 |
| 25 | 0x46b530 | 0x46b538 | 2 | 2 |
| 26 | 0x46b53c | 0x46b54c | 1 | 2 |
| 27 | 0x46b550 | 0x46b5a4 | 1 | 1 |
| 28 | 0x46b684 | 0x46b68c | 11 | 2 |
| 29 | 0x46b690 | 0x46b698 | 1 | 2 |
| 30 | 0x46b69c | 0x46b6c0 | 1 | 0 |
| 31 | 0x46b6c4 | 0x46b6e0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 31 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x46b330\n0x46b357"]
    BB1["Block 1\n0x46b358\n0x46b39b"]
    BB2["Block 2\n0x46b39c\n0x46b3a3"]
    BB3["Block 3\n0x46b3a4\n0x46b3c7"]
    BB4["Block 4\n0x46b3c8\n0x46b41f"]
    BB5["Block 5\n0x46b420\n0x46b42f"]
    BB6["Block 6\n0x46b430\n0x46b45b"]
    BB7["Block 7\n0x46b45c\n0x46b45f"]
    BB8["Block 8\n0x46b460\n0x46b46b"]
    BB9["Block 9\n0x46b46c\n0x46b473"]
    BB10["Block 10\n0x46b474\n0x46b493"]
    BB11["Block 11\n0x46b494\n0x46b4c3"]
    BB12["Block 12\n0x46b4c4\n0x46b4cf"]
    BB13["Block 13\n0x46b4d0\n0x46b4d3"]
    BB14["Block 14\n0x46b4d4\n0x46b503"]
    BB15["Block 15\n0x46b504\n0x46b507"]
    BB16["Block 16\n0x46b508\n0x46b50f"]
    BB17["Block 17\n0x46b510\n0x46b517"]
    BB18["Block 18\n0x46b518\n0x46b51f"]
    BB19["Block 19\n0x46b520\n0x46b53b"]
    BB20["Block 20\n0x46b53c\n0x46b54f"]
    BB21["Block 21\n0x46b550\n0x46b5a7"]
    BB22["Block 22\n0x46b5a8\n0x46b5c7"]
    BB23["Block 23\n0x46b5c8\n0x46b617"]
    BB24["Block 24\n0x46b618\n0x46b637"]
    BB25["Block 25\n0x46b638\n0x46b67b"]
    BB26["Block 26\n0x46b67c\n0x46b683"]
    BB27["Block 27\n0x46b684\n0x46b68f"]
    BB28["Block 28\n0x46b690\n0x46b69b"]
    BB29["Block 29\n0x46b69c\n0x46b6c3"]
    BB30["Block 30\n0x46b6c4\n0x46b6e3"]
    BB0 -->|"CONDITIONAL JUMP"| BB30
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB15
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB27
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB27
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB23
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB27
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB27
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB27
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB27
    BB15 -->|"CONDITIONAL JUMP"| BB22
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB24
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB2
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB27
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB27
    BB22 -->|"CONDITIONAL JUMP"| BB27
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB26
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB15
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x46b330 | 0x46b357 | 10 |
| 1 | 0x46b358 | 0x46b39b | 17 |
| 2 | 0x46b39c | 0x46b3a3 | 2 |
| 3 | 0x46b3a4 | 0x46b3c7 | 9 |
| 4 | 0x46b3c8 | 0x46b41f | 22 |
| 5 | 0x46b420 | 0x46b42f | 4 |
| 6 | 0x46b430 | 0x46b45b | 11 |
| 7 | 0x46b45c | 0x46b45f | 1 |
| 8 | 0x46b460 | 0x46b46b | 3 |
| 9 | 0x46b46c | 0x46b473 | 2 |
| 10 | 0x46b474 | 0x46b493 | 8 |
| 11 | 0x46b494 | 0x46b4c3 | 12 |
| 12 | 0x46b4c4 | 0x46b4cf | 3 |
| 13 | 0x46b4d0 | 0x46b4d3 | 1 |
| 14 | 0x46b4d4 | 0x46b503 | 12 |
| 15 | 0x46b504 | 0x46b507 | 1 |
| 16 | 0x46b508 | 0x46b50f | 2 |
| 17 | 0x46b510 | 0x46b517 | 2 |
| 18 | 0x46b518 | 0x46b51f | 2 |
| 19 | 0x46b520 | 0x46b53b | 7 |
| 20 | 0x46b53c | 0x46b54f | 5 |
| 21 | 0x46b550 | 0x46b5a7 | 22 |
| 22 | 0x46b5a8 | 0x46b5c7 | 8 |
| 23 | 0x46b5c8 | 0x46b617 | 20 |
| 24 | 0x46b618 | 0x46b637 | 8 |
| 25 | 0x46b638 | 0x46b67b | 17 |
| 26 | 0x46b67c | 0x46b683 | 2 |
| 27 | 0x46b684 | 0x46b68f | 3 |
| 28 | 0x46b690 | 0x46b69b | 3 |
| 29 | 0x46b69c | 0x46b6c3 | 10 |
| 30 | 0x46b6c4 | 0x46b6e3 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 13 | 16 |
| 9 | 17 |
| 2 | 18 |
| 2 | 19 |
| 8 | 20 |
| 20 | 21 |
| 7 | 22 |
| 25 | 26 |
| 26 | 27 |
| 28 | 29 |
| 29 | 30 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32f380, 8) |
| global_write | addr: (unique, 0x10000750, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000071c, 8) |
| call_arg | callee: (ram, 0x32ec60, 8) |
| global_write | addr: (unique, 0x10000778, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |

## Call Graph

```mermaid
flowchart LR
    DoProfileStats["DoProfileStats"]
    UpdateTelemetry_caller["UpdateTelemetry"]
    UpdateTelemetry_caller --> DoProfileStats
    updateUsage_caller["updateUsage"]
    updateUsage_caller --> DoProfileStats
    IsProfileStatsBusy_callee["IsProfileStatsBusy"]
    DoProfileStats -->|"call"| IsProfileStatsBusy_callee
    GetStatValue_callee["GetStatValue"]
    DoProfileStats -->|"call"| GetStatValue_callee
    GetTimesMissionAttempted_callee["GetTimesMissionAttempted"]
    DoProfileStats -->|"call"| GetTimesMissionAttempted_callee
    GetPercentageProgress_callee["GetPercentageProgress"]
    DoProfileStats -->|"call"| GetPercentageProgress_callee
    ProfileStatsSend_callee["ProfileStatsSend"]
    DoProfileStats -->|"call"| ProfileStatsSend_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateTelemetry` | `—` | `0x46b898` |
| `updateUsage` | `—` | `0x46b6e4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsProfileStatsBusy` | `<EXTERNAL>` | `0x32f380` | `0x46b350` | No | Yes | IsProfileStatsBusy |
| `GetStatValue` | `CStats` | `0x32a930` | `0x46b47c` | No | Yes | GetStatValue |
| `GetTimesMissionAttempted` | `CStats` | `0x32ec60` | `0x46b524` | No | Yes | GetTimesMissionAttempted |
| `GetPercentageProgress` | `CStats` | `0x32a2c0` | `0x46b5a8` | No | Yes | GetPercentageProgress |
| `ProfileStatsSend` | `<EXTERNAL>` | `0x32e510` | `0x46b6c0` | No | Yes | ProfileStatsSend |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f0d8` | — | — | INDIRECTION | No | Yes |
| `0x8a9828` | — | — | DATA | No | Yes |
| `0x46b814` | updateUsage | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46b8d8` | UpdateTelemetry | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff90` | — | DoProfileStats | — | WRITE | Yes | Yes |
