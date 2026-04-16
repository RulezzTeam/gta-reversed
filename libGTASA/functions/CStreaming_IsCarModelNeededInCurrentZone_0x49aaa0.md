# Function: `IsCarModelNeededInCurrentZone`

> **Qualified Name:** `CStreaming::IsCarModelNeededInCurrentZone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49aaa0` |
| **Signature** | `bool IsCarModelNeededInCurrentZone(Int32 MI)` |
| **Return Type** | `bool` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 227 |
| **Body Range** | `0x49aaa0` .. `0x49ae2b` |

## Function Metadata

**Comment:**

streaming.cpp:5802
DWARF DIE: 48ec08
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x49aaa0
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: bool IsCarModelNeededInCurrentZone(Int32 MI)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: bool | bool
 * TYPE: UInt16[23] * | UInt16[23
 */

/* streaming.cpp:5802
   DWARF DIE: 48ec08
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CStreaming::IsCarModelNeededInCurrentZone(Int32 MI)

{
  bool bVar1;
  long lVar2;
  UInt16 (*paUVar3) [23];
  long lVar4;
  long lVar5;
  
  if (CPopCycle::m_pCurrZoneInfo == (CZoneInfo *)0x0) {
    return false;
  }
                    /* Begin: inline bool8 IsCheatActive(uint32 ch) */
  if (CCheat::m_aCheatsActive[0x31] != '\0') {
                    /* Begin: inline bool IsCarInCarGroup(Int32 CarGroup, Int32 MI)
                       Begin: lexical_block_1_0
                       Unresolved local var: Int32 C@[???] */
    if ((long)CPopulation::m_nNumCarsInGroup[4] < 1) {
      return false;
    }
    lVar2 = 0;
    do {
      if ((uint)CPopulation::m_CarGroups[4][lVar2] == MI) {
        return true;
      }
      lVar2 = lVar2 + 1;
    } while (lVar2 < CPopulation::m_nNumCarsInGroup[4]);
    return false;
  }
  if (CCheat::m_aCheatsActive[0x53] == '\0') {
    if (CCheat::m_aCheatsActive[0x36] == '\0') {
      if (CCheat::m_aCheatsActive[0x37] == '\0') {
        if (CCheat::m_aCheatsActive[0x34] == '\0') {
          if (CCheat::m_aCheatsActive[0x4e] == '\0') {
            paUVar3 = CPopulation::m_CarGroups;
            lVar2 = 0;
            do {
                    /* Begin: lexical_block_12
                       Unresolved local var: Int32 PopGroup@[???] */
                    /* Begin: inline bool IsCarInCarGroup(Int32 CarGroup, Int32 MI)
                       Begin: lexical_block_12_0_0
                       Unresolved local var: Int32 C@[???] */
              if ((CPopCycle::m_nPercTypeGroup[CPopCycle::m_nCurrentTimeIndex]
                   [CPopCycle::m_nCurrentTimeOfWeek]
                   [(ulong)*(ushort *)&CPopCycle::m_pCurrZoneInfo->field_0xf & 0x1f][lVar2] != '\0')
                 && (0 < (long)CPopulation::m_nNumCarsInGroup[lVar2])) {
                lVar5 = 0;
                do {
                  if ((uint)(*paUVar3)[lVar5] == MI) {
                    return true;
                  }
                  lVar5 = lVar5 + 1;
                } while (lVar5 < CPopulation::m_nNumCarsInGroup[lVar2]);
              }
              paUVar3 = paUVar3 + 1;
              bVar1 = lVar2 < 0x11;
              lVar2 = lVar2 + 1;
            } while (bVar1);
            lVar2 = 0xd9177e;
            lVar5 = 0;
            do {
                    /* Begin: lexical_block_13
                       Unresolved local var: Int32 Gang@[???] */
                    /* Begin: inline bool IsCarInCarGroup(Int32 CarGroup, Int32 MI)
                       Begin: lexical_block_13_0_0
                       Unresolved local var: Int32 C@[???] */
              if ((CPopCycle::m_pCurrZoneInfo->aGangStrengths[lVar5] != '\0') &&
                 (0 < (long)CPopulation::m_nNumCarsInGroup[lVar5 + 0x12])) {
                lVar4 = 0;
                do {
                  if ((uint)*(ushort *)(lVar2 + lVar4 * 2) == MI) {
                    return true;
                  }
                  lVar4 = lVar4 + 1;
                } while (lVar4 < CPopulation::m_nNumCarsInGroup[lVar5 + 0x12]);
              }
              lVar2 = lVar2 + 0x2e;
              bVar1 = lVar5 < 9;
              lVar5 = lVar5 + 1;
            } while (bVar1);
          }
          else {
                    /* Begin: inline bool IsCarInCarGroup(Int32 CarGroup, Int32 MI)
                       Begin: lexical_block_11_0
                       Unresolved local var: Int32 C@[???] */
            if ((long)CPopulation::m_nNumCarsInGroup[0x21] < 1) {
              return false;
            }
            lVar2 = 0;
            do {
              if ((uint)CPopulation::m_CarGroups[0x21][lVar2] == MI) {
                return true;
              }
              lVar2 = lVar2 + 1;
            } while (lVar2 < CPopulation::m_nNumCarsInGroup[0x21]);
          }
        }
        else {
                    /* Begin: inline bool IsCarInCarGroup(Int32 CarGroup, Int32 MI)
                       Begin: lexical_block_9_0
                       Unresolved local var: Int32 C@[???] */
          if ((long)CPopulation::m_nNumCarsInGroup[0x20] < 1) {
            return false;
          }
          lVar2 = 0;
          do {
            if ((uint)CPopulation::m_CarGroups[0x20][lVar2] == MI) {
              return true;
            }
            lVar2 = lVar2 + 1;
          } while (lVar2 < CPopulation::m_nNumCarsInGroup[0x20]);
        }
      }
      else {
                    /* Begin: inline bool IsCarInCarGroup(Int32 CarGroup, Int32 MI)
                       Begin: lexical_block_7_0
                       Unresolved local var: Int32 C@[???] */
        if ((long)CPopulation::m_nNumCarsInGroup[0x1f] < 1) {
          return false;
        }
        lVar2 = 0;
        do {
          if ((uint)CPopulation::m_CarGroups[0x1f][lVar2] == MI) {
            return true;
          }
          lVar2 = lVar2 + 1;
        } while (lVar2 < CPopulation::m_nNumCarsInGroup[0x1f]);
      }
    }
    else {
                    /* Begin: inline bool IsCarInCarGroup(Int32 CarGroup, Int32 MI)
                       Begin: lexical_block_5_0
                       Unresolved local var: Int32 C@[???] */
      if ((long)CPopulation::m_nNumCarsInGroup[0x1e] < 1) {
        return false;
      }
      lVar2 = 0;
      do {
        if ((uint)CPopulation::m_CarGroups[0x1e][lVar2] == MI) {
          return true;
        }
        lVar2 = lVar2 + 1;
      } while (lVar2 < CPopulation::m_nNumCarsInGroup[0x1e]);
    }
    return false;
  }
                    /* Begin: inline bool IsCarInCarGroup(Int32 CarGroup, Int32 MI)
                       Begin: lexical_block_3_0
                       Unresolved local var: Int32 C@[???] */
  if ((long)CPopulation::m_nNumCarsInGroup[3] < 1) {
    return false;
  }
  lVar2 = 0;
  do {
    if ((uint)CPopulation::m_CarGroups[3][lVar2] == MI) {
      return true;
    }
    lVar2 = lVar2 + 1;
  } while (lVar2 < CPopulation::m_nNumCarsInGroup[3]);
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49aaac` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x49aaac` | **CBRANCH** | `` | `(ram, 0x49ab08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x49aabc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa76911, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x49aabc` | **CBRANCH** | `` | `(ram, 0x49ab14, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x49aac8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xd91ad8, 2)` | Sign-extend integer to a larger bit-width |
| 5 | `0x49aad0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Signed integer less-than (<) |
| 6 | `0x49aad0` | **CBRANCH** | `` | `(ram, 0x49ab64, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 7 | `0x49aadc` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x49aae0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x49aae4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 10 | `0x49aae4` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(const, 0x0, 8), (const, 0xd91442, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x49aae4` | **PTRADD** | `(unique, 0x100001ce, 8)` | `(unique, 0x100000ce, 8), (const, 0x4, 8), (const, 0x2e, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x49aae4` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(unique, 0x100001ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x49aae4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100001d6, 8), (register, 0x4048, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x49aae8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 15 | `0x49aae8` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 16 | `0x49aaec` | **CBRANCH** | `` | `(ram, 0x49ab70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x49aaf0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 18 | `0x49aaf8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 19 | `0x49aaf8` | **CBRANCH** | `` | `(ram, 0x49aae0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 20 | `0x49ab04` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 21 | `0x49ab04` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 22 | `0x49ab04` | **COPY** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1)` | Direct copy/assignment of a value |
| 23 | `0x49ab04` | **COPY** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1)` | Direct copy/assignment of a value |
| 24 | `0x49ab04` | **COPY** | `(ram, 0xa76916, 1)` | `(ram, 0xa76916, 1)` | Direct copy/assignment of a value |
| 25 | `0x49ab04` | **COPY** | `(ram, 0xa76917, 1)` | `(ram, 0xa76917, 1)` | Direct copy/assignment of a value |
| 26 | `0x49ab04` | **COPY** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1)` | Direct copy/assignment of a value |
| 27 | `0x49ab04` | **COPY** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1)` | Direct copy/assignment of a value |
| 28 | `0x49ab04` | **COPY** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4)` | Direct copy/assignment of a value |
| 29 | `0x49ab04` | **COPY** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4)` | Direct copy/assignment of a value |
| 30 | `0x49ab04` | **COPY** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8)` | Direct copy/assignment of a value |
| 31 | `0x49ab04` | **COPY** | `(ram, 0xd91ad6, 2)` | `(ram, 0xd91ad6, 2)` | Direct copy/assignment of a value |
| 32 | `0x49ab04` | **COPY** | `(ram, 0xd91ad8, 2)` | `(ram, 0xd91ad8, 2)` | Direct copy/assignment of a value |
| 33 | `0x49ab04` | **COPY** | `(ram, 0xd91b0c, 2)` | `(ram, 0xd91b0c, 2)` | Direct copy/assignment of a value |
| 34 | `0x49ab04` | **COPY** | `(ram, 0xd91b0e, 2)` | `(ram, 0xd91b0e, 2)` | Direct copy/assignment of a value |
| 35 | `0x49ab04` | **COPY** | `(ram, 0xd91b10, 2)` | `(ram, 0xd91b10, 2)` | Direct copy/assignment of a value |
| 36 | `0x49ab04` | **COPY** | `(ram, 0xd91b12, 2)` | `(ram, 0xd91b12, 2)` | Direct copy/assignment of a value |
| 37 | `0x49ab10` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 38 | `0x49ab10` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 39 | `0x49ab10` | **COPY** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1)` | Direct copy/assignment of a value |
| 40 | `0x49ab10` | **COPY** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1)` | Direct copy/assignment of a value |
| 41 | `0x49ab10` | **COPY** | `(ram, 0xa76916, 1)` | `(ram, 0xa76916, 1)` | Direct copy/assignment of a value |
| 42 | `0x49ab10` | **COPY** | `(ram, 0xa76917, 1)` | `(ram, 0xa76917, 1)` | Direct copy/assignment of a value |
| 43 | `0x49ab10` | **COPY** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1)` | Direct copy/assignment of a value |
| 44 | `0x49ab10` | **COPY** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1)` | Direct copy/assignment of a value |
| 45 | `0x49ab10` | **COPY** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4)` | Direct copy/assignment of a value |
| 46 | `0x49ab10` | **COPY** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4)` | Direct copy/assignment of a value |
| 47 | `0x49ab10` | **COPY** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8)` | Direct copy/assignment of a value |
| 48 | `0x49ab10` | **COPY** | `(ram, 0xd91ad6, 2)` | `(ram, 0xd91ad6, 2)` | Direct copy/assignment of a value |
| 49 | `0x49ab10` | **COPY** | `(ram, 0xd91ad8, 2)` | `(ram, 0xd91ad8, 2)` | Direct copy/assignment of a value |
| 50 | `0x49ab10` | **COPY** | `(ram, 0xd91b0c, 2)` | `(ram, 0xd91b0c, 2)` | Direct copy/assignment of a value |
| 51 | `0x49ab10` | **COPY** | `(ram, 0xd91b0e, 2)` | `(ram, 0xd91b0e, 2)` | Direct copy/assignment of a value |
| 52 | `0x49ab10` | **COPY** | `(ram, 0xd91b10, 2)` | `(ram, 0xd91b10, 2)` | Direct copy/assignment of a value |
| 53 | `0x49ab10` | **COPY** | `(ram, 0xd91b12, 2)` | `(ram, 0xd91b12, 2)` | Direct copy/assignment of a value |
| 54 | `0x49ab18` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa76933, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 55 | `0x49ab18` | **CBRANCH** | `` | `(ram, 0x49ab7c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 56 | `0x49ab24` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xd91ad6, 2)` | Sign-extend integer to a larger bit-width |
| 57 | `0x49ab2c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Signed integer less-than (<) |
| 58 | `0x49ab2c` | **CBRANCH** | `` | `(ram, 0x49abc8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 59 | `0x49ab38` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 60 | `0x49ab3c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x49ab40` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 62 | `0x49ab40` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(const, 0x0, 8), (const, 0xd91442, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x49ab40` | **PTRADD** | `(unique, 0x100001e6, 8)` | `(unique, 0x100000be, 8), (const, 0x3, 8), (const, 0x2e, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x49ab40` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(unique, 0x100001e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x49ab40` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100001ee, 8), (register, 0x4048, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x49ab44` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 67 | `0x49ab44` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 68 | `0x49ab48` | **CBRANCH** | `` | `(ram, 0x49abd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 69 | `0x49ab4c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 70 | `0x49ab54` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 71 | `0x49ab54` | **CBRANCH** | `` | `(ram, 0x49ab3c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 72 | `0x49ab60` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 73 | `0x49ab60` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 74 | `0x49ab60` | **COPY** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1)` | Direct copy/assignment of a value |
| 75 | `0x49ab60` | **COPY** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1)` | Direct copy/assignment of a value |
| 76 | `0x49ab60` | **COPY** | `(ram, 0xa76916, 1)` | `(ram, 0xa76916, 1)` | Direct copy/assignment of a value |
| 77 | `0x49ab60` | **COPY** | `(ram, 0xa76917, 1)` | `(ram, 0xa76917, 1)` | Direct copy/assignment of a value |
| 78 | `0x49ab60` | **COPY** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1)` | Direct copy/assignment of a value |
| 79 | `0x49ab60` | **COPY** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1)` | Direct copy/assignment of a value |
| 80 | `0x49ab60` | **COPY** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4)` | Direct copy/assignment of a value |
| 81 | `0x49ab60` | **COPY** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4)` | Direct copy/assignment of a value |
| 82 | `0x49ab60` | **COPY** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8)` | Direct copy/assignment of a value |
| 83 | `0x49ab60` | **COPY** | `(ram, 0xd91ad6, 2)` | `(ram, 0xd91ad6, 2)` | Direct copy/assignment of a value |
| 84 | `0x49ab60` | **COPY** | `(ram, 0xd91ad8, 2)` | `(ram, 0xd91ad8, 2)` | Direct copy/assignment of a value |
| 85 | `0x49ab60` | **COPY** | `(ram, 0xd91b0c, 2)` | `(ram, 0xd91b0c, 2)` | Direct copy/assignment of a value |
| 86 | `0x49ab60` | **COPY** | `(ram, 0xd91b0e, 2)` | `(ram, 0xd91b0e, 2)` | Direct copy/assignment of a value |
| 87 | `0x49ab60` | **COPY** | `(ram, 0xd91b10, 2)` | `(ram, 0xd91b10, 2)` | Direct copy/assignment of a value |
| 88 | `0x49ab60` | **COPY** | `(ram, 0xd91b12, 2)` | `(ram, 0xd91b12, 2)` | Direct copy/assignment of a value |
| 89 | `0x49ab6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 90 | `0x49ab6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 91 | `0x49ab6c` | **COPY** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1)` | Direct copy/assignment of a value |
| 92 | `0x49ab6c` | **COPY** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1)` | Direct copy/assignment of a value |
| 93 | `0x49ab6c` | **COPY** | `(ram, 0xa76916, 1)` | `(ram, 0xa76916, 1)` | Direct copy/assignment of a value |
| 94 | `0x49ab6c` | **COPY** | `(ram, 0xa76917, 1)` | `(ram, 0xa76917, 1)` | Direct copy/assignment of a value |
| 95 | `0x49ab6c` | **COPY** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1)` | Direct copy/assignment of a value |
| 96 | `0x49ab6c` | **COPY** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1)` | Direct copy/assignment of a value |
| 97 | `0x49ab6c` | **COPY** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4)` | Direct copy/assignment of a value |
| 98 | `0x49ab6c` | **COPY** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4)` | Direct copy/assignment of a value |
| 99 | `0x49ab6c` | **COPY** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8)` | Direct copy/assignment of a value |
| 100 | `0x49ab6c` | **COPY** | `(ram, 0xd91ad6, 2)` | `(ram, 0xd91ad6, 2)` | Direct copy/assignment of a value |
| 101 | `0x49ab6c` | **COPY** | `(ram, 0xd91ad8, 2)` | `(ram, 0xd91ad8, 2)` | Direct copy/assignment of a value |
| 102 | `0x49ab6c` | **COPY** | `(ram, 0xd91b0c, 2)` | `(ram, 0xd91b0c, 2)` | Direct copy/assignment of a value |
| 103 | `0x49ab6c` | **COPY** | `(ram, 0xd91b0e, 2)` | `(ram, 0xd91b0e, 2)` | Direct copy/assignment of a value |
| 104 | `0x49ab6c` | **COPY** | `(ram, 0xd91b10, 2)` | `(ram, 0xd91b10, 2)` | Direct copy/assignment of a value |
| 105 | `0x49ab6c` | **COPY** | `(ram, 0xd91b12, 2)` | `(ram, 0xd91b12, 2)` | Direct copy/assignment of a value |
| 106 | `0x49ab78` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 107 | `0x49ab78` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 108 | `0x49ab78` | **COPY** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1)` | Direct copy/assignment of a value |
| 109 | `0x49ab78` | **COPY** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1)` | Direct copy/assignment of a value |
| 110 | `0x49ab78` | **COPY** | `(ram, 0xa76916, 1)` | `(ram, 0xa76916, 1)` | Direct copy/assignment of a value |
| 111 | `0x49ab78` | **COPY** | `(ram, 0xa76917, 1)` | `(ram, 0xa76917, 1)` | Direct copy/assignment of a value |
| 112 | `0x49ab78` | **COPY** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1)` | Direct copy/assignment of a value |
| 113 | `0x49ab78` | **COPY** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1)` | Direct copy/assignment of a value |
| 114 | `0x49ab78` | **COPY** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4)` | Direct copy/assignment of a value |
| 115 | `0x49ab78` | **COPY** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4)` | Direct copy/assignment of a value |
| 116 | `0x49ab78` | **COPY** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8)` | Direct copy/assignment of a value |
| 117 | `0x49ab78` | **COPY** | `(ram, 0xd91ad6, 2)` | `(ram, 0xd91ad6, 2)` | Direct copy/assignment of a value |
| 118 | `0x49ab78` | **COPY** | `(ram, 0xd91ad8, 2)` | `(ram, 0xd91ad8, 2)` | Direct copy/assignment of a value |
| 119 | `0x49ab78` | **COPY** | `(ram, 0xd91b0c, 2)` | `(ram, 0xd91b0c, 2)` | Direct copy/assignment of a value |
| 120 | `0x49ab78` | **COPY** | `(ram, 0xd91b0e, 2)` | `(ram, 0xd91b0e, 2)` | Direct copy/assignment of a value |
| 121 | `0x49ab78` | **COPY** | `(ram, 0xd91b10, 2)` | `(ram, 0xd91b10, 2)` | Direct copy/assignment of a value |
| 122 | `0x49ab78` | **COPY** | `(ram, 0xd91b12, 2)` | `(ram, 0xd91b12, 2)` | Direct copy/assignment of a value |
| 123 | `0x49ab80` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa76916, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 124 | `0x49ab80` | **CBRANCH** | `` | `(ram, 0x49abe0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 125 | `0x49ab8c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xd91b0c, 2)` | Sign-extend integer to a larger bit-width |
| 126 | `0x49ab94` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Signed integer less-than (<) |
| 127 | `0x49ab94` | **CBRANCH** | `` | `(ram, 0x49ac2c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 128 | `0x49aba0` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 129 | `0x49aba4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x49aba8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 131 | `0x49aba8` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(const, 0x0, 8), (const, 0xd91442, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x49aba8` | **PTRADD** | `(unique, 0x100001fe, 8)` | `(unique, 0x100000de, 8), (const, 0x1e, 8), (const, 0x2e, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x49aba8` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(unique, 0x100001fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x49aba8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000206, 8), (register, 0x4050, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x49abac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 136 | `0x49abac` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 137 | `0x49abb0` | **CBRANCH** | `` | `(ram, 0x49ac38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 138 | `0x49abb4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 139 | `0x49abc0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 140 | `0x49abc0` | **CBRANCH** | `` | `(ram, 0x49aba4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 141 | `0x49abd0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 142 | `0x49abd0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 143 | `0x49abd0` | **COPY** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1)` | Direct copy/assignment of a value |
| 144 | `0x49abd0` | **COPY** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1)` | Direct copy/assignment of a value |
| 145 | `0x49abd0` | **COPY** | `(ram, 0xa76916, 1)` | `(ram, 0xa76916, 1)` | Direct copy/assignment of a value |
| 146 | `0x49abd0` | **COPY** | `(ram, 0xa76917, 1)` | `(ram, 0xa76917, 1)` | Direct copy/assignment of a value |
| 147 | `0x49abd0` | **COPY** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1)` | Direct copy/assignment of a value |
| 148 | `0x49abd0` | **COPY** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1)` | Direct copy/assignment of a value |
| 149 | `0x49abd0` | **COPY** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4)` | Direct copy/assignment of a value |
| 150 | `0x49abd0` | **COPY** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4)` | Direct copy/assignment of a value |
| 151 | `0x49abd0` | **COPY** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8)` | Direct copy/assignment of a value |
| 152 | `0x49abd0` | **COPY** | `(ram, 0xd91ad6, 2)` | `(ram, 0xd91ad6, 2)` | Direct copy/assignment of a value |
| 153 | `0x49abd0` | **COPY** | `(ram, 0xd91ad8, 2)` | `(ram, 0xd91ad8, 2)` | Direct copy/assignment of a value |
| 154 | `0x49abd0` | **COPY** | `(ram, 0xd91b0c, 2)` | `(ram, 0xd91b0c, 2)` | Direct copy/assignment of a value |
| 155 | `0x49abd0` | **COPY** | `(ram, 0xd91b0e, 2)` | `(ram, 0xd91b0e, 2)` | Direct copy/assignment of a value |
| 156 | `0x49abd0` | **COPY** | `(ram, 0xd91b10, 2)` | `(ram, 0xd91b10, 2)` | Direct copy/assignment of a value |
| 157 | `0x49abd0` | **COPY** | `(ram, 0xd91b12, 2)` | `(ram, 0xd91b12, 2)` | Direct copy/assignment of a value |
| 158 | `0x49abdc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 159 | `0x49abdc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 160 | `0x49abdc` | **COPY** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1)` | Direct copy/assignment of a value |
| 161 | `0x49abdc` | **COPY** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1)` | Direct copy/assignment of a value |
| 162 | `0x49abdc` | **COPY** | `(ram, 0xa76916, 1)` | `(ram, 0xa76916, 1)` | Direct copy/assignment of a value |
| 163 | `0x49abdc` | **COPY** | `(ram, 0xa76917, 1)` | `(ram, 0xa76917, 1)` | Direct copy/assignment of a value |
| 164 | `0x49abdc` | **COPY** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1)` | Direct copy/assignment of a value |
| 165 | `0x49abdc` | **COPY** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1)` | Direct copy/assignment of a value |
| 166 | `0x49abdc` | **COPY** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4)` | Direct copy/assignment of a value |
| 167 | `0x49abdc` | **COPY** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4)` | Direct copy/assignment of a value |
| 168 | `0x49abdc` | **COPY** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8)` | Direct copy/assignment of a value |
| 169 | `0x49abdc` | **COPY** | `(ram, 0xd91ad6, 2)` | `(ram, 0xd91ad6, 2)` | Direct copy/assignment of a value |
| 170 | `0x49abdc` | **COPY** | `(ram, 0xd91ad8, 2)` | `(ram, 0xd91ad8, 2)` | Direct copy/assignment of a value |
| 171 | `0x49abdc` | **COPY** | `(ram, 0xd91b0c, 2)` | `(ram, 0xd91b0c, 2)` | Direct copy/assignment of a value |
| 172 | `0x49abdc` | **COPY** | `(ram, 0xd91b0e, 2)` | `(ram, 0xd91b0e, 2)` | Direct copy/assignment of a value |
| 173 | `0x49abdc` | **COPY** | `(ram, 0xd91b10, 2)` | `(ram, 0xd91b10, 2)` | Direct copy/assignment of a value |
| 174 | `0x49abdc` | **COPY** | `(ram, 0xd91b12, 2)` | `(ram, 0xd91b12, 2)` | Direct copy/assignment of a value |
| 175 | `0x49abe4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa76917, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 176 | `0x49abe4` | **CBRANCH** | `` | `(ram, 0x49ac44, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 177 | `0x49abf0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xd91b0e, 2)` | Sign-extend integer to a larger bit-width |
| 178 | `0x49abf8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Signed integer less-than (<) |
| 179 | `0x49abf8` | **CBRANCH** | `` | `(ram, 0x49ac90, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 180 | `0x49ac04` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 181 | `0x49ac08` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x49ac0c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 183 | `0x49ac0c` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(const, 0x0, 8), (const, 0xd91442, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x49ac0c` | **PTRADD** | `(unique, 0x10000216, 8)` | `(unique, 0x100000ee, 8), (const, 0x1f, 8), (const, 0x2e, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x49ac0c` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(unique, 0x10000216, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x49ac0c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000021e, 8), (register, 0x4050, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x49ac10` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 188 | `0x49ac10` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 189 | `0x49ac14` | **CBRANCH** | `` | `(ram, 0x49ac9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 190 | `0x49ac18` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 191 | `0x49ac24` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 192 | `0x49ac24` | **CBRANCH** | `` | `(ram, 0x49ac08, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 193 | `0x49ac34` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 194 | `0x49ac34` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 195 | `0x49ac34` | **COPY** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1)` | Direct copy/assignment of a value |
| 196 | `0x49ac34` | **COPY** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1)` | Direct copy/assignment of a value |
| 197 | `0x49ac34` | **COPY** | `(ram, 0xa76916, 1)` | `(ram, 0xa76916, 1)` | Direct copy/assignment of a value |
| 198 | `0x49ac34` | **COPY** | `(ram, 0xa76917, 1)` | `(ram, 0xa76917, 1)` | Direct copy/assignment of a value |
| 199 | `0x49ac34` | **COPY** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1)` | Direct copy/assignment of a value |
| 200 | `0x49ac34` | **COPY** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1)` | Direct copy/assignment of a value |
| 201 | `0x49ac34` | **COPY** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4)` | Direct copy/assignment of a value |
| 202 | `0x49ac34` | **COPY** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4)` | Direct copy/assignment of a value |
| 203 | `0x49ac34` | **COPY** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8)` | Direct copy/assignment of a value |
| 204 | `0x49ac34` | **COPY** | `(ram, 0xd91ad6, 2)` | `(ram, 0xd91ad6, 2)` | Direct copy/assignment of a value |
| 205 | `0x49ac34` | **COPY** | `(ram, 0xd91ad8, 2)` | `(ram, 0xd91ad8, 2)` | Direct copy/assignment of a value |
| 206 | `0x49ac34` | **COPY** | `(ram, 0xd91b0c, 2)` | `(ram, 0xd91b0c, 2)` | Direct copy/assignment of a value |
| 207 | `0x49ac34` | **COPY** | `(ram, 0xd91b0e, 2)` | `(ram, 0xd91b0e, 2)` | Direct copy/assignment of a value |
| 208 | `0x49ac34` | **COPY** | `(ram, 0xd91b10, 2)` | `(ram, 0xd91b10, 2)` | Direct copy/assignment of a value |
| 209 | `0x49ac34` | **COPY** | `(ram, 0xd91b12, 2)` | `(ram, 0xd91b12, 2)` | Direct copy/assignment of a value |
| 210 | `0x49ac40` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 211 | `0x49ac40` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 212 | `0x49ac40` | **COPY** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1)` | Direct copy/assignment of a value |
| 213 | `0x49ac40` | **COPY** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1)` | Direct copy/assignment of a value |
| 214 | `0x49ac40` | **COPY** | `(ram, 0xa76916, 1)` | `(ram, 0xa76916, 1)` | Direct copy/assignment of a value |
| 215 | `0x49ac40` | **COPY** | `(ram, 0xa76917, 1)` | `(ram, 0xa76917, 1)` | Direct copy/assignment of a value |
| 216 | `0x49ac40` | **COPY** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1)` | Direct copy/assignment of a value |
| 217 | `0x49ac40` | **COPY** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1)` | Direct copy/assignment of a value |
| 218 | `0x49ac40` | **COPY** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4)` | Direct copy/assignment of a value |
| 219 | `0x49ac40` | **COPY** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4)` | Direct copy/assignment of a value |
| 220 | `0x49ac40` | **COPY** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8)` | Direct copy/assignment of a value |
| 221 | `0x49ac40` | **COPY** | `(ram, 0xd91ad6, 2)` | `(ram, 0xd91ad6, 2)` | Direct copy/assignment of a value |
| 222 | `0x49ac40` | **COPY** | `(ram, 0xd91ad8, 2)` | `(ram, 0xd91ad8, 2)` | Direct copy/assignment of a value |
| 223 | `0x49ac40` | **COPY** | `(ram, 0xd91b0c, 2)` | `(ram, 0xd91b0c, 2)` | Direct copy/assignment of a value |
| 224 | `0x49ac40` | **COPY** | `(ram, 0xd91b0e, 2)` | `(ram, 0xd91b0e, 2)` | Direct copy/assignment of a value |
| 225 | `0x49ac40` | **COPY** | `(ram, 0xd91b10, 2)` | `(ram, 0xd91b10, 2)` | Direct copy/assignment of a value |
| 226 | `0x49ac40` | **COPY** | `(ram, 0xd91b12, 2)` | `(ram, 0xd91b12, 2)` | Direct copy/assignment of a value |
| 227 | `0x49ac48` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa76914, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 228 | `0x49ac48` | **CBRANCH** | `` | `(ram, 0x49aca8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 229 | `0x49ac54` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xd91b10, 2)` | Sign-extend integer to a larger bit-width |
| 230 | `0x49ac5c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Signed integer less-than (<) |
| 231 | `0x49ac5c` | **CBRANCH** | `` | `(ram, 0x49acf8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 232 | `0x49ac68` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 233 | `0x49ac6c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x49ac70` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 235 | `0x49ac70` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(const, 0x0, 8), (const, 0xd91442, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x49ac70` | **PTRADD** | `(unique, 0x1000022e, 8)` | `(unique, 0x100000fe, 8), (const, 0x20, 8), (const, 0x2e, 8)` | Pointer arithmetic with element-size scaling |
| 237 | `0x49ac70` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(unique, 0x1000022e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x49ac70` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000236, 8), (register, 0x4050, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 239 | `0x49ac74` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 240 | `0x49ac74` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 241 | `0x49ac78` | **CBRANCH** | `` | `(ram, 0x49ad04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 242 | `0x49ac7c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 243 | `0x49ac88` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 244 | `0x49ac88` | **CBRANCH** | `` | `(ram, 0x49ac6c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 245 | `0x49ac98` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 246 | `0x49ac98` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 247 | `0x49ac98` | **COPY** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1)` | Direct copy/assignment of a value |
| 248 | `0x49ac98` | **COPY** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1)` | Direct copy/assignment of a value |
| 249 | `0x49ac98` | **COPY** | `(ram, 0xa76916, 1)` | `(ram, 0xa76916, 1)` | Direct copy/assignment of a value |
| 250 | `0x49ac98` | **COPY** | `(ram, 0xa76917, 1)` | `(ram, 0xa76917, 1)` | Direct copy/assignment of a value |
| 251 | `0x49ac98` | **COPY** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1)` | Direct copy/assignment of a value |
| 252 | `0x49ac98` | **COPY** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1)` | Direct copy/assignment of a value |
| 253 | `0x49ac98` | **COPY** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4)` | Direct copy/assignment of a value |
| 254 | `0x49ac98` | **COPY** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4)` | Direct copy/assignment of a value |
| 255 | `0x49ac98` | **COPY** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8)` | Direct copy/assignment of a value |
| 256 | `0x49ac98` | **COPY** | `(ram, 0xd91ad6, 2)` | `(ram, 0xd91ad6, 2)` | Direct copy/assignment of a value |
| 257 | `0x49ac98` | **COPY** | `(ram, 0xd91ad8, 2)` | `(ram, 0xd91ad8, 2)` | Direct copy/assignment of a value |
| 258 | `0x49ac98` | **COPY** | `(ram, 0xd91b0c, 2)` | `(ram, 0xd91b0c, 2)` | Direct copy/assignment of a value |
| 259 | `0x49ac98` | **COPY** | `(ram, 0xd91b0e, 2)` | `(ram, 0xd91b0e, 2)` | Direct copy/assignment of a value |
| 260 | `0x49ac98` | **COPY** | `(ram, 0xd91b10, 2)` | `(ram, 0xd91b10, 2)` | Direct copy/assignment of a value |
| 261 | `0x49ac98` | **COPY** | `(ram, 0xd91b12, 2)` | `(ram, 0xd91b12, 2)` | Direct copy/assignment of a value |
| 262 | `0x49aca4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 263 | `0x49aca4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 264 | `0x49aca4` | **COPY** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1)` | Direct copy/assignment of a value |
| 265 | `0x49aca4` | **COPY** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1)` | Direct copy/assignment of a value |
| 266 | `0x49aca4` | **COPY** | `(ram, 0xa76916, 1)` | `(ram, 0xa76916, 1)` | Direct copy/assignment of a value |
| 267 | `0x49aca4` | **COPY** | `(ram, 0xa76917, 1)` | `(ram, 0xa76917, 1)` | Direct copy/assignment of a value |
| 268 | `0x49aca4` | **COPY** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1)` | Direct copy/assignment of a value |
| 269 | `0x49aca4` | **COPY** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1)` | Direct copy/assignment of a value |
| 270 | `0x49aca4` | **COPY** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4)` | Direct copy/assignment of a value |
| 271 | `0x49aca4` | **COPY** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4)` | Direct copy/assignment of a value |
| 272 | `0x49aca4` | **COPY** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8)` | Direct copy/assignment of a value |
| 273 | `0x49aca4` | **COPY** | `(ram, 0xd91ad6, 2)` | `(ram, 0xd91ad6, 2)` | Direct copy/assignment of a value |
| 274 | `0x49aca4` | **COPY** | `(ram, 0xd91ad8, 2)` | `(ram, 0xd91ad8, 2)` | Direct copy/assignment of a value |
| 275 | `0x49aca4` | **COPY** | `(ram, 0xd91b0c, 2)` | `(ram, 0xd91b0c, 2)` | Direct copy/assignment of a value |
| 276 | `0x49aca4` | **COPY** | `(ram, 0xd91b0e, 2)` | `(ram, 0xd91b0e, 2)` | Direct copy/assignment of a value |
| 277 | `0x49aca4` | **COPY** | `(ram, 0xd91b10, 2)` | `(ram, 0xd91b10, 2)` | Direct copy/assignment of a value |
| 278 | `0x49aca4` | **COPY** | `(ram, 0xd91b12, 2)` | `(ram, 0xd91b12, 2)` | Direct copy/assignment of a value |
| 279 | `0x49acac` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa7692e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 280 | `0x49acac` | **CBRANCH** | `` | `(ram, 0x49ad10, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 281 | `0x49acb8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xd91b12, 2)` | Sign-extend integer to a larger bit-width |
| 282 | `0x49acc0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Signed integer less-than (<) |
| 283 | `0x49acc0` | **CBRANCH** | `` | `(ram, 0x49ae08, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 284 | `0x49accc` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 285 | `0x49acd0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x49acd4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 287 | `0x49acd4` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(const, 0x0, 8), (const, 0xd91442, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x49acd4` | **PTRADD** | `(unique, 0x10000246, 8)` | `(unique, 0x1000010e, 8), (const, 0x21, 8), (const, 0x2e, 8)` | Pointer arithmetic with element-size scaling |
| 289 | `0x49acd4` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(unique, 0x10000246, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x49acd4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000024e, 8), (register, 0x4050, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 291 | `0x49acd8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 292 | `0x49acd8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 293 | `0x49acdc` | **CBRANCH** | `` | `(ram, 0x49ae14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 294 | `0x49ace0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 295 | `0x49acec` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 296 | `0x49acec` | **CBRANCH** | `` | `(ram, 0x49acd0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 297 | `0x49acf4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 298 | `0x49acf4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 299 | `0x49acf4` | **COPY** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1)` | Direct copy/assignment of a value |
| 300 | `0x49acf4` | **COPY** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1)` | Direct copy/assignment of a value |
| 301 | `0x49acf4` | **COPY** | `(ram, 0xa76916, 1)` | `(ram, 0xa76916, 1)` | Direct copy/assignment of a value |
| 302 | `0x49acf4` | **COPY** | `(ram, 0xa76917, 1)` | `(ram, 0xa76917, 1)` | Direct copy/assignment of a value |
| 303 | `0x49acf4` | **COPY** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1)` | Direct copy/assignment of a value |
| 304 | `0x49acf4` | **COPY** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1)` | Direct copy/assignment of a value |
| 305 | `0x49acf4` | **COPY** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4)` | Direct copy/assignment of a value |
| 306 | `0x49acf4` | **COPY** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4)` | Direct copy/assignment of a value |
| 307 | `0x49acf4` | **COPY** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8)` | Direct copy/assignment of a value |
| 308 | `0x49acf4` | **COPY** | `(ram, 0xd91ad6, 2)` | `(ram, 0xd91ad6, 2)` | Direct copy/assignment of a value |
| 309 | `0x49acf4` | **COPY** | `(ram, 0xd91ad8, 2)` | `(ram, 0xd91ad8, 2)` | Direct copy/assignment of a value |
| 310 | `0x49acf4` | **COPY** | `(ram, 0xd91b0c, 2)` | `(ram, 0xd91b0c, 2)` | Direct copy/assignment of a value |
| 311 | `0x49acf4` | **COPY** | `(ram, 0xd91b0e, 2)` | `(ram, 0xd91b0e, 2)` | Direct copy/assignment of a value |
| 312 | `0x49acf4` | **COPY** | `(ram, 0xd91b10, 2)` | `(ram, 0xd91b10, 2)` | Direct copy/assignment of a value |
| 313 | `0x49acf4` | **COPY** | `(ram, 0xd91b12, 2)` | `(ram, 0xd91b12, 2)` | Direct copy/assignment of a value |
| 314 | `0x49ad00` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 315 | `0x49ad00` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 316 | `0x49ad00` | **COPY** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1)` | Direct copy/assignment of a value |
| 317 | `0x49ad00` | **COPY** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1)` | Direct copy/assignment of a value |
| 318 | `0x49ad00` | **COPY** | `(ram, 0xa76916, 1)` | `(ram, 0xa76916, 1)` | Direct copy/assignment of a value |
| 319 | `0x49ad00` | **COPY** | `(ram, 0xa76917, 1)` | `(ram, 0xa76917, 1)` | Direct copy/assignment of a value |
| 320 | `0x49ad00` | **COPY** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1)` | Direct copy/assignment of a value |
| 321 | `0x49ad00` | **COPY** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1)` | Direct copy/assignment of a value |
| 322 | `0x49ad00` | **COPY** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4)` | Direct copy/assignment of a value |
| 323 | `0x49ad00` | **COPY** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4)` | Direct copy/assignment of a value |
| 324 | `0x49ad00` | **COPY** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8)` | Direct copy/assignment of a value |
| 325 | `0x49ad00` | **COPY** | `(ram, 0xd91ad6, 2)` | `(ram, 0xd91ad6, 2)` | Direct copy/assignment of a value |
| 326 | `0x49ad00` | **COPY** | `(ram, 0xd91ad8, 2)` | `(ram, 0xd91ad8, 2)` | Direct copy/assignment of a value |
| 327 | `0x49ad00` | **COPY** | `(ram, 0xd91b0c, 2)` | `(ram, 0xd91b0c, 2)` | Direct copy/assignment of a value |
| 328 | `0x49ad00` | **COPY** | `(ram, 0xd91b0e, 2)` | `(ram, 0xd91b0e, 2)` | Direct copy/assignment of a value |
| 329 | `0x49ad00` | **COPY** | `(ram, 0xd91b10, 2)` | `(ram, 0xd91b10, 2)` | Direct copy/assignment of a value |
| 330 | `0x49ad00` | **COPY** | `(ram, 0xd91b12, 2)` | `(ram, 0xd91b12, 2)` | Direct copy/assignment of a value |
| 331 | `0x49ad0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 332 | `0x49ad0c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 333 | `0x49ad0c` | **COPY** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1)` | Direct copy/assignment of a value |
| 334 | `0x49ad0c` | **COPY** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1)` | Direct copy/assignment of a value |
| 335 | `0x49ad0c` | **COPY** | `(ram, 0xa76916, 1)` | `(ram, 0xa76916, 1)` | Direct copy/assignment of a value |
| 336 | `0x49ad0c` | **COPY** | `(ram, 0xa76917, 1)` | `(ram, 0xa76917, 1)` | Direct copy/assignment of a value |
| 337 | `0x49ad0c` | **COPY** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1)` | Direct copy/assignment of a value |
| 338 | `0x49ad0c` | **COPY** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1)` | Direct copy/assignment of a value |
| 339 | `0x49ad0c` | **COPY** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4)` | Direct copy/assignment of a value |
| 340 | `0x49ad0c` | **COPY** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4)` | Direct copy/assignment of a value |
| 341 | `0x49ad0c` | **COPY** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8)` | Direct copy/assignment of a value |
| 342 | `0x49ad0c` | **COPY** | `(ram, 0xd91ad6, 2)` | `(ram, 0xd91ad6, 2)` | Direct copy/assignment of a value |
| 343 | `0x49ad0c` | **COPY** | `(ram, 0xd91ad8, 2)` | `(ram, 0xd91ad8, 2)` | Direct copy/assignment of a value |
| 344 | `0x49ad0c` | **COPY** | `(ram, 0xd91b0c, 2)` | `(ram, 0xd91b0c, 2)` | Direct copy/assignment of a value |
| 345 | `0x49ad0c` | **COPY** | `(ram, 0xd91b0e, 2)` | `(ram, 0xd91b0e, 2)` | Direct copy/assignment of a value |
| 346 | `0x49ad0c` | **COPY** | `(ram, 0xd91b10, 2)` | `(ram, 0xd91b10, 2)` | Direct copy/assignment of a value |
| 347 | `0x49ad0c` | **COPY** | `(ram, 0xd91b12, 2)` | `(ram, 0xd91b12, 2)` | Direct copy/assignment of a value |
| 348 | `0x49ad28` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000317, 8)` | Load value from memory address |
| 349 | `0x49ad28` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 350 | `0x49ad28` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(ram, 0xd90a08, 8), (const, 0xf, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x49ad28` | **CAST** | `(unique, 0x10000317, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 352 | `0x49ad2c` | **PTRSUB** | `(register, 0x4058, 8)` | `(const, 0x0, 8), (const, 0xd91442, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x49ad30` | **INT_SEXT** | `(register, 0x4050, 8)` | `(ram, 0xd909f8, 4)` | Sign-extend integer to a larger bit-width |
| 354 | `0x49ad38` | **INT_SEXT** | `(register, 0x4060, 8)` | `(ram, 0xd909fc, 4)` | Sign-extend integer to a larger bit-width |
| 355 | `0x49ad40` | **INT_AND** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x1f, 8)` | Bitwise AND |
| 356 | `0x49ad44` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(const, 0x0, 8), (const, 0xd8e838, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x49ad60` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 358 | `0x49ad64` | **COPY** | `(unique, 0x100002f7, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 359 | `0x49ad68` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 360 | `0x49ad68` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100002f7, 8), (unique, 0x100002ff, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x49ad68` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x49ad68` | **PTRADD** | `(unique, 0x10000196, 8)` | `(unique, 0x100000b6, 8), (register, 0x4050, 8), (const, 0x2d0, 8)` | Pointer arithmetic with element-size scaling |
| 363 | `0x49ad68` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(unique, 0x10000196, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x49ad68` | **PTRADD** | `(unique, 0x100002a7, 8)` | `(unique, 0x1000019e, 8), (register, 0x4060, 8), (const, 0x168, 8)` | Pointer arithmetic with element-size scaling |
| 365 | `0x49ad68` | **PTRSUB** | `(unique, 0x100002af, 8)` | `(unique, 0x100002a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x49ad68` | **PTRADD** | `(unique, 0x100002d7, 8)` | `(unique, 0x100002af, 8), (register, 0x4068, 8), (const, 0x12, 8)` | Pointer arithmetic with element-size scaling |
| 367 | `0x49ad68` | **PTRSUB** | `(unique, 0x100002df, 8)` | `(unique, 0x100002d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x49ad68` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002df, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 369 | `0x49ad6c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 370 | `0x49ad6c` | **CBRANCH** | `` | `(ram, 0x49ad98, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 371 | `0x49ad70` | **LOAD** | `(unique, 0x4c900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 372 | `0x49ad70` | **INT_SEXT** | `(register, 0x4070, 8)` | `(unique, 0x4c900, 2)` | Sign-extend integer to a larger bit-width |
| 373 | `0x49ad70` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(const, 0x0, 8), (const, 0xd91ad0, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x49ad70` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000011e, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 375 | `0x49ad78` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 8), (register, 0x4070, 8)` | Signed integer less-than (<) |
| 376 | `0x49ad78` | **CBRANCH** | `` | `(ram, 0x49ad98, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 377 | `0x49ad7c` | **COPY** | `(register, 0x4078, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 378 | `0x49ad80` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 379 | `0x49ad80` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x49ad80` | **PTRSUB** | `(unique, 0x100002bf, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x49ad80` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002bf, 8), (register, 0x4078, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 382 | `0x49ad84` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4080, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 383 | `0x49ad84` | **INT_ZEXT** | `(register, 0x4080, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 384 | `0x49ad88` | **CBRANCH** | `` | `(ram, 0x49adfc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 385 | `0x49ad8c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x1, 8)` | Integer addition |
| 386 | `0x49ad94` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4070, 8)` | Signed integer less-than (<) |
| 387 | `0x49ad94` | **CBRANCH** | `` | `(ram, 0x49ad80, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 388 | `0x49ad9c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 389 | `0x49ada0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x2e, 8)` | Pointer arithmetic with element-size scaling |
| 390 | `0x49ada4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (const, 0x11, 8)` | Signed integer less-than (<) |
| 391 | `0x49ada4` | **CBRANCH** | `` | `(ram, 0x49ad68, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 392 | `0x49ada4` | **COPY** | `(unique, 0x100002ff, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 393 | `0x49ada8` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 394 | `0x49adac` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0xd9177e, 8)` | Direct copy/assignment of a value |
| 395 | `0x49adac` | **COPY** | `(unique, 0x10000307, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 396 | `0x49adb0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 397 | `0x49adb0` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x49adb0` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10000307, 8), (unique, 0x1000030f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x49adb0` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x49adb0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001b6, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 401 | `0x49adb4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 402 | `0x49adb4` | **CBRANCH** | `` | `(ram, 0x49ade4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 403 | `0x49adbc` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 404 | `0x49adbc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 405 | `0x49adbc` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(const, 0x0, 8), (const, 0xd91ad0, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x49adbc` | **INT_ADD** | `(unique, 0x1000025e, 8)` | `(register, 0x4060, 8), (const, 0x12, 8)` | Integer addition |
| 407 | `0x49adbc` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000126, 8), (unique, 0x1000025e, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 408 | `0x49adc4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 409 | `0x49adc4` | **CBRANCH** | `` | `(ram, 0x49ade4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 410 | `0x49adc8` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 411 | `0x49adcc` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4068, 8), (const, 0x2, 8)` | Integer multiplication |
| 412 | `0x49adcc` | **INT_ADD** | `(unique, 0x1000031f, 8)` | `(register, 0x4058, 8), (unique, 0xda00, 8)` | Integer addition |
| 413 | `0x49adcc` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 414 | `0x49adcc` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x49adcc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000031f, 8)` | Type cast without changing bit representation |
| 416 | `0x49add0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 417 | `0x49add0` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 418 | `0x49add4` | **CBRANCH** | `` | `(ram, 0x49ae20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 419 | `0x49add8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer addition |
| 420 | `0x49ade0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 421 | `0x49ade0` | **CBRANCH** | `` | `(ram, 0x49adcc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 422 | `0x49adec` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer addition |
| 423 | `0x49adf0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x2e, 8)` | Integer addition |
| 424 | `0x49adf4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4060, 8), (const, 0x9, 8)` | Signed integer less-than (<) |
| 425 | `0x49adf4` | **CBRANCH** | `` | `(ram, 0x49adb0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 426 | `0x49adf4` | **COPY** | `(unique, 0x1000030f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 427 | `0x49ae04` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 428 | `0x49ae04` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 429 | `0x49ae04` | **COPY** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1)` | Direct copy/assignment of a value |
| 430 | `0x49ae04` | **COPY** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1)` | Direct copy/assignment of a value |
| 431 | `0x49ae04` | **COPY** | `(ram, 0xa76916, 1)` | `(ram, 0xa76916, 1)` | Direct copy/assignment of a value |
| 432 | `0x49ae04` | **COPY** | `(ram, 0xa76917, 1)` | `(ram, 0xa76917, 1)` | Direct copy/assignment of a value |
| 433 | `0x49ae04` | **COPY** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1)` | Direct copy/assignment of a value |
| 434 | `0x49ae04` | **COPY** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1)` | Direct copy/assignment of a value |
| 435 | `0x49ae04` | **COPY** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4)` | Direct copy/assignment of a value |
| 436 | `0x49ae04` | **COPY** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4)` | Direct copy/assignment of a value |
| 437 | `0x49ae04` | **COPY** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8)` | Direct copy/assignment of a value |
| 438 | `0x49ae04` | **COPY** | `(ram, 0xd91ad6, 2)` | `(ram, 0xd91ad6, 2)` | Direct copy/assignment of a value |
| 439 | `0x49ae04` | **COPY** | `(ram, 0xd91ad8, 2)` | `(ram, 0xd91ad8, 2)` | Direct copy/assignment of a value |
| 440 | `0x49ae04` | **COPY** | `(ram, 0xd91b0c, 2)` | `(ram, 0xd91b0c, 2)` | Direct copy/assignment of a value |
| 441 | `0x49ae04` | **COPY** | `(ram, 0xd91b0e, 2)` | `(ram, 0xd91b0e, 2)` | Direct copy/assignment of a value |
| 442 | `0x49ae04` | **COPY** | `(ram, 0xd91b10, 2)` | `(ram, 0xd91b10, 2)` | Direct copy/assignment of a value |
| 443 | `0x49ae04` | **COPY** | `(ram, 0xd91b12, 2)` | `(ram, 0xd91b12, 2)` | Direct copy/assignment of a value |
| 444 | `0x49ae10` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 445 | `0x49ae10` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 446 | `0x49ae10` | **COPY** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1)` | Direct copy/assignment of a value |
| 447 | `0x49ae10` | **COPY** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1)` | Direct copy/assignment of a value |
| 448 | `0x49ae10` | **COPY** | `(ram, 0xa76916, 1)` | `(ram, 0xa76916, 1)` | Direct copy/assignment of a value |
| 449 | `0x49ae10` | **COPY** | `(ram, 0xa76917, 1)` | `(ram, 0xa76917, 1)` | Direct copy/assignment of a value |
| 450 | `0x49ae10` | **COPY** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1)` | Direct copy/assignment of a value |
| 451 | `0x49ae10` | **COPY** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1)` | Direct copy/assignment of a value |
| 452 | `0x49ae10` | **COPY** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4)` | Direct copy/assignment of a value |
| 453 | `0x49ae10` | **COPY** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4)` | Direct copy/assignment of a value |
| 454 | `0x49ae10` | **COPY** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8)` | Direct copy/assignment of a value |
| 455 | `0x49ae10` | **COPY** | `(ram, 0xd91ad6, 2)` | `(ram, 0xd91ad6, 2)` | Direct copy/assignment of a value |
| 456 | `0x49ae10` | **COPY** | `(ram, 0xd91ad8, 2)` | `(ram, 0xd91ad8, 2)` | Direct copy/assignment of a value |
| 457 | `0x49ae10` | **COPY** | `(ram, 0xd91b0c, 2)` | `(ram, 0xd91b0c, 2)` | Direct copy/assignment of a value |
| 458 | `0x49ae10` | **COPY** | `(ram, 0xd91b0e, 2)` | `(ram, 0xd91b0e, 2)` | Direct copy/assignment of a value |
| 459 | `0x49ae10` | **COPY** | `(ram, 0xd91b10, 2)` | `(ram, 0xd91b10, 2)` | Direct copy/assignment of a value |
| 460 | `0x49ae10` | **COPY** | `(ram, 0xd91b12, 2)` | `(ram, 0xd91b12, 2)` | Direct copy/assignment of a value |
| 461 | `0x49ae1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 462 | `0x49ae1c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 463 | `0x49ae1c` | **COPY** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1)` | Direct copy/assignment of a value |
| 464 | `0x49ae1c` | **COPY** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1)` | Direct copy/assignment of a value |
| 465 | `0x49ae1c` | **COPY** | `(ram, 0xa76916, 1)` | `(ram, 0xa76916, 1)` | Direct copy/assignment of a value |
| 466 | `0x49ae1c` | **COPY** | `(ram, 0xa76917, 1)` | `(ram, 0xa76917, 1)` | Direct copy/assignment of a value |
| 467 | `0x49ae1c` | **COPY** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1)` | Direct copy/assignment of a value |
| 468 | `0x49ae1c` | **COPY** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1)` | Direct copy/assignment of a value |
| 469 | `0x49ae1c` | **COPY** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4)` | Direct copy/assignment of a value |
| 470 | `0x49ae1c` | **COPY** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4)` | Direct copy/assignment of a value |
| 471 | `0x49ae1c` | **COPY** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8)` | Direct copy/assignment of a value |
| 472 | `0x49ae1c` | **COPY** | `(ram, 0xd91ad6, 2)` | `(ram, 0xd91ad6, 2)` | Direct copy/assignment of a value |
| 473 | `0x49ae1c` | **COPY** | `(ram, 0xd91ad8, 2)` | `(ram, 0xd91ad8, 2)` | Direct copy/assignment of a value |
| 474 | `0x49ae1c` | **COPY** | `(ram, 0xd91b0c, 2)` | `(ram, 0xd91b0c, 2)` | Direct copy/assignment of a value |
| 475 | `0x49ae1c` | **COPY** | `(ram, 0xd91b0e, 2)` | `(ram, 0xd91b0e, 2)` | Direct copy/assignment of a value |
| 476 | `0x49ae1c` | **COPY** | `(ram, 0xd91b10, 2)` | `(ram, 0xd91b10, 2)` | Direct copy/assignment of a value |
| 477 | `0x49ae1c` | **COPY** | `(ram, 0xd91b12, 2)` | `(ram, 0xd91b12, 2)` | Direct copy/assignment of a value |
| 478 | `0x49ae28` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 479 | `0x49ae28` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 480 | `0x49ae28` | **COPY** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1)` | Direct copy/assignment of a value |
| 481 | `0x49ae28` | **COPY** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1)` | Direct copy/assignment of a value |
| 482 | `0x49ae28` | **COPY** | `(ram, 0xa76916, 1)` | `(ram, 0xa76916, 1)` | Direct copy/assignment of a value |
| 483 | `0x49ae28` | **COPY** | `(ram, 0xa76917, 1)` | `(ram, 0xa76917, 1)` | Direct copy/assignment of a value |
| 484 | `0x49ae28` | **COPY** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1)` | Direct copy/assignment of a value |
| 485 | `0x49ae28` | **COPY** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1)` | Direct copy/assignment of a value |
| 486 | `0x49ae28` | **COPY** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4)` | Direct copy/assignment of a value |
| 487 | `0x49ae28` | **COPY** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4)` | Direct copy/assignment of a value |
| 488 | `0x49ae28` | **COPY** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8)` | Direct copy/assignment of a value |
| 489 | `0x49ae28` | **COPY** | `(ram, 0xd91ad6, 2)` | `(ram, 0xd91ad6, 2)` | Direct copy/assignment of a value |
| 490 | `0x49ae28` | **COPY** | `(ram, 0xd91ad8, 2)` | `(ram, 0xd91ad8, 2)` | Direct copy/assignment of a value |
| 491 | `0x49ae28` | **COPY** | `(ram, 0xd91b0c, 2)` | `(ram, 0xd91b0c, 2)` | Direct copy/assignment of a value |
| 492 | `0x49ae28` | **COPY** | `(ram, 0xd91b0e, 2)` | `(ram, 0xd91b0e, 2)` | Direct copy/assignment of a value |
| 493 | `0x49ae28` | **COPY** | `(ram, 0xd91b10, 2)` | `(ram, 0xd91b10, 2)` | Direct copy/assignment of a value |
| 494 | `0x49ae28` | **COPY** | `(ram, 0xd91b12, 2)` | `(ram, 0xd91b12, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_MULT | Integer multiplication |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar5 | (unique, 0x23700, 8) | ? | — | 566 | 1124 | 558 |
| lVar5 | (unique, 0x10000307, 8) | ? | — | 1106 | 1527 | 421 |
| lVar5 | (unique, 0x1000030f, 8) | ? | — | 1106 | 1528 | 422 |
| lVar5 | (register, 0x4060, 8) | ? | — | 696 | 1505 | 809 |
| lVar5 | (register, 0x4078, 8) | ? | — | 566 | 1524 | 958 |
| lVar5 | (register, 0x4078, 8) | ? | — | 546 | 1124 | 578 |
| MI | (register, 0x4000, 4) | ? | — | 52 | 657 | 605 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 605 | 606 | 1 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 707 | 708 | 1 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 61 | 1085 | 1024 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 611 | 1102 | 491 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 703 | 1102 | 399 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 458 | 1092 | 634 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 380 | 1093 | 713 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 302 | 1094 | 792 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 221 | 1095 | 874 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 141 | 1084 | 943 |
| lVar2 | (unique, 0x100002f7, 8) | ? | — | 1079 | 1525 | 446 |
| lVar2 | (unique, 0x100002ff, 8) | ? | — | 1079 | 1526 | 447 |
| lVar2 | (register, 0x4040, 8) | ? | — | 594 | 1523 | 929 |
| lVar2 | (register, 0x4048, 8) | ? | — | 61 | 1508 | 1447 |
| lVar2 | (register, 0x4048, 8) | ? | — | 36 | 1085 | 1049 |
| lVar2 | (register, 0x4048, 8) | ? | — | 141 | 1509 | 1368 |
| lVar2 | (register, 0x4048, 8) | ? | — | 116 | 1084 | 968 |
| lVar2 | (register, 0x4050, 8) | ? | — | 458 | 1513 | 1055 |
| lVar2 | (register, 0x4050, 8) | ? | — | 433 | 1092 | 659 |
| lVar2 | (register, 0x4050, 8) | ? | — | 380 | 1512 | 1132 |
| lVar2 | (register, 0x4050, 8) | ? | — | 355 | 1093 | 738 |
| lVar2 | (register, 0x4050, 8) | ? | — | 302 | 1511 | 1209 |
| lVar2 | (register, 0x4050, 8) | ? | — | 277 | 1094 | 817 |
| lVar2 | (register, 0x4050, 8) | ? | — | 221 | 1510 | 1289 |
| lVar2 | (register, 0x4050, 8) | ? | — | 196 | 1095 | 899 |
| lVar2 | (register, 0x4058, 8) | ? | — | 650 | 1102 | 452 |
| paUVar3 | (unique, 0x23700, 8) | ? | — | 1112 | 1520 | 408 |
| paUVar3 | (register, 0x4058, 8) | ? | — | 496 | 1112 | 616 |
| paUVar3 | (register, 0x4068, 8) | ? | — | 1112 | 1520 | 408 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 666 | 1109 | 443 |
| lVar4 | (register, 0x4068, 8) | ? | — | 649 | 1109 | 460 |
| lVar4 | (register, 0x4068, 8) | ? | — | 646 | 1109 | 463 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| MI | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar5 | (register, 0x4060, 8) | 0x49adb0 | PTRADD@0x49adb0, INT_ADD@0x49adbc, INT_ADD@0x49adec, INT_SLESS@0x49adf4 |
| lVar5 | (register, 0x4078, 8) | 0x49ad80 | PTRADD@0x49ad80, INT_ADD@0x49ad8c |
| lVar2 | (register, 0x4040, 8) | 0x49ad68 | PTRADD@0x49ad68, PTRADD@0x49ad70, INT_ADD@0x49ad9c, INT_SLESS@0x49ada4 |
| lVar2 | (register, 0x4048, 8) | 0x49aae0 | PTRADD@0x49aae4, INT_ADD@0x49aaf0 |
| lVar2 | (register, 0x4048, 8) | 0x49ab3c | PTRADD@0x49ab40, INT_ADD@0x49ab4c |
| lVar2 | (register, 0x4050, 8) | 0x49acd0 | PTRADD@0x49acd4, INT_ADD@0x49ace0 |
| lVar2 | (register, 0x4050, 8) | 0x49ac6c | PTRADD@0x49ac70, INT_ADD@0x49ac7c |
| lVar2 | (register, 0x4050, 8) | 0x49ac08 | PTRADD@0x49ac0c, INT_ADD@0x49ac18 |
| lVar2 | (register, 0x4050, 8) | 0x49aba4 | PTRADD@0x49aba8, INT_ADD@0x49abb4 |
| lVar2 | (register, 0x4058, 8) | 0x49adb0 | INT_ADD@0x49adcc, INT_ADD@0x49adf0 |
| paUVar3 | (register, 0x4068, 8) | 0x49ad68 | PTRSUB@0x49ad80, PTRADD@0x49ada0 |
| lVar4 | (register, 0x4068, 8) | 0x49adcc | INT_MULT@0x49adcc, INT_ADD@0x49add8 |

### SSA Def-Use Graph

Nodes: 39 | Edges: 108

## Decompiler AST

Nodes: 1054 | Edges: 1053

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x49aaa0 | — |
| block_1 | BlockNode | B1 | 0x49ab08 | — |
| block_2 | BlockNode | B2 | 0x49aab0 | — |
| block_3 | BlockNode | B3 | 0x49aac0 | — |
| block_4 | BlockNode | B4 | 0x49ab64 | — |
| block_5 | BlockNode | B5 | 0x49aad4 | — |
| block_6 | BlockNode | B6 | 0x49aae0 | — |
| block_7 | BlockNode | B7 | 0x49ab70 | — |
| block_8 | BlockNode | B8 | 0x49aaf0 | — |
| block_9 | BlockNode | B9 | 0x49aafc | — |
| block_10 | BlockNode | B10 | 0x49ab14 | — |
| block_11 | BlockNode | B11 | 0x49ab7c | — |
| block_12 | BlockNode | B12 | 0x49abe0 | — |
| block_13 | BlockNode | B13 | 0x49ac44 | — |
| block_14 | BlockNode | B14 | 0x49aca8 | — |
| block_15 | BlockNode | B15 | 0x49ad10 | — |
| block_16 | BlockNode | B16 | 0x49ad68 | — |
| block_17 | BlockNode | B17 | 0x49ad70 | — |
| block_18 | BlockNode | B18 | 0x49ad7c | — |
| block_19 | BlockNode | B19 | 0x49ad80 | — |
| block_20 | BlockNode | B20 | 0x49adfc | — |
| block_21 | BlockNode | B21 | 0x49ad8c | — |
| block_22 | BlockNode | B22 | 0x49ad98 | — |
| block_23 | BlockNode | B23 | 0x49ada8 | — |
| block_24 | BlockNode | B24 | 0x49adb0 | — |
| block_25 | BlockNode | B25 | 0x49adb8 | — |
| block_26 | BlockNode | B26 | 0x49adc8 | — |
| block_27 | BlockNode | B27 | 0x49adcc | — |
| block_28 | BlockNode | B28 | 0x49ae20 | — |
| block_29 | BlockNode | B29 | 0x49add8 | — |
| block_30 | BlockNode | B30 | 0x49ade4 | — |
| block_31 | BlockNode | B31 | 0x49acb0 | — |
| block_32 | BlockNode | B32 | 0x49ae08 | — |
| block_33 | BlockNode | B33 | 0x49acc4 | — |
| block_34 | BlockNode | B34 | 0x49acd0 | — |
| block_35 | BlockNode | B35 | 0x49ae14 | — |
| block_36 | BlockNode | B36 | 0x49ace0 | — |
| block_37 | BlockNode | B37 | 0x49ac4c | — |
| block_38 | BlockNode | B38 | 0x49acf8 | — |
| block_39 | BlockNode | B39 | 0x49ac60 | — |
| block_40 | BlockNode | B40 | 0x49ac6c | — |
| block_41 | BlockNode | B41 | 0x49ad04 | — |
| block_42 | BlockNode | B42 | 0x49ac7c | — |
| block_43 | BlockNode | B43 | 0x49abe8 | — |
| block_44 | BlockNode | B44 | 0x49ac90 | — |
| block_45 | BlockNode | B45 | 0x49abfc | — |
| block_46 | BlockNode | B46 | 0x49ac08 | — |
| block_47 | BlockNode | B47 | 0x49ac9c | — |
| block_48 | BlockNode | B48 | 0x49ac18 | — |
| block_49 | BlockNode | B49 | 0x49ab84 | — |
| block_50 | BlockNode | B50 | 0x49ac2c | — |
| block_51 | BlockNode | B51 | 0x49ab98 | — |
| block_52 | BlockNode | B52 | 0x49aba4 | — |
| block_53 | BlockNode | B53 | 0x49ac38 | — |
| block_54 | BlockNode | B54 | 0x49abb4 | — |
| block_55 | BlockNode | B55 | 0x49acf0 | — |
| block_56 | BlockNode | B56 | 0x49ab1c | — |
| block_57 | BlockNode | B57 | 0x49ab30 | — |
| block_58 | BlockNode | B58 | 0x49ab3c | — |
| block_59 | BlockNode | B59 | 0x49abd4 | — |
| block_60 | BlockNode | B60 | 0x49ab4c | — |
| block_61 | BlockNode | B61 | 0x49ab58 | — |
| block_62 | BlockNode | B62 | 0x49abc8 | — |
| stmt_0 | StmtNode | assignment | 0x49aaac | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (ram, 0xd90a08, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x49aaac | 1 |
| expr_3 | ExprNode | None (ram, 0x49ab08, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x49aabc | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (ram, 0xa76911, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x49aabc | 3 |
| expr_7 | ExprNode | None (ram, 0x49ab14, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x49aac8 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (ram, 0xd91ad8, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x49aad0 | 5 |
| expr_11 | ExprNode | (unique, 0x2400, 1) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x49aad0 | 6 |
| expr_13 | ExprNode | None (ram, 0x49ab64, 1), (unique, 0x2400, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x49aadc | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x49aae0 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | load | 0x49aae4 | 9 |
| expr_19 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x49aae4 | 10 |
| expr_21 | ExprNode | (unique, 0x100000ce, 8) (const, 0x0, 8), (const, 0xd91442, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x49aae4 | 11 |
| expr_23 | ExprNode | (unique, 0x100001ce, 8) (unique, 0x100000ce, 8), (const, 0x4, 8), (const, 0x2... | — | — |
| stmt_24 | StmtNode | assignment | 0x49aae4 | 12 |
| expr_25 | ExprNode | (unique, 0x100001d6, 8) (unique, 0x100001ce, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x49aae4 | 13 |
| expr_27 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001d6, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_28 | StmtNode | assignment | 0x49aae8 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4058, 4), (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x49aae8 | 15 |
| expr_31 | ExprNode | (register, 0x4058, 4) (unique, 0x4a500, 2) | — | — |
| stmt_32 | StmtNode | branch | 0x49aaec | 16 |
| expr_33 | ExprNode | None (ram, 0x49ab70, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x49aaf0 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x49aaf8 | 18 |
| expr_37 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x49aaf8 | 19 |
| expr_39 | ExprNode | None (ram, 0x49aae0, 1), (unique, 0x2400, 1) | — | — |
| stmt_40 | StmtNode | return | 0x49ab04 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x49ab04 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x49ab04 | 22 |
| expr_45 | ExprNode | (ram, 0xa76911, 1) (ram, 0xa76911, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x49ab04 | 23 |
| expr_47 | ExprNode | (ram, 0xa76914, 1) (ram, 0xa76914, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x49ab04 | 24 |
| expr_49 | ExprNode | (ram, 0xa76916, 1) (ram, 0xa76916, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x49ab04 | 25 |
| expr_51 | ExprNode | (ram, 0xa76917, 1) (ram, 0xa76917, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x49ab04 | 26 |
| expr_53 | ExprNode | (ram, 0xa7692e, 1) (ram, 0xa7692e, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x49ab04 | 27 |
| expr_55 | ExprNode | (ram, 0xa76933, 1) (ram, 0xa76933, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x49ab04 | 28 |
| expr_57 | ExprNode | (ram, 0xd909f8, 4) (ram, 0xd909f8, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x49ab04 | 29 |
| expr_59 | ExprNode | (ram, 0xd909fc, 4) (ram, 0xd909fc, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x49ab04 | 30 |
| expr_61 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x49ab04 | 31 |
| expr_63 | ExprNode | (ram, 0xd91ad6, 2) (ram, 0xd91ad6, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x49ab04 | 32 |
| expr_65 | ExprNode | (ram, 0xd91ad8, 2) (ram, 0xd91ad8, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x49ab04 | 33 |
| expr_67 | ExprNode | (ram, 0xd91b0c, 2) (ram, 0xd91b0c, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x49ab04 | 34 |
| expr_69 | ExprNode | (ram, 0xd91b0e, 2) (ram, 0xd91b0e, 2) | — | — |
| stmt_70 | StmtNode | assignment | 0x49ab04 | 35 |
| expr_71 | ExprNode | (ram, 0xd91b10, 2) (ram, 0xd91b10, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x49ab04 | 36 |
| expr_73 | ExprNode | (ram, 0xd91b12, 2) (ram, 0xd91b12, 2) | — | — |
| stmt_74 | StmtNode | return | 0x49ab10 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x49ab10 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x49ab10 | 39 |
| expr_79 | ExprNode | (ram, 0xa76911, 1) (ram, 0xa76911, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x49ab10 | 40 |
| expr_81 | ExprNode | (ram, 0xa76914, 1) (ram, 0xa76914, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x49ab10 | 41 |
| expr_83 | ExprNode | (ram, 0xa76916, 1) (ram, 0xa76916, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x49ab10 | 42 |
| expr_85 | ExprNode | (ram, 0xa76917, 1) (ram, 0xa76917, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x49ab10 | 43 |
| expr_87 | ExprNode | (ram, 0xa7692e, 1) (ram, 0xa7692e, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x49ab10 | 44 |
| expr_89 | ExprNode | (ram, 0xa76933, 1) (ram, 0xa76933, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x49ab10 | 45 |
| expr_91 | ExprNode | (ram, 0xd909f8, 4) (ram, 0xd909f8, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x49ab10 | 46 |
| expr_93 | ExprNode | (ram, 0xd909fc, 4) (ram, 0xd909fc, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x49ab10 | 47 |
| expr_95 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x49ab10 | 48 |
| expr_97 | ExprNode | (ram, 0xd91ad6, 2) (ram, 0xd91ad6, 2) | — | — |
| stmt_98 | StmtNode | assignment | 0x49ab10 | 49 |
| expr_99 | ExprNode | (ram, 0xd91ad8, 2) (ram, 0xd91ad8, 2) | — | — |
| stmt_100 | StmtNode | assignment | 0x49ab10 | 50 |
| expr_101 | ExprNode | (ram, 0xd91b0c, 2) (ram, 0xd91b0c, 2) | — | — |
| stmt_102 | StmtNode | assignment | 0x49ab10 | 51 |
| expr_103 | ExprNode | (ram, 0xd91b0e, 2) (ram, 0xd91b0e, 2) | — | — |
| stmt_104 | StmtNode | assignment | 0x49ab10 | 52 |
| expr_105 | ExprNode | (ram, 0xd91b10, 2) (ram, 0xd91b10, 2) | — | — |
| stmt_106 | StmtNode | assignment | 0x49ab10 | 53 |
| expr_107 | ExprNode | (ram, 0xd91b12, 2) (ram, 0xd91b12, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x49ab18 | 54 |
| expr_109 | ExprNode | (unique, 0x31500, 1) (ram, 0xa76933, 1), (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | branch | 0x49ab18 | 55 |
| expr_111 | ExprNode | None (ram, 0x49ab7c, 1), (unique, 0x31500, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x49ab24 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (ram, 0xd91ad6, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x49ab2c | 57 |
| expr_115 | ExprNode | (unique, 0x2400, 1) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x49ab2c | 58 |
| expr_117 | ExprNode | None (ram, 0x49abc8, 1), (unique, 0x2400, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x49ab38 | 59 |
| expr_119 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x49ab3c | 60 |
| expr_121 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_122 | StmtNode | load | 0x49ab40 | 61 |
| expr_123 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x49ab40 | 62 |
| expr_125 | ExprNode | (unique, 0x100000be, 8) (const, 0x0, 8), (const, 0xd91442, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x49ab40 | 63 |
| expr_127 | ExprNode | (unique, 0x100001e6, 8) (unique, 0x100000be, 8), (const, 0x3, 8), (const, 0x2... | — | — |
| stmt_128 | StmtNode | assignment | 0x49ab40 | 64 |
| expr_129 | ExprNode | (unique, 0x100001ee, 8) (unique, 0x100001e6, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x49ab40 | 65 |
| expr_131 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001ee, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_132 | StmtNode | assignment | 0x49ab44 | 66 |
| expr_133 | ExprNode | (register, 0x108, 1) (register, 0x4058, 4), (register, 0x4000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x49ab44 | 67 |
| expr_135 | ExprNode | (register, 0x4058, 4) (unique, 0x4a500, 2) | — | — |
| stmt_136 | StmtNode | branch | 0x49ab48 | 68 |
| expr_137 | ExprNode | None (ram, 0x49abd4, 1), (register, 0x108, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x49ab4c | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x49ab54 | 70 |
| expr_141 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x49ab54 | 71 |
| expr_143 | ExprNode | None (ram, 0x49ab3c, 1), (unique, 0x2400, 1) | — | — |
| stmt_144 | StmtNode | return | 0x49ab60 | 72 |
| expr_145 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x49ab60 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x49ab60 | 74 |
| expr_149 | ExprNode | (ram, 0xa76911, 1) (ram, 0xa76911, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x49ab60 | 75 |
| expr_151 | ExprNode | (ram, 0xa76914, 1) (ram, 0xa76914, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x49ab60 | 76 |
| expr_153 | ExprNode | (ram, 0xa76916, 1) (ram, 0xa76916, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x49ab60 | 77 |
| expr_155 | ExprNode | (ram, 0xa76917, 1) (ram, 0xa76917, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x49ab60 | 78 |
| expr_157 | ExprNode | (ram, 0xa7692e, 1) (ram, 0xa7692e, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x49ab60 | 79 |
| expr_159 | ExprNode | (ram, 0xa76933, 1) (ram, 0xa76933, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x49ab60 | 80 |
| expr_161 | ExprNode | (ram, 0xd909f8, 4) (ram, 0xd909f8, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x49ab60 | 81 |
| expr_163 | ExprNode | (ram, 0xd909fc, 4) (ram, 0xd909fc, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x49ab60 | 82 |
| expr_165 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x49ab60 | 83 |
| expr_167 | ExprNode | (ram, 0xd91ad6, 2) (ram, 0xd91ad6, 2) | — | — |
| stmt_168 | StmtNode | assignment | 0x49ab60 | 84 |
| expr_169 | ExprNode | (ram, 0xd91ad8, 2) (ram, 0xd91ad8, 2) | — | — |
| stmt_170 | StmtNode | assignment | 0x49ab60 | 85 |
| expr_171 | ExprNode | (ram, 0xd91b0c, 2) (ram, 0xd91b0c, 2) | — | — |
| stmt_172 | StmtNode | assignment | 0x49ab60 | 86 |
| expr_173 | ExprNode | (ram, 0xd91b0e, 2) (ram, 0xd91b0e, 2) | — | — |
| stmt_174 | StmtNode | assignment | 0x49ab60 | 87 |
| expr_175 | ExprNode | (ram, 0xd91b10, 2) (ram, 0xd91b10, 2) | — | — |
| stmt_176 | StmtNode | assignment | 0x49ab60 | 88 |
| expr_177 | ExprNode | (ram, 0xd91b12, 2) (ram, 0xd91b12, 2) | — | — |
| stmt_178 | StmtNode | return | 0x49ab6c | 89 |
| expr_179 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x49ab6c | 90 |
| expr_181 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x49ab6c | 91 |
| expr_183 | ExprNode | (ram, 0xa76911, 1) (ram, 0xa76911, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x49ab6c | 92 |
| expr_185 | ExprNode | (ram, 0xa76914, 1) (ram, 0xa76914, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x49ab6c | 93 |
| expr_187 | ExprNode | (ram, 0xa76916, 1) (ram, 0xa76916, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x49ab6c | 94 |
| expr_189 | ExprNode | (ram, 0xa76917, 1) (ram, 0xa76917, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x49ab6c | 95 |
| expr_191 | ExprNode | (ram, 0xa7692e, 1) (ram, 0xa7692e, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x49ab6c | 96 |
| expr_193 | ExprNode | (ram, 0xa76933, 1) (ram, 0xa76933, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x49ab6c | 97 |
| expr_195 | ExprNode | (ram, 0xd909f8, 4) (ram, 0xd909f8, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x49ab6c | 98 |
| expr_197 | ExprNode | (ram, 0xd909fc, 4) (ram, 0xd909fc, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x49ab6c | 99 |
| expr_199 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x49ab6c | 100 |
| expr_201 | ExprNode | (ram, 0xd91ad6, 2) (ram, 0xd91ad6, 2) | — | — |
| stmt_202 | StmtNode | assignment | 0x49ab6c | 101 |
| expr_203 | ExprNode | (ram, 0xd91ad8, 2) (ram, 0xd91ad8, 2) | — | — |
| stmt_204 | StmtNode | assignment | 0x49ab6c | 102 |
| expr_205 | ExprNode | (ram, 0xd91b0c, 2) (ram, 0xd91b0c, 2) | — | — |
| stmt_206 | StmtNode | assignment | 0x49ab6c | 103 |
| expr_207 | ExprNode | (ram, 0xd91b0e, 2) (ram, 0xd91b0e, 2) | — | — |
| stmt_208 | StmtNode | assignment | 0x49ab6c | 104 |
| expr_209 | ExprNode | (ram, 0xd91b10, 2) (ram, 0xd91b10, 2) | — | — |
| stmt_210 | StmtNode | assignment | 0x49ab6c | 105 |
| expr_211 | ExprNode | (ram, 0xd91b12, 2) (ram, 0xd91b12, 2) | — | — |
| stmt_212 | StmtNode | return | 0x49ab78 | 106 |
| expr_213 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x49ab78 | 107 |
| expr_215 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x49ab78 | 108 |
| expr_217 | ExprNode | (ram, 0xa76911, 1) (ram, 0xa76911, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x49ab78 | 109 |
| expr_219 | ExprNode | (ram, 0xa76914, 1) (ram, 0xa76914, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x49ab78 | 110 |
| expr_221 | ExprNode | (ram, 0xa76916, 1) (ram, 0xa76916, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x49ab78 | 111 |
| expr_223 | ExprNode | (ram, 0xa76917, 1) (ram, 0xa76917, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x49ab78 | 112 |
| expr_225 | ExprNode | (ram, 0xa7692e, 1) (ram, 0xa7692e, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x49ab78 | 113 |
| expr_227 | ExprNode | (ram, 0xa76933, 1) (ram, 0xa76933, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x49ab78 | 114 |
| expr_229 | ExprNode | (ram, 0xd909f8, 4) (ram, 0xd909f8, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x49ab78 | 115 |
| expr_231 | ExprNode | (ram, 0xd909fc, 4) (ram, 0xd909fc, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x49ab78 | 116 |
| expr_233 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x49ab78 | 117 |
| expr_235 | ExprNode | (ram, 0xd91ad6, 2) (ram, 0xd91ad6, 2) | — | — |
| stmt_236 | StmtNode | assignment | 0x49ab78 | 118 |
| expr_237 | ExprNode | (ram, 0xd91ad8, 2) (ram, 0xd91ad8, 2) | — | — |
| stmt_238 | StmtNode | assignment | 0x49ab78 | 119 |
| expr_239 | ExprNode | (ram, 0xd91b0c, 2) (ram, 0xd91b0c, 2) | — | — |
| stmt_240 | StmtNode | assignment | 0x49ab78 | 120 |
| expr_241 | ExprNode | (ram, 0xd91b0e, 2) (ram, 0xd91b0e, 2) | — | — |
| stmt_242 | StmtNode | assignment | 0x49ab78 | 121 |
| expr_243 | ExprNode | (ram, 0xd91b10, 2) (ram, 0xd91b10, 2) | — | — |
| stmt_244 | StmtNode | assignment | 0x49ab78 | 122 |
| expr_245 | ExprNode | (ram, 0xd91b12, 2) (ram, 0xd91b12, 2) | — | — |
| stmt_246 | StmtNode | assignment | 0x49ab80 | 123 |
| expr_247 | ExprNode | (unique, 0x31500, 1) (ram, 0xa76916, 1), (const, 0x0, 1) | — | — |
| stmt_248 | StmtNode | branch | 0x49ab80 | 124 |
| expr_249 | ExprNode | None (ram, 0x49abe0, 1), (unique, 0x31500, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x49ab8c | 125 |
| expr_251 | ExprNode | (register, 0x4048, 8) (ram, 0xd91b0c, 2) | — | — |
| stmt_252 | StmtNode | assignment | 0x49ab94 | 126 |
| expr_253 | ExprNode | (unique, 0x2400, 1) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_254 | StmtNode | branch | 0x49ab94 | 127 |
| expr_255 | ExprNode | None (ram, 0x49ac2c, 1), (unique, 0x2400, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x49aba0 | 128 |
| expr_257 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x49aba4 | 129 |
| expr_259 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_260 | StmtNode | load | 0x49aba8 | 130 |
| expr_261 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x49aba8 | 131 |
| expr_263 | ExprNode | (unique, 0x100000de, 8) (const, 0x0, 8), (const, 0xd91442, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x49aba8 | 132 |
| expr_265 | ExprNode | (unique, 0x100001fe, 8) (unique, 0x100000de, 8), (const, 0x1e, 8), (const, 0x... | — | — |
| stmt_266 | StmtNode | assignment | 0x49aba8 | 133 |
| expr_267 | ExprNode | (unique, 0x10000206, 8) (unique, 0x100001fe, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x49aba8 | 134 |
| expr_269 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000206, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_270 | StmtNode | assignment | 0x49abac | 135 |
| expr_271 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4000, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x49abac | 136 |
| expr_273 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_274 | StmtNode | branch | 0x49abb0 | 137 |
| expr_275 | ExprNode | None (ram, 0x49ac38, 1), (register, 0x108, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x49abb4 | 138 |
| expr_277 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x49abc0 | 139 |
| expr_279 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_280 | StmtNode | branch | 0x49abc0 | 140 |
| expr_281 | ExprNode | None (ram, 0x49aba4, 1), (unique, 0x2400, 1) | — | — |
| stmt_282 | StmtNode | return | 0x49abd0 | 141 |
| expr_283 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x49abd0 | 142 |
| expr_285 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x49abd0 | 143 |
| expr_287 | ExprNode | (ram, 0xa76911, 1) (ram, 0xa76911, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x49abd0 | 144 |
| expr_289 | ExprNode | (ram, 0xa76914, 1) (ram, 0xa76914, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x49abd0 | 145 |
| expr_291 | ExprNode | (ram, 0xa76916, 1) (ram, 0xa76916, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x49abd0 | 146 |
| expr_293 | ExprNode | (ram, 0xa76917, 1) (ram, 0xa76917, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x49abd0 | 147 |
| expr_295 | ExprNode | (ram, 0xa7692e, 1) (ram, 0xa7692e, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x49abd0 | 148 |
| expr_297 | ExprNode | (ram, 0xa76933, 1) (ram, 0xa76933, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x49abd0 | 149 |
| expr_299 | ExprNode | (ram, 0xd909f8, 4) (ram, 0xd909f8, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x49abd0 | 150 |
| expr_301 | ExprNode | (ram, 0xd909fc, 4) (ram, 0xd909fc, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x49abd0 | 151 |
| expr_303 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x49abd0 | 152 |
| expr_305 | ExprNode | (ram, 0xd91ad6, 2) (ram, 0xd91ad6, 2) | — | — |
| stmt_306 | StmtNode | assignment | 0x49abd0 | 153 |
| expr_307 | ExprNode | (ram, 0xd91ad8, 2) (ram, 0xd91ad8, 2) | — | — |
| stmt_308 | StmtNode | assignment | 0x49abd0 | 154 |
| expr_309 | ExprNode | (ram, 0xd91b0c, 2) (ram, 0xd91b0c, 2) | — | — |
| stmt_310 | StmtNode | assignment | 0x49abd0 | 155 |
| expr_311 | ExprNode | (ram, 0xd91b0e, 2) (ram, 0xd91b0e, 2) | — | — |
| stmt_312 | StmtNode | assignment | 0x49abd0 | 156 |
| expr_313 | ExprNode | (ram, 0xd91b10, 2) (ram, 0xd91b10, 2) | — | — |
| stmt_314 | StmtNode | assignment | 0x49abd0 | 157 |
| expr_315 | ExprNode | (ram, 0xd91b12, 2) (ram, 0xd91b12, 2) | — | — |
| stmt_316 | StmtNode | return | 0x49abdc | 158 |
| expr_317 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x49abdc | 159 |
| expr_319 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x49abdc | 160 |
| expr_321 | ExprNode | (ram, 0xa76911, 1) (ram, 0xa76911, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x49abdc | 161 |
| expr_323 | ExprNode | (ram, 0xa76914, 1) (ram, 0xa76914, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x49abdc | 162 |
| expr_325 | ExprNode | (ram, 0xa76916, 1) (ram, 0xa76916, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x49abdc | 163 |
| expr_327 | ExprNode | (ram, 0xa76917, 1) (ram, 0xa76917, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x49abdc | 164 |
| expr_329 | ExprNode | (ram, 0xa7692e, 1) (ram, 0xa7692e, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x49abdc | 165 |
| expr_331 | ExprNode | (ram, 0xa76933, 1) (ram, 0xa76933, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x49abdc | 166 |
| expr_333 | ExprNode | (ram, 0xd909f8, 4) (ram, 0xd909f8, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x49abdc | 167 |
| expr_335 | ExprNode | (ram, 0xd909fc, 4) (ram, 0xd909fc, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x49abdc | 168 |
| expr_337 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x49abdc | 169 |
| expr_339 | ExprNode | (ram, 0xd91ad6, 2) (ram, 0xd91ad6, 2) | — | — |
| stmt_340 | StmtNode | assignment | 0x49abdc | 170 |
| expr_341 | ExprNode | (ram, 0xd91ad8, 2) (ram, 0xd91ad8, 2) | — | — |
| stmt_342 | StmtNode | assignment | 0x49abdc | 171 |
| expr_343 | ExprNode | (ram, 0xd91b0c, 2) (ram, 0xd91b0c, 2) | — | — |
| stmt_344 | StmtNode | assignment | 0x49abdc | 172 |
| expr_345 | ExprNode | (ram, 0xd91b0e, 2) (ram, 0xd91b0e, 2) | — | — |
| stmt_346 | StmtNode | assignment | 0x49abdc | 173 |
| expr_347 | ExprNode | (ram, 0xd91b10, 2) (ram, 0xd91b10, 2) | — | — |
| stmt_348 | StmtNode | assignment | 0x49abdc | 174 |
| expr_349 | ExprNode | (ram, 0xd91b12, 2) (ram, 0xd91b12, 2) | — | — |
| stmt_350 | StmtNode | assignment | 0x49abe4 | 175 |
| expr_351 | ExprNode | (unique, 0x31500, 1) (ram, 0xa76917, 1), (const, 0x0, 1) | — | — |
| stmt_352 | StmtNode | branch | 0x49abe4 | 176 |
| expr_353 | ExprNode | None (ram, 0x49ac44, 1), (unique, 0x31500, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x49abf0 | 177 |
| expr_355 | ExprNode | (register, 0x4048, 8) (ram, 0xd91b0e, 2) | — | — |
| stmt_356 | StmtNode | assignment | 0x49abf8 | 178 |
| expr_357 | ExprNode | (unique, 0x2400, 1) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_358 | StmtNode | branch | 0x49abf8 | 179 |
| expr_359 | ExprNode | None (ram, 0x49ac90, 1), (unique, 0x2400, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x49ac04 | 180 |
| expr_361 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x49ac08 | 181 |
| expr_363 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_364 | StmtNode | load | 0x49ac0c | 182 |
| expr_365 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x49ac0c | 183 |
| expr_367 | ExprNode | (unique, 0x100000ee, 8) (const, 0x0, 8), (const, 0xd91442, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x49ac0c | 184 |
| expr_369 | ExprNode | (unique, 0x10000216, 8) (unique, 0x100000ee, 8), (const, 0x1f, 8), (const, 0x... | — | — |
| stmt_370 | StmtNode | assignment | 0x49ac0c | 185 |
| expr_371 | ExprNode | (unique, 0x1000021e, 8) (unique, 0x10000216, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x49ac0c | 186 |
| expr_373 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000021e, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_374 | StmtNode | assignment | 0x49ac10 | 187 |
| expr_375 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4000, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x49ac10 | 188 |
| expr_377 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_378 | StmtNode | branch | 0x49ac14 | 189 |
| expr_379 | ExprNode | None (ram, 0x49ac9c, 1), (register, 0x108, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x49ac18 | 190 |
| expr_381 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x49ac24 | 191 |
| expr_383 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_384 | StmtNode | branch | 0x49ac24 | 192 |
| expr_385 | ExprNode | None (ram, 0x49ac08, 1), (unique, 0x2400, 1) | — | — |
| stmt_386 | StmtNode | return | 0x49ac34 | 193 |
| expr_387 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x49ac34 | 194 |
| expr_389 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x49ac34 | 195 |
| expr_391 | ExprNode | (ram, 0xa76911, 1) (ram, 0xa76911, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x49ac34 | 196 |
| expr_393 | ExprNode | (ram, 0xa76914, 1) (ram, 0xa76914, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x49ac34 | 197 |
| expr_395 | ExprNode | (ram, 0xa76916, 1) (ram, 0xa76916, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x49ac34 | 198 |
| expr_397 | ExprNode | (ram, 0xa76917, 1) (ram, 0xa76917, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x49ac34 | 199 |
| expr_399 | ExprNode | (ram, 0xa7692e, 1) (ram, 0xa7692e, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x49ac34 | 200 |
| expr_401 | ExprNode | (ram, 0xa76933, 1) (ram, 0xa76933, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x49ac34 | 201 |
| expr_403 | ExprNode | (ram, 0xd909f8, 4) (ram, 0xd909f8, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x49ac34 | 202 |
| expr_405 | ExprNode | (ram, 0xd909fc, 4) (ram, 0xd909fc, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x49ac34 | 203 |
| expr_407 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x49ac34 | 204 |
| expr_409 | ExprNode | (ram, 0xd91ad6, 2) (ram, 0xd91ad6, 2) | — | — |
| stmt_410 | StmtNode | assignment | 0x49ac34 | 205 |
| expr_411 | ExprNode | (ram, 0xd91ad8, 2) (ram, 0xd91ad8, 2) | — | — |
| stmt_412 | StmtNode | assignment | 0x49ac34 | 206 |
| expr_413 | ExprNode | (ram, 0xd91b0c, 2) (ram, 0xd91b0c, 2) | — | — |
| stmt_414 | StmtNode | assignment | 0x49ac34 | 207 |
| expr_415 | ExprNode | (ram, 0xd91b0e, 2) (ram, 0xd91b0e, 2) | — | — |
| stmt_416 | StmtNode | assignment | 0x49ac34 | 208 |
| expr_417 | ExprNode | (ram, 0xd91b10, 2) (ram, 0xd91b10, 2) | — | — |
| stmt_418 | StmtNode | assignment | 0x49ac34 | 209 |
| expr_419 | ExprNode | (ram, 0xd91b12, 2) (ram, 0xd91b12, 2) | — | — |
| stmt_420 | StmtNode | return | 0x49ac40 | 210 |
| expr_421 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x49ac40 | 211 |
| expr_423 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x49ac40 | 212 |
| expr_425 | ExprNode | (ram, 0xa76911, 1) (ram, 0xa76911, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x49ac40 | 213 |
| expr_427 | ExprNode | (ram, 0xa76914, 1) (ram, 0xa76914, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x49ac40 | 214 |
| expr_429 | ExprNode | (ram, 0xa76916, 1) (ram, 0xa76916, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x49ac40 | 215 |
| expr_431 | ExprNode | (ram, 0xa76917, 1) (ram, 0xa76917, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x49ac40 | 216 |
| expr_433 | ExprNode | (ram, 0xa7692e, 1) (ram, 0xa7692e, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x49ac40 | 217 |
| expr_435 | ExprNode | (ram, 0xa76933, 1) (ram, 0xa76933, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x49aaac | (unique, 0x31600, 1) = int_equal((ram, 0xd90a08, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xd90a08, 8), (const, 0x0, 8) | inferred |
| 1 | 0x49aaac | if ((unique, 0x31600, 1)) goto (ram, 0x49ab08, 1) |  | (ram, 0x49ab08, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x49aabc | (unique, 0x31500, 1) = int_notequal((ram, 0xa76911, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa76911, 1), (const, 0x0, 1) | inferred |
| 3 | 0x49aabc | if ((unique, 0x31500, 1)) goto (ram, 0x49ab14, 1) |  | (ram, 0x49ab14, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x49aac8 | (register, 0x4040, 8) = int_sext((ram, 0xd91ad8, 2)) | (register, 0x4040, 8) | (ram, 0xd91ad8, 2) | inferred |
| 5 | 0x49aad0 | (unique, 0x2400, 1) = int_sless((register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x2400, 1) | (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 6 | 0x49aad0 | if ((unique, 0x2400, 1)) goto (ram, 0x49ab64, 1) |  | (ram, 0x49ab64, 1), (unique, 0x2400, 1) | inferred |
| 7 | 0x49aadc | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x49aae0 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x49aae4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 10 | 0x49aae4 | (unique, 0x100000ce, 8) = ptrsub((const, 0x0, 8), (const, 0xd91442, 8)) | (unique, 0x100000ce, 8) | (const, 0x0, 8), (const, 0xd91442, 8) | inferred |
| 11 | 0x49aae4 | (unique, 0x100001ce, 8) = ptradd((unique, 0x100000ce, 8), (const, 0x4, 8), (const, 0x2e, 8)) | (unique, 0x100001ce, 8) | (unique, 0x100000ce, 8), (const, 0x4, 8), (const, 0x2e, 8) | inferred |
| 12 | 0x49aae4 | (unique, 0x100001d6, 8) = ptrsub((unique, 0x100001ce, 8), (const, 0x0, 8)) | (unique, 0x100001d6, 8) | (unique, 0x100001ce, 8), (const, 0x0, 8) | inferred |
| 13 | 0x49aae4 | (unique, 0xbe00, 8) = ptradd((unique, 0x100001d6, 8), (register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001d6, 8), (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 14 | 0x49aae8 | (register, 0x108, 1) = int_equal((register, 0x4058, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4058, 4), (register, 0x4000, 4) | inferred |
| 15 | 0x49aae8 | (register, 0x4058, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4058, 4) | (unique, 0x4a500, 2) | inferred |
| 16 | 0x49aaec | if ((register, 0x108, 1)) goto (ram, 0x49ab70, 1) |  | (ram, 0x49ab70, 1), (register, 0x108, 1) | inferred |
| 17 | 0x49aaf0 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 18 | 0x49aaf8 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 19 | 0x49aaf8 | if ((unique, 0x2400, 1)) goto (ram, 0x49aae0, 1) |  | (ram, 0x49aae0, 1), (unique, 0x2400, 1) | inferred |
| 20 | 0x49ab04 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 21 | 0x49ab04 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 22 | 0x49ab04 | (ram, 0xa76911, 1) = copy((ram, 0xa76911, 1)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1) | inferred |
| 23 | 0x49ab04 | (ram, 0xa76914, 1) = copy((ram, 0xa76914, 1)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1) | inferred |
| 24 | 0x49ab04 | (ram, 0xa76916, 1) = copy((ram, 0xa76916, 1)) | (ram, 0xa76916, 1) | (ram, 0xa76916, 1) | inferred |
| 25 | 0x49ab04 | (ram, 0xa76917, 1) = copy((ram, 0xa76917, 1)) | (ram, 0xa76917, 1) | (ram, 0xa76917, 1) | inferred |
| 26 | 0x49ab04 | (ram, 0xa7692e, 1) = copy((ram, 0xa7692e, 1)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1) | inferred |
| 27 | 0x49ab04 | (ram, 0xa76933, 1) = copy((ram, 0xa76933, 1)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1) | inferred |
| 28 | 0x49ab04 | (ram, 0xd909f8, 4) = copy((ram, 0xd909f8, 4)) | (ram, 0xd909f8, 4) | (ram, 0xd909f8, 4) | inferred |
| 29 | 0x49ab04 | (ram, 0xd909fc, 4) = copy((ram, 0xd909fc, 4)) | (ram, 0xd909fc, 4) | (ram, 0xd909fc, 4) | inferred |
| 30 | 0x49ab04 | (ram, 0xd90a08, 8) = copy((ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8) | inferred |
| 31 | 0x49ab04 | (ram, 0xd91ad6, 2) = copy((ram, 0xd91ad6, 2)) | (ram, 0xd91ad6, 2) | (ram, 0xd91ad6, 2) | inferred |
| 32 | 0x49ab04 | (ram, 0xd91ad8, 2) = copy((ram, 0xd91ad8, 2)) | (ram, 0xd91ad8, 2) | (ram, 0xd91ad8, 2) | inferred |
| 33 | 0x49ab04 | (ram, 0xd91b0c, 2) = copy((ram, 0xd91b0c, 2)) | (ram, 0xd91b0c, 2) | (ram, 0xd91b0c, 2) | inferred |
| 34 | 0x49ab04 | (ram, 0xd91b0e, 2) = copy((ram, 0xd91b0e, 2)) | (ram, 0xd91b0e, 2) | (ram, 0xd91b0e, 2) | inferred |
| 35 | 0x49ab04 | (ram, 0xd91b10, 2) = copy((ram, 0xd91b10, 2)) | (ram, 0xd91b10, 2) | (ram, 0xd91b10, 2) | inferred |
| 36 | 0x49ab04 | (ram, 0xd91b12, 2) = copy((ram, 0xd91b12, 2)) | (ram, 0xd91b12, 2) | (ram, 0xd91b12, 2) | inferred |
| 37 | 0x49ab10 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 38 | 0x49ab10 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 39 | 0x49ab10 | (ram, 0xa76911, 1) = copy((ram, 0xa76911, 1)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1) | inferred |
| 40 | 0x49ab10 | (ram, 0xa76914, 1) = copy((ram, 0xa76914, 1)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1) | inferred |
| 41 | 0x49ab10 | (ram, 0xa76916, 1) = copy((ram, 0xa76916, 1)) | (ram, 0xa76916, 1) | (ram, 0xa76916, 1) | inferred |
| 42 | 0x49ab10 | (ram, 0xa76917, 1) = copy((ram, 0xa76917, 1)) | (ram, 0xa76917, 1) | (ram, 0xa76917, 1) | inferred |
| 43 | 0x49ab10 | (ram, 0xa7692e, 1) = copy((ram, 0xa7692e, 1)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1) | inferred |
| 44 | 0x49ab10 | (ram, 0xa76933, 1) = copy((ram, 0xa76933, 1)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1) | inferred |
| 45 | 0x49ab10 | (ram, 0xd909f8, 4) = copy((ram, 0xd909f8, 4)) | (ram, 0xd909f8, 4) | (ram, 0xd909f8, 4) | inferred |
| 46 | 0x49ab10 | (ram, 0xd909fc, 4) = copy((ram, 0xd909fc, 4)) | (ram, 0xd909fc, 4) | (ram, 0xd909fc, 4) | inferred |
| 47 | 0x49ab10 | (ram, 0xd90a08, 8) = copy((ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8) | inferred |
| 48 | 0x49ab10 | (ram, 0xd91ad6, 2) = copy((ram, 0xd91ad6, 2)) | (ram, 0xd91ad6, 2) | (ram, 0xd91ad6, 2) | inferred |
| 49 | 0x49ab10 | (ram, 0xd91ad8, 2) = copy((ram, 0xd91ad8, 2)) | (ram, 0xd91ad8, 2) | (ram, 0xd91ad8, 2) | inferred |
| 50 | 0x49ab10 | (ram, 0xd91b0c, 2) = copy((ram, 0xd91b0c, 2)) | (ram, 0xd91b0c, 2) | (ram, 0xd91b0c, 2) | inferred |
| 51 | 0x49ab10 | (ram, 0xd91b0e, 2) = copy((ram, 0xd91b0e, 2)) | (ram, 0xd91b0e, 2) | (ram, 0xd91b0e, 2) | inferred |
| 52 | 0x49ab10 | (ram, 0xd91b10, 2) = copy((ram, 0xd91b10, 2)) | (ram, 0xd91b10, 2) | (ram, 0xd91b10, 2) | inferred |
| 53 | 0x49ab10 | (ram, 0xd91b12, 2) = copy((ram, 0xd91b12, 2)) | (ram, 0xd91b12, 2) | (ram, 0xd91b12, 2) | inferred |
| 54 | 0x49ab18 | (unique, 0x31500, 1) = int_equal((ram, 0xa76933, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa76933, 1), (const, 0x0, 1) | inferred |
| 55 | 0x49ab18 | if ((unique, 0x31500, 1)) goto (ram, 0x49ab7c, 1) |  | (ram, 0x49ab7c, 1), (unique, 0x31500, 1) | inferred |
| 56 | 0x49ab24 | (register, 0x4040, 8) = int_sext((ram, 0xd91ad6, 2)) | (register, 0x4040, 8) | (ram, 0xd91ad6, 2) | inferred |
| 57 | 0x49ab2c | (unique, 0x2400, 1) = int_sless((register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x2400, 1) | (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 58 | 0x49ab2c | if ((unique, 0x2400, 1)) goto (ram, 0x49abc8, 1) |  | (ram, 0x49abc8, 1), (unique, 0x2400, 1) | inferred |
| 59 | 0x49ab38 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 60 | 0x49ab3c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 61 | 0x49ab40 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 62 | 0x49ab40 | (unique, 0x100000be, 8) = ptrsub((const, 0x0, 8), (const, 0xd91442, 8)) | (unique, 0x100000be, 8) | (const, 0x0, 8), (const, 0xd91442, 8) | inferred |
| 63 | 0x49ab40 | (unique, 0x100001e6, 8) = ptradd((unique, 0x100000be, 8), (const, 0x3, 8), (const, 0x2e, 8)) | (unique, 0x100001e6, 8) | (unique, 0x100000be, 8), (const, 0x3, 8), (const, 0x2e, 8) | inferred |
| 64 | 0x49ab40 | (unique, 0x100001ee, 8) = ptrsub((unique, 0x100001e6, 8), (const, 0x0, 8)) | (unique, 0x100001ee, 8) | (unique, 0x100001e6, 8), (const, 0x0, 8) | inferred |
| 65 | 0x49ab40 | (unique, 0xbe00, 8) = ptradd((unique, 0x100001ee, 8), (register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001ee, 8), (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 66 | 0x49ab44 | (register, 0x108, 1) = int_equal((register, 0x4058, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4058, 4), (register, 0x4000, 4) | inferred |
| 67 | 0x49ab44 | (register, 0x4058, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4058, 4) | (unique, 0x4a500, 2) | inferred |
| 68 | 0x49ab48 | if ((register, 0x108, 1)) goto (ram, 0x49abd4, 1) |  | (ram, 0x49abd4, 1), (register, 0x108, 1) | inferred |
| 69 | 0x49ab4c | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 70 | 0x49ab54 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 71 | 0x49ab54 | if ((unique, 0x2400, 1)) goto (ram, 0x49ab3c, 1) |  | (ram, 0x49ab3c, 1), (unique, 0x2400, 1) | inferred |
| 72 | 0x49ab60 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 73 | 0x49ab60 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 74 | 0x49ab60 | (ram, 0xa76911, 1) = copy((ram, 0xa76911, 1)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1) | inferred |
| 75 | 0x49ab60 | (ram, 0xa76914, 1) = copy((ram, 0xa76914, 1)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1) | inferred |
| 76 | 0x49ab60 | (ram, 0xa76916, 1) = copy((ram, 0xa76916, 1)) | (ram, 0xa76916, 1) | (ram, 0xa76916, 1) | inferred |
| 77 | 0x49ab60 | (ram, 0xa76917, 1) = copy((ram, 0xa76917, 1)) | (ram, 0xa76917, 1) | (ram, 0xa76917, 1) | inferred |
| 78 | 0x49ab60 | (ram, 0xa7692e, 1) = copy((ram, 0xa7692e, 1)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1) | inferred |
| 79 | 0x49ab60 | (ram, 0xa76933, 1) = copy((ram, 0xa76933, 1)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1) | inferred |
| 80 | 0x49ab60 | (ram, 0xd909f8, 4) = copy((ram, 0xd909f8, 4)) | (ram, 0xd909f8, 4) | (ram, 0xd909f8, 4) | inferred |
| 81 | 0x49ab60 | (ram, 0xd909fc, 4) = copy((ram, 0xd909fc, 4)) | (ram, 0xd909fc, 4) | (ram, 0xd909fc, 4) | inferred |
| 82 | 0x49ab60 | (ram, 0xd90a08, 8) = copy((ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8) | inferred |
| 83 | 0x49ab60 | (ram, 0xd91ad6, 2) = copy((ram, 0xd91ad6, 2)) | (ram, 0xd91ad6, 2) | (ram, 0xd91ad6, 2) | inferred |
| 84 | 0x49ab60 | (ram, 0xd91ad8, 2) = copy((ram, 0xd91ad8, 2)) | (ram, 0xd91ad8, 2) | (ram, 0xd91ad8, 2) | inferred |
| 85 | 0x49ab60 | (ram, 0xd91b0c, 2) = copy((ram, 0xd91b0c, 2)) | (ram, 0xd91b0c, 2) | (ram, 0xd91b0c, 2) | inferred |
| 86 | 0x49ab60 | (ram, 0xd91b0e, 2) = copy((ram, 0xd91b0e, 2)) | (ram, 0xd91b0e, 2) | (ram, 0xd91b0e, 2) | inferred |
| 87 | 0x49ab60 | (ram, 0xd91b10, 2) = copy((ram, 0xd91b10, 2)) | (ram, 0xd91b10, 2) | (ram, 0xd91b10, 2) | inferred |
| 88 | 0x49ab60 | (ram, 0xd91b12, 2) = copy((ram, 0xd91b12, 2)) | (ram, 0xd91b12, 2) | (ram, 0xd91b12, 2) | inferred |
| 89 | 0x49ab6c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 90 | 0x49ab6c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 91 | 0x49ab6c | (ram, 0xa76911, 1) = copy((ram, 0xa76911, 1)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1) | inferred |
| 92 | 0x49ab6c | (ram, 0xa76914, 1) = copy((ram, 0xa76914, 1)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1) | inferred |
| 93 | 0x49ab6c | (ram, 0xa76916, 1) = copy((ram, 0xa76916, 1)) | (ram, 0xa76916, 1) | (ram, 0xa76916, 1) | inferred |
| 94 | 0x49ab6c | (ram, 0xa76917, 1) = copy((ram, 0xa76917, 1)) | (ram, 0xa76917, 1) | (ram, 0xa76917, 1) | inferred |
| 95 | 0x49ab6c | (ram, 0xa7692e, 1) = copy((ram, 0xa7692e, 1)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1) | inferred |
| 96 | 0x49ab6c | (ram, 0xa76933, 1) = copy((ram, 0xa76933, 1)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1) | inferred |
| 97 | 0x49ab6c | (ram, 0xd909f8, 4) = copy((ram, 0xd909f8, 4)) | (ram, 0xd909f8, 4) | (ram, 0xd909f8, 4) | inferred |
| 98 | 0x49ab6c | (ram, 0xd909fc, 4) = copy((ram, 0xd909fc, 4)) | (ram, 0xd909fc, 4) | (ram, 0xd909fc, 4) | inferred |
| 99 | 0x49ab6c | (ram, 0xd90a08, 8) = copy((ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8) | inferred |
| 100 | 0x49ab6c | (ram, 0xd91ad6, 2) = copy((ram, 0xd91ad6, 2)) | (ram, 0xd91ad6, 2) | (ram, 0xd91ad6, 2) | inferred |
| 101 | 0x49ab6c | (ram, 0xd91ad8, 2) = copy((ram, 0xd91ad8, 2)) | (ram, 0xd91ad8, 2) | (ram, 0xd91ad8, 2) | inferred |
| 102 | 0x49ab6c | (ram, 0xd91b0c, 2) = copy((ram, 0xd91b0c, 2)) | (ram, 0xd91b0c, 2) | (ram, 0xd91b0c, 2) | inferred |
| 103 | 0x49ab6c | (ram, 0xd91b0e, 2) = copy((ram, 0xd91b0e, 2)) | (ram, 0xd91b0e, 2) | (ram, 0xd91b0e, 2) | inferred |
| 104 | 0x49ab6c | (ram, 0xd91b10, 2) = copy((ram, 0xd91b10, 2)) | (ram, 0xd91b10, 2) | (ram, 0xd91b10, 2) | inferred |
| 105 | 0x49ab6c | (ram, 0xd91b12, 2) = copy((ram, 0xd91b12, 2)) | (ram, 0xd91b12, 2) | (ram, 0xd91b12, 2) | inferred |
| 106 | 0x49ab78 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 107 | 0x49ab78 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 108 | 0x49ab78 | (ram, 0xa76911, 1) = copy((ram, 0xa76911, 1)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1) | inferred |
| 109 | 0x49ab78 | (ram, 0xa76914, 1) = copy((ram, 0xa76914, 1)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1) | inferred |
| 110 | 0x49ab78 | (ram, 0xa76916, 1) = copy((ram, 0xa76916, 1)) | (ram, 0xa76916, 1) | (ram, 0xa76916, 1) | inferred |
| 111 | 0x49ab78 | (ram, 0xa76917, 1) = copy((ram, 0xa76917, 1)) | (ram, 0xa76917, 1) | (ram, 0xa76917, 1) | inferred |
| 112 | 0x49ab78 | (ram, 0xa7692e, 1) = copy((ram, 0xa7692e, 1)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1) | inferred |
| 113 | 0x49ab78 | (ram, 0xa76933, 1) = copy((ram, 0xa76933, 1)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1) | inferred |
| 114 | 0x49ab78 | (ram, 0xd909f8, 4) = copy((ram, 0xd909f8, 4)) | (ram, 0xd909f8, 4) | (ram, 0xd909f8, 4) | inferred |
| 115 | 0x49ab78 | (ram, 0xd909fc, 4) = copy((ram, 0xd909fc, 4)) | (ram, 0xd909fc, 4) | (ram, 0xd909fc, 4) | inferred |
| 116 | 0x49ab78 | (ram, 0xd90a08, 8) = copy((ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8) | inferred |
| 117 | 0x49ab78 | (ram, 0xd91ad6, 2) = copy((ram, 0xd91ad6, 2)) | (ram, 0xd91ad6, 2) | (ram, 0xd91ad6, 2) | inferred |
| 118 | 0x49ab78 | (ram, 0xd91ad8, 2) = copy((ram, 0xd91ad8, 2)) | (ram, 0xd91ad8, 2) | (ram, 0xd91ad8, 2) | inferred |
| 119 | 0x49ab78 | (ram, 0xd91b0c, 2) = copy((ram, 0xd91b0c, 2)) | (ram, 0xd91b0c, 2) | (ram, 0xd91b0c, 2) | inferred |
| 120 | 0x49ab78 | (ram, 0xd91b0e, 2) = copy((ram, 0xd91b0e, 2)) | (ram, 0xd91b0e, 2) | (ram, 0xd91b0e, 2) | inferred |
| 121 | 0x49ab78 | (ram, 0xd91b10, 2) = copy((ram, 0xd91b10, 2)) | (ram, 0xd91b10, 2) | (ram, 0xd91b10, 2) | inferred |
| 122 | 0x49ab78 | (ram, 0xd91b12, 2) = copy((ram, 0xd91b12, 2)) | (ram, 0xd91b12, 2) | (ram, 0xd91b12, 2) | inferred |
| 123 | 0x49ab80 | (unique, 0x31500, 1) = int_equal((ram, 0xa76916, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa76916, 1), (const, 0x0, 1) | inferred |
| 124 | 0x49ab80 | if ((unique, 0x31500, 1)) goto (ram, 0x49abe0, 1) |  | (ram, 0x49abe0, 1), (unique, 0x31500, 1) | inferred |
| 125 | 0x49ab8c | (register, 0x4048, 8) = int_sext((ram, 0xd91b0c, 2)) | (register, 0x4048, 8) | (ram, 0xd91b0c, 2) | inferred |
| 126 | 0x49ab94 | (unique, 0x2400, 1) = int_sless((register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x2400, 1) | (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 127 | 0x49ab94 | if ((unique, 0x2400, 1)) goto (ram, 0x49ac2c, 1) |  | (ram, 0x49ac2c, 1), (unique, 0x2400, 1) | inferred |
| 128 | 0x49aba0 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 129 | 0x49aba4 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 130 | 0x49aba8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 131 | 0x49aba8 | (unique, 0x100000de, 8) = ptrsub((const, 0x0, 8), (const, 0xd91442, 8)) | (unique, 0x100000de, 8) | (const, 0x0, 8), (const, 0xd91442, 8) | inferred |
| 132 | 0x49aba8 | (unique, 0x100001fe, 8) = ptradd((unique, 0x100000de, 8), (const, 0x1e, 8), (const, 0x2e, 8)) | (unique, 0x100001fe, 8) | (unique, 0x100000de, 8), (const, 0x1e, 8), (const, 0x2e, 8) | inferred |
| 133 | 0x49aba8 | (unique, 0x10000206, 8) = ptrsub((unique, 0x100001fe, 8), (const, 0x0, 8)) | (unique, 0x10000206, 8) | (unique, 0x100001fe, 8), (const, 0x0, 8) | inferred |
| 134 | 0x49aba8 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000206, 8), (register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000206, 8), (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 135 | 0x49abac | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4000, 4) | inferred |
| 136 | 0x49abac | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 137 | 0x49abb0 | if ((register, 0x108, 1)) goto (ram, 0x49ac38, 1) |  | (ram, 0x49ac38, 1), (register, 0x108, 1) | inferred |
| 138 | 0x49abb4 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 139 | 0x49abc0 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 140 | 0x49abc0 | if ((unique, 0x2400, 1)) goto (ram, 0x49aba4, 1) |  | (ram, 0x49aba4, 1), (unique, 0x2400, 1) | inferred |
| 141 | 0x49abd0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 142 | 0x49abd0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 143 | 0x49abd0 | (ram, 0xa76911, 1) = copy((ram, 0xa76911, 1)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1) | inferred |
| 144 | 0x49abd0 | (ram, 0xa76914, 1) = copy((ram, 0xa76914, 1)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1) | inferred |
| 145 | 0x49abd0 | (ram, 0xa76916, 1) = copy((ram, 0xa76916, 1)) | (ram, 0xa76916, 1) | (ram, 0xa76916, 1) | inferred |
| 146 | 0x49abd0 | (ram, 0xa76917, 1) = copy((ram, 0xa76917, 1)) | (ram, 0xa76917, 1) | (ram, 0xa76917, 1) | inferred |
| 147 | 0x49abd0 | (ram, 0xa7692e, 1) = copy((ram, 0xa7692e, 1)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1) | inferred |
| 148 | 0x49abd0 | (ram, 0xa76933, 1) = copy((ram, 0xa76933, 1)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1) | inferred |
| 149 | 0x49abd0 | (ram, 0xd909f8, 4) = copy((ram, 0xd909f8, 4)) | (ram, 0xd909f8, 4) | (ram, 0xd909f8, 4) | inferred |
| 150 | 0x49abd0 | (ram, 0xd909fc, 4) = copy((ram, 0xd909fc, 4)) | (ram, 0xd909fc, 4) | (ram, 0xd909fc, 4) | inferred |
| 151 | 0x49abd0 | (ram, 0xd90a08, 8) = copy((ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8) | inferred |
| 152 | 0x49abd0 | (ram, 0xd91ad6, 2) = copy((ram, 0xd91ad6, 2)) | (ram, 0xd91ad6, 2) | (ram, 0xd91ad6, 2) | inferred |
| 153 | 0x49abd0 | (ram, 0xd91ad8, 2) = copy((ram, 0xd91ad8, 2)) | (ram, 0xd91ad8, 2) | (ram, 0xd91ad8, 2) | inferred |
| 154 | 0x49abd0 | (ram, 0xd91b0c, 2) = copy((ram, 0xd91b0c, 2)) | (ram, 0xd91b0c, 2) | (ram, 0xd91b0c, 2) | inferred |
| 155 | 0x49abd0 | (ram, 0xd91b0e, 2) = copy((ram, 0xd91b0e, 2)) | (ram, 0xd91b0e, 2) | (ram, 0xd91b0e, 2) | inferred |
| 156 | 0x49abd0 | (ram, 0xd91b10, 2) = copy((ram, 0xd91b10, 2)) | (ram, 0xd91b10, 2) | (ram, 0xd91b10, 2) | inferred |
| 157 | 0x49abd0 | (ram, 0xd91b12, 2) = copy((ram, 0xd91b12, 2)) | (ram, 0xd91b12, 2) | (ram, 0xd91b12, 2) | inferred |
| 158 | 0x49abdc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 159 | 0x49abdc | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 160 | 0x49abdc | (ram, 0xa76911, 1) = copy((ram, 0xa76911, 1)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1) | inferred |
| 161 | 0x49abdc | (ram, 0xa76914, 1) = copy((ram, 0xa76914, 1)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1) | inferred |
| 162 | 0x49abdc | (ram, 0xa76916, 1) = copy((ram, 0xa76916, 1)) | (ram, 0xa76916, 1) | (ram, 0xa76916, 1) | inferred |
| 163 | 0x49abdc | (ram, 0xa76917, 1) = copy((ram, 0xa76917, 1)) | (ram, 0xa76917, 1) | (ram, 0xa76917, 1) | inferred |
| 164 | 0x49abdc | (ram, 0xa7692e, 1) = copy((ram, 0xa7692e, 1)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1) | inferred |
| 165 | 0x49abdc | (ram, 0xa76933, 1) = copy((ram, 0xa76933, 1)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1) | inferred |
| 166 | 0x49abdc | (ram, 0xd909f8, 4) = copy((ram, 0xd909f8, 4)) | (ram, 0xd909f8, 4) | (ram, 0xd909f8, 4) | inferred |
| 167 | 0x49abdc | (ram, 0xd909fc, 4) = copy((ram, 0xd909fc, 4)) | (ram, 0xd909fc, 4) | (ram, 0xd909fc, 4) | inferred |
| 168 | 0x49abdc | (ram, 0xd90a08, 8) = copy((ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8) | inferred |
| 169 | 0x49abdc | (ram, 0xd91ad6, 2) = copy((ram, 0xd91ad6, 2)) | (ram, 0xd91ad6, 2) | (ram, 0xd91ad6, 2) | inferred |
| 170 | 0x49abdc | (ram, 0xd91ad8, 2) = copy((ram, 0xd91ad8, 2)) | (ram, 0xd91ad8, 2) | (ram, 0xd91ad8, 2) | inferred |
| 171 | 0x49abdc | (ram, 0xd91b0c, 2) = copy((ram, 0xd91b0c, 2)) | (ram, 0xd91b0c, 2) | (ram, 0xd91b0c, 2) | inferred |
| 172 | 0x49abdc | (ram, 0xd91b0e, 2) = copy((ram, 0xd91b0e, 2)) | (ram, 0xd91b0e, 2) | (ram, 0xd91b0e, 2) | inferred |
| 173 | 0x49abdc | (ram, 0xd91b10, 2) = copy((ram, 0xd91b10, 2)) | (ram, 0xd91b10, 2) | (ram, 0xd91b10, 2) | inferred |
| 174 | 0x49abdc | (ram, 0xd91b12, 2) = copy((ram, 0xd91b12, 2)) | (ram, 0xd91b12, 2) | (ram, 0xd91b12, 2) | inferred |
| 175 | 0x49abe4 | (unique, 0x31500, 1) = int_equal((ram, 0xa76917, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa76917, 1), (const, 0x0, 1) | inferred |
| 176 | 0x49abe4 | if ((unique, 0x31500, 1)) goto (ram, 0x49ac44, 1) |  | (ram, 0x49ac44, 1), (unique, 0x31500, 1) | inferred |
| 177 | 0x49abf0 | (register, 0x4048, 8) = int_sext((ram, 0xd91b0e, 2)) | (register, 0x4048, 8) | (ram, 0xd91b0e, 2) | inferred |
| 178 | 0x49abf8 | (unique, 0x2400, 1) = int_sless((register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x2400, 1) | (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 179 | 0x49abf8 | if ((unique, 0x2400, 1)) goto (ram, 0x49ac90, 1) |  | (ram, 0x49ac90, 1), (unique, 0x2400, 1) | inferred |
| 180 | 0x49ac04 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 181 | 0x49ac08 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 182 | 0x49ac0c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 183 | 0x49ac0c | (unique, 0x100000ee, 8) = ptrsub((const, 0x0, 8), (const, 0xd91442, 8)) | (unique, 0x100000ee, 8) | (const, 0x0, 8), (const, 0xd91442, 8) | inferred |
| 184 | 0x49ac0c | (unique, 0x10000216, 8) = ptradd((unique, 0x100000ee, 8), (const, 0x1f, 8), (const, 0x2e, 8)) | (unique, 0x10000216, 8) | (unique, 0x100000ee, 8), (const, 0x1f, 8), (const, 0x2e, 8) | inferred |
| 185 | 0x49ac0c | (unique, 0x1000021e, 8) = ptrsub((unique, 0x10000216, 8), (const, 0x0, 8)) | (unique, 0x1000021e, 8) | (unique, 0x10000216, 8), (const, 0x0, 8) | inferred |
| 186 | 0x49ac0c | (unique, 0xbe00, 8) = ptradd((unique, 0x1000021e, 8), (register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000021e, 8), (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 187 | 0x49ac10 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4000, 4) | inferred |
| 188 | 0x49ac10 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 189 | 0x49ac14 | if ((register, 0x108, 1)) goto (ram, 0x49ac9c, 1) |  | (ram, 0x49ac9c, 1), (register, 0x108, 1) | inferred |
| 190 | 0x49ac18 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 191 | 0x49ac24 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 192 | 0x49ac24 | if ((unique, 0x2400, 1)) goto (ram, 0x49ac08, 1) |  | (ram, 0x49ac08, 1), (unique, 0x2400, 1) | inferred |
| 193 | 0x49ac34 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 194 | 0x49ac34 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 195 | 0x49ac34 | (ram, 0xa76911, 1) = copy((ram, 0xa76911, 1)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1) | inferred |
| 196 | 0x49ac34 | (ram, 0xa76914, 1) = copy((ram, 0xa76914, 1)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1) | inferred |
| 197 | 0x49ac34 | (ram, 0xa76916, 1) = copy((ram, 0xa76916, 1)) | (ram, 0xa76916, 1) | (ram, 0xa76916, 1) | inferred |
| 198 | 0x49ac34 | (ram, 0xa76917, 1) = copy((ram, 0xa76917, 1)) | (ram, 0xa76917, 1) | (ram, 0xa76917, 1) | inferred |
| 199 | 0x49ac34 | (ram, 0xa7692e, 1) = copy((ram, 0xa7692e, 1)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1) | inferred |
| 200 | 0x49ac34 | (ram, 0xa76933, 1) = copy((ram, 0xa76933, 1)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1) | inferred |
| 201 | 0x49ac34 | (ram, 0xd909f8, 4) = copy((ram, 0xd909f8, 4)) | (ram, 0xd909f8, 4) | (ram, 0xd909f8, 4) | inferred |
| 202 | 0x49ac34 | (ram, 0xd909fc, 4) = copy((ram, 0xd909fc, 4)) | (ram, 0xd909fc, 4) | (ram, 0xd909fc, 4) | inferred |
| 203 | 0x49ac34 | (ram, 0xd90a08, 8) = copy((ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8) | inferred |
| 204 | 0x49ac34 | (ram, 0xd91ad6, 2) = copy((ram, 0xd91ad6, 2)) | (ram, 0xd91ad6, 2) | (ram, 0xd91ad6, 2) | inferred |
| 205 | 0x49ac34 | (ram, 0xd91ad8, 2) = copy((ram, 0xd91ad8, 2)) | (ram, 0xd91ad8, 2) | (ram, 0xd91ad8, 2) | inferred |
| 206 | 0x49ac34 | (ram, 0xd91b0c, 2) = copy((ram, 0xd91b0c, 2)) | (ram, 0xd91b0c, 2) | (ram, 0xd91b0c, 2) | inferred |
| 207 | 0x49ac34 | (ram, 0xd91b0e, 2) = copy((ram, 0xd91b0e, 2)) | (ram, 0xd91b0e, 2) | (ram, 0xd91b0e, 2) | inferred |
| 208 | 0x49ac34 | (ram, 0xd91b10, 2) = copy((ram, 0xd91b10, 2)) | (ram, 0xd91b10, 2) | (ram, 0xd91b10, 2) | inferred |
| 209 | 0x49ac34 | (ram, 0xd91b12, 2) = copy((ram, 0xd91b12, 2)) | (ram, 0xd91b12, 2) | (ram, 0xd91b12, 2) | inferred |
| 210 | 0x49ac40 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 211 | 0x49ac40 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 212 | 0x49ac40 | (ram, 0xa76911, 1) = copy((ram, 0xa76911, 1)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1) | inferred |
| 213 | 0x49ac40 | (ram, 0xa76914, 1) = copy((ram, 0xa76914, 1)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1) | inferred |
| 214 | 0x49ac40 | (ram, 0xa76916, 1) = copy((ram, 0xa76916, 1)) | (ram, 0xa76916, 1) | (ram, 0xa76916, 1) | inferred |
| 215 | 0x49ac40 | (ram, 0xa76917, 1) = copy((ram, 0xa76917, 1)) | (ram, 0xa76917, 1) | (ram, 0xa76917, 1) | inferred |
| 216 | 0x49ac40 | (ram, 0xa7692e, 1) = copy((ram, 0xa7692e, 1)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1) | inferred |
| 217 | 0x49ac40 | (ram, 0xa76933, 1) = copy((ram, 0xa76933, 1)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1) | inferred |
| 218 | 0x49ac40 | (ram, 0xd909f8, 4) = copy((ram, 0xd909f8, 4)) | (ram, 0xd909f8, 4) | (ram, 0xd909f8, 4) | inferred |
| 219 | 0x49ac40 | (ram, 0xd909fc, 4) = copy((ram, 0xd909fc, 4)) | (ram, 0xd909fc, 4) | (ram, 0xd909fc, 4) | inferred |
| 220 | 0x49ac40 | (ram, 0xd90a08, 8) = copy((ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8) | inferred |
| 221 | 0x49ac40 | (ram, 0xd91ad6, 2) = copy((ram, 0xd91ad6, 2)) | (ram, 0xd91ad6, 2) | (ram, 0xd91ad6, 2) | inferred |
| 222 | 0x49ac40 | (ram, 0xd91ad8, 2) = copy((ram, 0xd91ad8, 2)) | (ram, 0xd91ad8, 2) | (ram, 0xd91ad8, 2) | inferred |
| 223 | 0x49ac40 | (ram, 0xd91b0c, 2) = copy((ram, 0xd91b0c, 2)) | (ram, 0xd91b0c, 2) | (ram, 0xd91b0c, 2) | inferred |
| 224 | 0x49ac40 | (ram, 0xd91b0e, 2) = copy((ram, 0xd91b0e, 2)) | (ram, 0xd91b0e, 2) | (ram, 0xd91b0e, 2) | inferred |
| 225 | 0x49ac40 | (ram, 0xd91b10, 2) = copy((ram, 0xd91b10, 2)) | (ram, 0xd91b10, 2) | (ram, 0xd91b10, 2) | inferred |
| 226 | 0x49ac40 | (ram, 0xd91b12, 2) = copy((ram, 0xd91b12, 2)) | (ram, 0xd91b12, 2) | (ram, 0xd91b12, 2) | inferred |
| 227 | 0x49ac48 | (unique, 0x31500, 1) = int_equal((ram, 0xa76914, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa76914, 1), (const, 0x0, 1) | inferred |
| 228 | 0x49ac48 | if ((unique, 0x31500, 1)) goto (ram, 0x49aca8, 1) |  | (ram, 0x49aca8, 1), (unique, 0x31500, 1) | inferred |
| 229 | 0x49ac54 | (register, 0x4048, 8) = int_sext((ram, 0xd91b10, 2)) | (register, 0x4048, 8) | (ram, 0xd91b10, 2) | inferred |
| 230 | 0x49ac5c | (unique, 0x2400, 1) = int_sless((register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x2400, 1) | (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 231 | 0x49ac5c | if ((unique, 0x2400, 1)) goto (ram, 0x49acf8, 1) |  | (ram, 0x49acf8, 1), (unique, 0x2400, 1) | inferred |
| 232 | 0x49ac68 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 233 | 0x49ac6c | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 234 | 0x49ac70 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 235 | 0x49ac70 | (unique, 0x100000fe, 8) = ptrsub((const, 0x0, 8), (const, 0xd91442, 8)) | (unique, 0x100000fe, 8) | (const, 0x0, 8), (const, 0xd91442, 8) | inferred |
| 236 | 0x49ac70 | (unique, 0x1000022e, 8) = ptradd((unique, 0x100000fe, 8), (const, 0x20, 8), (const, 0x2e, 8)) | (unique, 0x1000022e, 8) | (unique, 0x100000fe, 8), (const, 0x20, 8), (const, 0x2e, 8) | inferred |
| 237 | 0x49ac70 | (unique, 0x10000236, 8) = ptrsub((unique, 0x1000022e, 8), (const, 0x0, 8)) | (unique, 0x10000236, 8) | (unique, 0x1000022e, 8), (const, 0x0, 8) | inferred |
| 238 | 0x49ac70 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000236, 8), (register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000236, 8), (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 239 | 0x49ac74 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4000, 4) | inferred |
| 240 | 0x49ac74 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 241 | 0x49ac78 | if ((register, 0x108, 1)) goto (ram, 0x49ad04, 1) |  | (ram, 0x49ad04, 1), (register, 0x108, 1) | inferred |
| 242 | 0x49ac7c | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 243 | 0x49ac88 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 244 | 0x49ac88 | if ((unique, 0x2400, 1)) goto (ram, 0x49ac6c, 1) |  | (ram, 0x49ac6c, 1), (unique, 0x2400, 1) | inferred |
| 245 | 0x49ac98 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 246 | 0x49ac98 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 247 | 0x49ac98 | (ram, 0xa76911, 1) = copy((ram, 0xa76911, 1)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1) | inferred |
| 248 | 0x49ac98 | (ram, 0xa76914, 1) = copy((ram, 0xa76914, 1)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1) | inferred |
| 249 | 0x49ac98 | (ram, 0xa76916, 1) = copy((ram, 0xa76916, 1)) | (ram, 0xa76916, 1) | (ram, 0xa76916, 1) | inferred |
| 250 | 0x49ac98 | (ram, 0xa76917, 1) = copy((ram, 0xa76917, 1)) | (ram, 0xa76917, 1) | (ram, 0xa76917, 1) | inferred |
| 251 | 0x49ac98 | (ram, 0xa7692e, 1) = copy((ram, 0xa7692e, 1)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1) | inferred |
| 252 | 0x49ac98 | (ram, 0xa76933, 1) = copy((ram, 0xa76933, 1)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1) | inferred |
| 253 | 0x49ac98 | (ram, 0xd909f8, 4) = copy((ram, 0xd909f8, 4)) | (ram, 0xd909f8, 4) | (ram, 0xd909f8, 4) | inferred |
| 254 | 0x49ac98 | (ram, 0xd909fc, 4) = copy((ram, 0xd909fc, 4)) | (ram, 0xd909fc, 4) | (ram, 0xd909fc, 4) | inferred |
| 255 | 0x49ac98 | (ram, 0xd90a08, 8) = copy((ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8) | inferred |
| 256 | 0x49ac98 | (ram, 0xd91ad6, 2) = copy((ram, 0xd91ad6, 2)) | (ram, 0xd91ad6, 2) | (ram, 0xd91ad6, 2) | inferred |
| 257 | 0x49ac98 | (ram, 0xd91ad8, 2) = copy((ram, 0xd91ad8, 2)) | (ram, 0xd91ad8, 2) | (ram, 0xd91ad8, 2) | inferred |
| 258 | 0x49ac98 | (ram, 0xd91b0c, 2) = copy((ram, 0xd91b0c, 2)) | (ram, 0xd91b0c, 2) | (ram, 0xd91b0c, 2) | inferred |
| 259 | 0x49ac98 | (ram, 0xd91b0e, 2) = copy((ram, 0xd91b0e, 2)) | (ram, 0xd91b0e, 2) | (ram, 0xd91b0e, 2) | inferred |
| 260 | 0x49ac98 | (ram, 0xd91b10, 2) = copy((ram, 0xd91b10, 2)) | (ram, 0xd91b10, 2) | (ram, 0xd91b10, 2) | inferred |
| 261 | 0x49ac98 | (ram, 0xd91b12, 2) = copy((ram, 0xd91b12, 2)) | (ram, 0xd91b12, 2) | (ram, 0xd91b12, 2) | inferred |
| 262 | 0x49aca4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 263 | 0x49aca4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 264 | 0x49aca4 | (ram, 0xa76911, 1) = copy((ram, 0xa76911, 1)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1) | inferred |
| 265 | 0x49aca4 | (ram, 0xa76914, 1) = copy((ram, 0xa76914, 1)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1) | inferred |
| 266 | 0x49aca4 | (ram, 0xa76916, 1) = copy((ram, 0xa76916, 1)) | (ram, 0xa76916, 1) | (ram, 0xa76916, 1) | inferred |
| 267 | 0x49aca4 | (ram, 0xa76917, 1) = copy((ram, 0xa76917, 1)) | (ram, 0xa76917, 1) | (ram, 0xa76917, 1) | inferred |
| 268 | 0x49aca4 | (ram, 0xa7692e, 1) = copy((ram, 0xa7692e, 1)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1) | inferred |
| 269 | 0x49aca4 | (ram, 0xa76933, 1) = copy((ram, 0xa76933, 1)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1) | inferred |
| 270 | 0x49aca4 | (ram, 0xd909f8, 4) = copy((ram, 0xd909f8, 4)) | (ram, 0xd909f8, 4) | (ram, 0xd909f8, 4) | inferred |
| 271 | 0x49aca4 | (ram, 0xd909fc, 4) = copy((ram, 0xd909fc, 4)) | (ram, 0xd909fc, 4) | (ram, 0xd909fc, 4) | inferred |
| 272 | 0x49aca4 | (ram, 0xd90a08, 8) = copy((ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8) | inferred |
| 273 | 0x49aca4 | (ram, 0xd91ad6, 2) = copy((ram, 0xd91ad6, 2)) | (ram, 0xd91ad6, 2) | (ram, 0xd91ad6, 2) | inferred |
| 274 | 0x49aca4 | (ram, 0xd91ad8, 2) = copy((ram, 0xd91ad8, 2)) | (ram, 0xd91ad8, 2) | (ram, 0xd91ad8, 2) | inferred |
| 275 | 0x49aca4 | (ram, 0xd91b0c, 2) = copy((ram, 0xd91b0c, 2)) | (ram, 0xd91b0c, 2) | (ram, 0xd91b0c, 2) | inferred |
| 276 | 0x49aca4 | (ram, 0xd91b0e, 2) = copy((ram, 0xd91b0e, 2)) | (ram, 0xd91b0e, 2) | (ram, 0xd91b0e, 2) | inferred |
| 277 | 0x49aca4 | (ram, 0xd91b10, 2) = copy((ram, 0xd91b10, 2)) | (ram, 0xd91b10, 2) | (ram, 0xd91b10, 2) | inferred |
| 278 | 0x49aca4 | (ram, 0xd91b12, 2) = copy((ram, 0xd91b12, 2)) | (ram, 0xd91b12, 2) | (ram, 0xd91b12, 2) | inferred |
| 279 | 0x49acac | (unique, 0x31500, 1) = int_equal((ram, 0xa7692e, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa7692e, 1), (const, 0x0, 1) | inferred |
| 280 | 0x49acac | if ((unique, 0x31500, 1)) goto (ram, 0x49ad10, 1) |  | (ram, 0x49ad10, 1), (unique, 0x31500, 1) | inferred |
| 281 | 0x49acb8 | (register, 0x4048, 8) = int_sext((ram, 0xd91b12, 2)) | (register, 0x4048, 8) | (ram, 0xd91b12, 2) | inferred |
| 282 | 0x49acc0 | (unique, 0x2400, 1) = int_sless((register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x2400, 1) | (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 283 | 0x49acc0 | if ((unique, 0x2400, 1)) goto (ram, 0x49ae08, 1) |  | (ram, 0x49ae08, 1), (unique, 0x2400, 1) | inferred |
| 284 | 0x49accc | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 285 | 0x49acd0 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 286 | 0x49acd4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 287 | 0x49acd4 | (unique, 0x1000010e, 8) = ptrsub((const, 0x0, 8), (const, 0xd91442, 8)) | (unique, 0x1000010e, 8) | (const, 0x0, 8), (const, 0xd91442, 8) | inferred |
| 288 | 0x49acd4 | (unique, 0x10000246, 8) = ptradd((unique, 0x1000010e, 8), (const, 0x21, 8), (const, 0x2e, 8)) | (unique, 0x10000246, 8) | (unique, 0x1000010e, 8), (const, 0x21, 8), (const, 0x2e, 8) | inferred |
| 289 | 0x49acd4 | (unique, 0x1000024e, 8) = ptrsub((unique, 0x10000246, 8), (const, 0x0, 8)) | (unique, 0x1000024e, 8) | (unique, 0x10000246, 8), (const, 0x0, 8) | inferred |
| 290 | 0x49acd4 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000024e, 8), (register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000024e, 8), (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 291 | 0x49acd8 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4000, 4) | inferred |
| 292 | 0x49acd8 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 293 | 0x49acdc | if ((register, 0x108, 1)) goto (ram, 0x49ae14, 1) |  | (ram, 0x49ae14, 1), (register, 0x108, 1) | inferred |
| 294 | 0x49ace0 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 295 | 0x49acec | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 296 | 0x49acec | if ((unique, 0x2400, 1)) goto (ram, 0x49acd0, 1) |  | (ram, 0x49acd0, 1), (unique, 0x2400, 1) | inferred |
| 297 | 0x49acf4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 298 | 0x49acf4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 299 | 0x49acf4 | (ram, 0xa76911, 1) = copy((ram, 0xa76911, 1)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1) | inferred |
| 300 | 0x49acf4 | (ram, 0xa76914, 1) = copy((ram, 0xa76914, 1)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1) | inferred |
| 301 | 0x49acf4 | (ram, 0xa76916, 1) = copy((ram, 0xa76916, 1)) | (ram, 0xa76916, 1) | (ram, 0xa76916, 1) | inferred |
| 302 | 0x49acf4 | (ram, 0xa76917, 1) = copy((ram, 0xa76917, 1)) | (ram, 0xa76917, 1) | (ram, 0xa76917, 1) | inferred |
| 303 | 0x49acf4 | (ram, 0xa7692e, 1) = copy((ram, 0xa7692e, 1)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1) | inferred |
| 304 | 0x49acf4 | (ram, 0xa76933, 1) = copy((ram, 0xa76933, 1)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1) | inferred |
| 305 | 0x49acf4 | (ram, 0xd909f8, 4) = copy((ram, 0xd909f8, 4)) | (ram, 0xd909f8, 4) | (ram, 0xd909f8, 4) | inferred |
| 306 | 0x49acf4 | (ram, 0xd909fc, 4) = copy((ram, 0xd909fc, 4)) | (ram, 0xd909fc, 4) | (ram, 0xd909fc, 4) | inferred |
| 307 | 0x49acf4 | (ram, 0xd90a08, 8) = copy((ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8) | inferred |
| 308 | 0x49acf4 | (ram, 0xd91ad6, 2) = copy((ram, 0xd91ad6, 2)) | (ram, 0xd91ad6, 2) | (ram, 0xd91ad6, 2) | inferred |
| 309 | 0x49acf4 | (ram, 0xd91ad8, 2) = copy((ram, 0xd91ad8, 2)) | (ram, 0xd91ad8, 2) | (ram, 0xd91ad8, 2) | inferred |
| 310 | 0x49acf4 | (ram, 0xd91b0c, 2) = copy((ram, 0xd91b0c, 2)) | (ram, 0xd91b0c, 2) | (ram, 0xd91b0c, 2) | inferred |
| 311 | 0x49acf4 | (ram, 0xd91b0e, 2) = copy((ram, 0xd91b0e, 2)) | (ram, 0xd91b0e, 2) | (ram, 0xd91b0e, 2) | inferred |
| 312 | 0x49acf4 | (ram, 0xd91b10, 2) = copy((ram, 0xd91b10, 2)) | (ram, 0xd91b10, 2) | (ram, 0xd91b10, 2) | inferred |
| 313 | 0x49acf4 | (ram, 0xd91b12, 2) = copy((ram, 0xd91b12, 2)) | (ram, 0xd91b12, 2) | (ram, 0xd91b12, 2) | inferred |
| 314 | 0x49ad00 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 315 | 0x49ad00 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 316 | 0x49ad00 | (ram, 0xa76911, 1) = copy((ram, 0xa76911, 1)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1) | inferred |
| 317 | 0x49ad00 | (ram, 0xa76914, 1) = copy((ram, 0xa76914, 1)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1) | inferred |
| 318 | 0x49ad00 | (ram, 0xa76916, 1) = copy((ram, 0xa76916, 1)) | (ram, 0xa76916, 1) | (ram, 0xa76916, 1) | inferred |
| 319 | 0x49ad00 | (ram, 0xa76917, 1) = copy((ram, 0xa76917, 1)) | (ram, 0xa76917, 1) | (ram, 0xa76917, 1) | inferred |
| 320 | 0x49ad00 | (ram, 0xa7692e, 1) = copy((ram, 0xa7692e, 1)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1) | inferred |
| 321 | 0x49ad00 | (ram, 0xa76933, 1) = copy((ram, 0xa76933, 1)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1) | inferred |
| 322 | 0x49ad00 | (ram, 0xd909f8, 4) = copy((ram, 0xd909f8, 4)) | (ram, 0xd909f8, 4) | (ram, 0xd909f8, 4) | inferred |
| 323 | 0x49ad00 | (ram, 0xd909fc, 4) = copy((ram, 0xd909fc, 4)) | (ram, 0xd909fc, 4) | (ram, 0xd909fc, 4) | inferred |
| 324 | 0x49ad00 | (ram, 0xd90a08, 8) = copy((ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8) | inferred |
| 325 | 0x49ad00 | (ram, 0xd91ad6, 2) = copy((ram, 0xd91ad6, 2)) | (ram, 0xd91ad6, 2) | (ram, 0xd91ad6, 2) | inferred |
| 326 | 0x49ad00 | (ram, 0xd91ad8, 2) = copy((ram, 0xd91ad8, 2)) | (ram, 0xd91ad8, 2) | (ram, 0xd91ad8, 2) | inferred |
| 327 | 0x49ad00 | (ram, 0xd91b0c, 2) = copy((ram, 0xd91b0c, 2)) | (ram, 0xd91b0c, 2) | (ram, 0xd91b0c, 2) | inferred |
| 328 | 0x49ad00 | (ram, 0xd91b0e, 2) = copy((ram, 0xd91b0e, 2)) | (ram, 0xd91b0e, 2) | (ram, 0xd91b0e, 2) | inferred |
| 329 | 0x49ad00 | (ram, 0xd91b10, 2) = copy((ram, 0xd91b10, 2)) | (ram, 0xd91b10, 2) | (ram, 0xd91b10, 2) | inferred |
| 330 | 0x49ad00 | (ram, 0xd91b12, 2) = copy((ram, 0xd91b12, 2)) | (ram, 0xd91b12, 2) | (ram, 0xd91b12, 2) | inferred |
| 331 | 0x49ad0c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 332 | 0x49ad0c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 333 | 0x49ad0c | (ram, 0xa76911, 1) = copy((ram, 0xa76911, 1)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1) | inferred |
| 334 | 0x49ad0c | (ram, 0xa76914, 1) = copy((ram, 0xa76914, 1)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1) | inferred |
| 335 | 0x49ad0c | (ram, 0xa76916, 1) = copy((ram, 0xa76916, 1)) | (ram, 0xa76916, 1) | (ram, 0xa76916, 1) | inferred |
| 336 | 0x49ad0c | (ram, 0xa76917, 1) = copy((ram, 0xa76917, 1)) | (ram, 0xa76917, 1) | (ram, 0xa76917, 1) | inferred |
| 337 | 0x49ad0c | (ram, 0xa7692e, 1) = copy((ram, 0xa7692e, 1)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1) | inferred |
| 338 | 0x49ad0c | (ram, 0xa76933, 1) = copy((ram, 0xa76933, 1)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1) | inferred |
| 339 | 0x49ad0c | (ram, 0xd909f8, 4) = copy((ram, 0xd909f8, 4)) | (ram, 0xd909f8, 4) | (ram, 0xd909f8, 4) | inferred |
| 340 | 0x49ad0c | (ram, 0xd909fc, 4) = copy((ram, 0xd909fc, 4)) | (ram, 0xd909fc, 4) | (ram, 0xd909fc, 4) | inferred |
| 341 | 0x49ad0c | (ram, 0xd90a08, 8) = copy((ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8) | inferred |
| 342 | 0x49ad0c | (ram, 0xd91ad6, 2) = copy((ram, 0xd91ad6, 2)) | (ram, 0xd91ad6, 2) | (ram, 0xd91ad6, 2) | inferred |
| 343 | 0x49ad0c | (ram, 0xd91ad8, 2) = copy((ram, 0xd91ad8, 2)) | (ram, 0xd91ad8, 2) | (ram, 0xd91ad8, 2) | inferred |
| 344 | 0x49ad0c | (ram, 0xd91b0c, 2) = copy((ram, 0xd91b0c, 2)) | (ram, 0xd91b0c, 2) | (ram, 0xd91b0c, 2) | inferred |
| 345 | 0x49ad0c | (ram, 0xd91b0e, 2) = copy((ram, 0xd91b0e, 2)) | (ram, 0xd91b0e, 2) | (ram, 0xd91b0e, 2) | inferred |
| 346 | 0x49ad0c | (ram, 0xd91b10, 2) = copy((ram, 0xd91b10, 2)) | (ram, 0xd91b10, 2) | (ram, 0xd91b10, 2) | inferred |
| 347 | 0x49ad0c | (ram, 0xd91b12, 2) = copy((ram, 0xd91b12, 2)) | (ram, 0xd91b12, 2) | (ram, 0xd91b12, 2) | inferred |
| 348 | 0x49ad28 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10000317, 8) | exact |
| 349 | 0x49ad28 | (register, 0x4068, 8) = int_zext((unique, 0x4d600, 2)) | (register, 0x4068, 8) | (unique, 0x4d600, 2) | inferred |
| 350 | 0x49ad28 | (unique, 0xcb00, 8) = ptrsub((ram, 0xd90a08, 8), (const, 0xf, 8)) | (unique, 0xcb00, 8) | (ram, 0xd90a08, 8), (const, 0xf, 8) | inferred |
| 351 | 0x49ad28 | (unique, 0x10000317, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000317, 8) | (unique, 0xcb00, 8) | inferred |
| 352 | 0x49ad2c | (register, 0x4058, 8) = ptrsub((const, 0x0, 8), (const, 0xd91442, 8)) | (register, 0x4058, 8) | (const, 0x0, 8), (const, 0xd91442, 8) | inferred |
| 353 | 0x49ad30 | (register, 0x4050, 8) = int_sext((ram, 0xd909f8, 4)) | (register, 0x4050, 8) | (ram, 0xd909f8, 4) | inferred |
| 354 | 0x49ad38 | (register, 0x4060, 8) = int_sext((ram, 0xd909fc, 4)) | (register, 0x4060, 8) | (ram, 0xd909fc, 4) | inferred |
| 355 | 0x49ad40 | (register, 0x4068, 8) = int_and((register, 0x4068, 8), (const, 0x1f, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (const, 0x1f, 8) | inferred |
| 356 | 0x49ad44 | (unique, 0x100000b6, 8) = ptrsub((const, 0x0, 8), (const, 0xd8e838, 8)) | (unique, 0x100000b6, 8) | (const, 0x0, 8), (const, 0xd8e838, 8) | inferred |
| 357 | 0x49ad60 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 358 | 0x49ad64 | (unique, 0x100002f7, 8) = copy((register, 0x4040, 8)) | (unique, 0x100002f7, 8) | (register, 0x4040, 8) | inferred |
| 359 | 0x49ad68 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 360 | 0x49ad68 | (register, 0x4040, 8) = phi((unique, 0x100002f7, 8), (unique, 0x100002ff, 8)) | (register, 0x4040, 8) | (unique, 0x100002f7, 8), (unique, 0x100002ff, 8) | inferred |
| 361 | 0x49ad68 | (register, 0x4068, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 362 | 0x49ad68 | (unique, 0x10000196, 8) = ptradd((unique, 0x100000b6, 8), (register, 0x4050, 8), (const, 0x2d0, 8)) | (unique, 0x10000196, 8) | (unique, 0x100000b6, 8), (register, 0x4050, 8), (const, 0x2d0, 8) | inferred |
| 363 | 0x49ad68 | (unique, 0x1000019e, 8) = ptrsub((unique, 0x10000196, 8), (const, 0x0, 8)) | (unique, 0x1000019e, 8) | (unique, 0x10000196, 8), (const, 0x0, 8) | inferred |
| 364 | 0x49ad68 | (unique, 0x100002a7, 8) = ptradd((unique, 0x1000019e, 8), (register, 0x4060, 8), (const, 0x168, 8)) | (unique, 0x100002a7, 8) | (unique, 0x1000019e, 8), (register, 0x4060, 8), (const, 0x168, 8) | inferred |
| 365 | 0x49ad68 | (unique, 0x100002af, 8) = ptrsub((unique, 0x100002a7, 8), (const, 0x0, 8)) | (unique, 0x100002af, 8) | (unique, 0x100002a7, 8), (const, 0x0, 8) | inferred |
| 366 | 0x49ad68 | (unique, 0x100002d7, 8) = ptradd((unique, 0x100002af, 8), (register, 0x4068, 8), (const, 0x12, 8)) | (unique, 0x100002d7, 8) | (unique, 0x100002af, 8), (register, 0x4068, 8), (const, 0x12, 8) | inferred |
| 367 | 0x49ad68 | (unique, 0x100002df, 8) = ptrsub((unique, 0x100002d7, 8), (const, 0x0, 8)) | (unique, 0x100002df, 8) | (unique, 0x100002d7, 8), (const, 0x0, 8) | inferred |
| 368 | 0x49ad68 | (unique, 0xe300, 8) = ptradd((unique, 0x100002df, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100002df, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 369 | 0x49ad6c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 370 | 0x49ad6c | if ((unique, 0x31500, 1)) goto (ram, 0x49ad98, 1) |  | (ram, 0x49ad98, 1), (unique, 0x31500, 1) | inferred |
| 371 | 0x49ad70 | (unique, 0x4c900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 372 | 0x49ad70 | (register, 0x4070, 8) = int_sext((unique, 0x4c900, 2)) | (register, 0x4070, 8) | (unique, 0x4c900, 2) | inferred |
| 373 | 0x49ad70 | (unique, 0x1000011e, 8) = ptrsub((const, 0x0, 8), (const, 0xd91ad0, 8)) | (unique, 0x1000011e, 8) | (const, 0x0, 8), (const, 0xd91ad0, 8) | inferred |
| 374 | 0x49ad70 | (unique, 0xe300, 8) = ptradd((unique, 0x1000011e, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x1000011e, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 375 | 0x49ad78 | (unique, 0x2400, 1) = int_sless((const, 0x0, 8), (register, 0x4070, 8)) | (unique, 0x2400, 1) | (const, 0x0, 8), (register, 0x4070, 8) | inferred |
| 376 | 0x49ad78 | if ((unique, 0x2400, 1)) goto (ram, 0x49ad98, 1) |  | (ram, 0x49ad98, 1), (unique, 0x2400, 1) | inferred |
| 377 | 0x49ad7c | (register, 0x4078, 8) = copy((const, 0x0, 8)) | (register, 0x4078, 8) | (const, 0x0, 8) | inferred |
| 378 | 0x49ad80 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 379 | 0x49ad80 | (register, 0x4078, 8) = phi((register, 0x4078, 8), (unique, 0x23700, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (unique, 0x23700, 8) | inferred |
| 380 | 0x49ad80 | (unique, 0x100002bf, 8) = ptrsub((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x100002bf, 8) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 381 | 0x49ad80 | (unique, 0xe300, 8) = ptradd((unique, 0x100002bf, 8), (register, 0x4078, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x100002bf, 8), (register, 0x4078, 8), (const, 0x2, 8) | inferred |
| 382 | 0x49ad84 | (register, 0x108, 1) = int_equal((register, 0x4080, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4080, 4), (register, 0x4000, 4) | inferred |
| 383 | 0x49ad84 | (register, 0x4080, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4080, 4) | (unique, 0x4a900, 2) | inferred |
| 384 | 0x49ad88 | if ((register, 0x108, 1)) goto (ram, 0x49adfc, 1) |  | (ram, 0x49adfc, 1), (register, 0x108, 1) | inferred |
| 385 | 0x49ad8c | (unique, 0x23700, 8) = (register, 0x4078, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4078, 8), (const, 0x1, 8) | exact |
| 386 | 0x49ad94 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4070, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4070, 8) | inferred |
| 387 | 0x49ad94 | if ((unique, 0x2400, 1)) goto (ram, 0x49ad80, 1) |  | (ram, 0x49ad80, 1), (unique, 0x2400, 1) | inferred |
| 388 | 0x49ad9c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 389 | 0x49ada0 | (unique, 0x23700, 8) = ptradd((register, 0x4068, 8), (const, 0x1, 8), (const, 0x2e, 8)) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x1, 8), (const, 0x2e, 8) | inferred |
| 390 | 0x49ada4 | (unique, 0x2400, 1) = int_sless((register, 0x4040, 8), (const, 0x11, 8)) | (unique, 0x2400, 1) | (register, 0x4040, 8), (const, 0x11, 8) | inferred |
| 391 | 0x49ada4 | if ((unique, 0x2400, 1)) goto (ram, 0x49ad68, 1) |  | (ram, 0x49ad68, 1), (unique, 0x2400, 1) | inferred |
| 392 | 0x49ada4 | (unique, 0x100002ff, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002ff, 8) | (unique, 0x23700, 8) | inferred |
| 393 | 0x49ada8 | (register, 0x4060, 8) = copy((const, 0x0, 8)) | (register, 0x4060, 8) | (const, 0x0, 8) | inferred |
| 394 | 0x49adac | (unique, 0x23700, 8) = copy((const, 0xd9177e, 8)) | (unique, 0x23700, 8) | (const, 0xd9177e, 8) | inferred |
| 395 | 0x49adac | (unique, 0x10000307, 8) = copy((register, 0x4060, 8)) | (unique, 0x10000307, 8) | (register, 0x4060, 8) | inferred |
| 396 | 0x49adb0 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 397 | 0x49adb0 | (register, 0x4058, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 398 | 0x49adb0 | (register, 0x4060, 8) = phi((unique, 0x10000307, 8), (unique, 0x1000030f, 8)) | (register, 0x4060, 8) | (unique, 0x10000307, 8), (unique, 0x1000030f, 8) | inferred |
| 399 | 0x49adb0 | (unique, 0x100001b6, 8) = ptrsub((ram, 0xd90a08, 8), (const, 0x0, 8)) | (unique, 0x100001b6, 8) | (ram, 0xd90a08, 8), (const, 0x0, 8) | inferred |
| 400 | 0x49adb0 | (unique, 0xe300, 8) = ptradd((unique, 0x100001b6, 8), (register, 0x4060, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100001b6, 8), (register, 0x4060, 8), (const, 0x1, 8) | inferred |
| 401 | 0x49adb4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 402 | 0x49adb4 | if ((unique, 0x31500, 1)) goto (ram, 0x49ade4, 1) |  | (ram, 0x49ade4, 1), (unique, 0x31500, 1) | inferred |
| 403 | 0x49adbc | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 404 | 0x49adbc | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 405 | 0x49adbc | (unique, 0x10000126, 8) = ptrsub((const, 0x0, 8), (const, 0xd91ad0, 8)) | (unique, 0x10000126, 8) | (const, 0x0, 8), (const, 0xd91ad0, 8) | inferred |
| 406 | 0x49adbc | (unique, 0x1000025e, 8) = (register, 0x4060, 8) + (const, 0x12, 8) | (unique, 0x1000025e, 8) | (register, 0x4060, 8), (const, 0x12, 8) | exact |
| 407 | 0x49adbc | (unique, 0xbe00, 8) = ptradd((unique, 0x10000126, 8), (unique, 0x1000025e, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000126, 8), (unique, 0x1000025e, 8), (const, 0x2, 8) | inferred |
| 408 | 0x49adc4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (const, 0x0, 8), (register, 0x4040, 8) | inferred |
| 409 | 0x49adc4 | if ((unique, 0x2400, 1)) goto (ram, 0x49ade4, 1) |  | (ram, 0x49ade4, 1), (unique, 0x2400, 1) | inferred |
| 410 | 0x49adc8 | (register, 0x4068, 8) = copy((const, 0x0, 8)) | (register, 0x4068, 8) | (const, 0x0, 8) | inferred |
| 411 | 0x49adcc | (unique, 0xda00, 8) = int_mult((register, 0x4068, 8), (const, 0x2, 8)) | (unique, 0xda00, 8) | (register, 0x4068, 8), (const, 0x2, 8) | inferred |
| 412 | 0x49adcc | (unique, 0x1000031f, 8) = (register, 0x4058, 8) + (unique, 0xda00, 8) | (unique, 0x1000031f, 8) | (register, 0x4058, 8), (unique, 0xda00, 8) | exact |
| 413 | 0x49adcc | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 414 | 0x49adcc | (register, 0x4068, 8) = phi((register, 0x4068, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (unique, 0x23700, 8) | inferred |
| 415 | 0x49adcc | (unique, 0xe300, 8) = cast((unique, 0x1000031f, 8)) | (unique, 0xe300, 8) | (unique, 0x1000031f, 8) | inferred |
| 416 | 0x49add0 | (register, 0x108, 1) = int_equal((register, 0x4070, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4070, 4), (register, 0x4000, 4) | inferred |
| 417 | 0x49add0 | (register, 0x4070, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4070, 4) | (unique, 0x4a900, 2) | inferred |
| 418 | 0x49add4 | if ((register, 0x108, 1)) goto (ram, 0x49ae20, 1) |  | (ram, 0x49ae20, 1), (register, 0x108, 1) | inferred |
| 419 | 0x49add8 | (unique, 0x23700, 8) = (register, 0x4068, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x1, 8) | exact |
| 420 | 0x49ade0 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 421 | 0x49ade0 | if ((unique, 0x2400, 1)) goto (ram, 0x49adcc, 1) |  | (ram, 0x49adcc, 1), (unique, 0x2400, 1) | inferred |
| 422 | 0x49adec | (unique, 0x23700, 8) = (register, 0x4060, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x1, 8) | exact |
| 423 | 0x49adf0 | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x2e, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x2e, 8) | exact |
| 424 | 0x49adf4 | (unique, 0x2400, 1) = int_sless((register, 0x4060, 8), (const, 0x9, 8)) | (unique, 0x2400, 1) | (register, 0x4060, 8), (const, 0x9, 8) | inferred |
| 425 | 0x49adf4 | if ((unique, 0x2400, 1)) goto (ram, 0x49adb0, 1) |  | (ram, 0x49adb0, 1), (unique, 0x2400, 1) | inferred |
| 426 | 0x49adf4 | (unique, 0x1000030f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000030f, 8) | (unique, 0x23700, 8) | inferred |
| 427 | 0x49ae04 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 428 | 0x49ae04 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 429 | 0x49ae04 | (ram, 0xa76911, 1) = copy((ram, 0xa76911, 1)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1) | inferred |
| 430 | 0x49ae04 | (ram, 0xa76914, 1) = copy((ram, 0xa76914, 1)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1) | inferred |
| 431 | 0x49ae04 | (ram, 0xa76916, 1) = copy((ram, 0xa76916, 1)) | (ram, 0xa76916, 1) | (ram, 0xa76916, 1) | inferred |
| 432 | 0x49ae04 | (ram, 0xa76917, 1) = copy((ram, 0xa76917, 1)) | (ram, 0xa76917, 1) | (ram, 0xa76917, 1) | inferred |
| 433 | 0x49ae04 | (ram, 0xa7692e, 1) = copy((ram, 0xa7692e, 1)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1) | inferred |
| 434 | 0x49ae04 | (ram, 0xa76933, 1) = copy((ram, 0xa76933, 1)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1) | inferred |
| 435 | 0x49ae04 | (ram, 0xd909f8, 4) = copy((ram, 0xd909f8, 4)) | (ram, 0xd909f8, 4) | (ram, 0xd909f8, 4) | inferred |
| 436 | 0x49ae04 | (ram, 0xd909fc, 4) = copy((ram, 0xd909fc, 4)) | (ram, 0xd909fc, 4) | (ram, 0xd909fc, 4) | inferred |
| 437 | 0x49ae04 | (ram, 0xd90a08, 8) = copy((ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8) | inferred |
| 438 | 0x49ae04 | (ram, 0xd91ad6, 2) = copy((ram, 0xd91ad6, 2)) | (ram, 0xd91ad6, 2) | (ram, 0xd91ad6, 2) | inferred |
| 439 | 0x49ae04 | (ram, 0xd91ad8, 2) = copy((ram, 0xd91ad8, 2)) | (ram, 0xd91ad8, 2) | (ram, 0xd91ad8, 2) | inferred |
| 440 | 0x49ae04 | (ram, 0xd91b0c, 2) = copy((ram, 0xd91b0c, 2)) | (ram, 0xd91b0c, 2) | (ram, 0xd91b0c, 2) | inferred |
| 441 | 0x49ae04 | (ram, 0xd91b0e, 2) = copy((ram, 0xd91b0e, 2)) | (ram, 0xd91b0e, 2) | (ram, 0xd91b0e, 2) | inferred |
| 442 | 0x49ae04 | (ram, 0xd91b10, 2) = copy((ram, 0xd91b10, 2)) | (ram, 0xd91b10, 2) | (ram, 0xd91b10, 2) | inferred |
| 443 | 0x49ae04 | (ram, 0xd91b12, 2) = copy((ram, 0xd91b12, 2)) | (ram, 0xd91b12, 2) | (ram, 0xd91b12, 2) | inferred |
| 444 | 0x49ae10 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 445 | 0x49ae10 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 446 | 0x49ae10 | (ram, 0xa76911, 1) = copy((ram, 0xa76911, 1)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1) | inferred |
| 447 | 0x49ae10 | (ram, 0xa76914, 1) = copy((ram, 0xa76914, 1)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1) | inferred |
| 448 | 0x49ae10 | (ram, 0xa76916, 1) = copy((ram, 0xa76916, 1)) | (ram, 0xa76916, 1) | (ram, 0xa76916, 1) | inferred |
| 449 | 0x49ae10 | (ram, 0xa76917, 1) = copy((ram, 0xa76917, 1)) | (ram, 0xa76917, 1) | (ram, 0xa76917, 1) | inferred |
| 450 | 0x49ae10 | (ram, 0xa7692e, 1) = copy((ram, 0xa7692e, 1)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1) | inferred |
| 451 | 0x49ae10 | (ram, 0xa76933, 1) = copy((ram, 0xa76933, 1)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1) | inferred |
| 452 | 0x49ae10 | (ram, 0xd909f8, 4) = copy((ram, 0xd909f8, 4)) | (ram, 0xd909f8, 4) | (ram, 0xd909f8, 4) | inferred |
| 453 | 0x49ae10 | (ram, 0xd909fc, 4) = copy((ram, 0xd909fc, 4)) | (ram, 0xd909fc, 4) | (ram, 0xd909fc, 4) | inferred |
| 454 | 0x49ae10 | (ram, 0xd90a08, 8) = copy((ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8) | inferred |
| 455 | 0x49ae10 | (ram, 0xd91ad6, 2) = copy((ram, 0xd91ad6, 2)) | (ram, 0xd91ad6, 2) | (ram, 0xd91ad6, 2) | inferred |
| 456 | 0x49ae10 | (ram, 0xd91ad8, 2) = copy((ram, 0xd91ad8, 2)) | (ram, 0xd91ad8, 2) | (ram, 0xd91ad8, 2) | inferred |
| 457 | 0x49ae10 | (ram, 0xd91b0c, 2) = copy((ram, 0xd91b0c, 2)) | (ram, 0xd91b0c, 2) | (ram, 0xd91b0c, 2) | inferred |
| 458 | 0x49ae10 | (ram, 0xd91b0e, 2) = copy((ram, 0xd91b0e, 2)) | (ram, 0xd91b0e, 2) | (ram, 0xd91b0e, 2) | inferred |
| 459 | 0x49ae10 | (ram, 0xd91b10, 2) = copy((ram, 0xd91b10, 2)) | (ram, 0xd91b10, 2) | (ram, 0xd91b10, 2) | inferred |
| 460 | 0x49ae10 | (ram, 0xd91b12, 2) = copy((ram, 0xd91b12, 2)) | (ram, 0xd91b12, 2) | (ram, 0xd91b12, 2) | inferred |
| 461 | 0x49ae1c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 462 | 0x49ae1c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 463 | 0x49ae1c | (ram, 0xa76911, 1) = copy((ram, 0xa76911, 1)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1) | inferred |
| 464 | 0x49ae1c | (ram, 0xa76914, 1) = copy((ram, 0xa76914, 1)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1) | inferred |
| 465 | 0x49ae1c | (ram, 0xa76916, 1) = copy((ram, 0xa76916, 1)) | (ram, 0xa76916, 1) | (ram, 0xa76916, 1) | inferred |
| 466 | 0x49ae1c | (ram, 0xa76917, 1) = copy((ram, 0xa76917, 1)) | (ram, 0xa76917, 1) | (ram, 0xa76917, 1) | inferred |
| 467 | 0x49ae1c | (ram, 0xa7692e, 1) = copy((ram, 0xa7692e, 1)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1) | inferred |
| 468 | 0x49ae1c | (ram, 0xa76933, 1) = copy((ram, 0xa76933, 1)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1) | inferred |
| 469 | 0x49ae1c | (ram, 0xd909f8, 4) = copy((ram, 0xd909f8, 4)) | (ram, 0xd909f8, 4) | (ram, 0xd909f8, 4) | inferred |
| 470 | 0x49ae1c | (ram, 0xd909fc, 4) = copy((ram, 0xd909fc, 4)) | (ram, 0xd909fc, 4) | (ram, 0xd909fc, 4) | inferred |
| 471 | 0x49ae1c | (ram, 0xd90a08, 8) = copy((ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8) | inferred |
| 472 | 0x49ae1c | (ram, 0xd91ad6, 2) = copy((ram, 0xd91ad6, 2)) | (ram, 0xd91ad6, 2) | (ram, 0xd91ad6, 2) | inferred |
| 473 | 0x49ae1c | (ram, 0xd91ad8, 2) = copy((ram, 0xd91ad8, 2)) | (ram, 0xd91ad8, 2) | (ram, 0xd91ad8, 2) | inferred |
| 474 | 0x49ae1c | (ram, 0xd91b0c, 2) = copy((ram, 0xd91b0c, 2)) | (ram, 0xd91b0c, 2) | (ram, 0xd91b0c, 2) | inferred |
| 475 | 0x49ae1c | (ram, 0xd91b0e, 2) = copy((ram, 0xd91b0e, 2)) | (ram, 0xd91b0e, 2) | (ram, 0xd91b0e, 2) | inferred |
| 476 | 0x49ae1c | (ram, 0xd91b10, 2) = copy((ram, 0xd91b10, 2)) | (ram, 0xd91b10, 2) | (ram, 0xd91b10, 2) | inferred |
| 477 | 0x49ae1c | (ram, 0xd91b12, 2) = copy((ram, 0xd91b12, 2)) | (ram, 0xd91b12, 2) | (ram, 0xd91b12, 2) | inferred |
| 478 | 0x49ae28 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 479 | 0x49ae28 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 480 | 0x49ae28 | (ram, 0xa76911, 1) = copy((ram, 0xa76911, 1)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1) | inferred |
| 481 | 0x49ae28 | (ram, 0xa76914, 1) = copy((ram, 0xa76914, 1)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1) | inferred |
| 482 | 0x49ae28 | (ram, 0xa76916, 1) = copy((ram, 0xa76916, 1)) | (ram, 0xa76916, 1) | (ram, 0xa76916, 1) | inferred |
| 483 | 0x49ae28 | (ram, 0xa76917, 1) = copy((ram, 0xa76917, 1)) | (ram, 0xa76917, 1) | (ram, 0xa76917, 1) | inferred |
| 484 | 0x49ae28 | (ram, 0xa7692e, 1) = copy((ram, 0xa7692e, 1)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1) | inferred |
| 485 | 0x49ae28 | (ram, 0xa76933, 1) = copy((ram, 0xa76933, 1)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1) | inferred |
| 486 | 0x49ae28 | (ram, 0xd909f8, 4) = copy((ram, 0xd909f8, 4)) | (ram, 0xd909f8, 4) | (ram, 0xd909f8, 4) | inferred |
| 487 | 0x49ae28 | (ram, 0xd909fc, 4) = copy((ram, 0xd909fc, 4)) | (ram, 0xd909fc, 4) | (ram, 0xd909fc, 4) | inferred |
| 488 | 0x49ae28 | (ram, 0xd90a08, 8) = copy((ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8) | inferred |
| 489 | 0x49ae28 | (ram, 0xd91ad6, 2) = copy((ram, 0xd91ad6, 2)) | (ram, 0xd91ad6, 2) | (ram, 0xd91ad6, 2) | inferred |
| 490 | 0x49ae28 | (ram, 0xd91ad8, 2) = copy((ram, 0xd91ad8, 2)) | (ram, 0xd91ad8, 2) | (ram, 0xd91ad8, 2) | inferred |
| 491 | 0x49ae28 | (ram, 0xd91b0c, 2) = copy((ram, 0xd91b0c, 2)) | (ram, 0xd91b0c, 2) | (ram, 0xd91b0c, 2) | inferred |
| 492 | 0x49ae28 | (ram, 0xd91b0e, 2) = copy((ram, 0xd91b0e, 2)) | (ram, 0xd91b0e, 2) | (ram, 0xd91b0e, 2) | inferred |
| 493 | 0x49ae28 | (ram, 0xd91b10, 2) = copy((ram, 0xd91b10, 2)) | (ram, 0xd91b10, 2) | (ram, 0xd91b10, 2) | inferred |
| 494 | 0x49ae28 | (ram, 0xd91b12, 2) = copy((ram, 0xd91b12, 2)) | (ram, 0xd91b12, 2) | (ram, 0xd91b12, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 63 | **Edges:** 80

```mermaid
flowchart TD
    BB0["Block 0\n0x49aaa0\n0x49aaac"]
    BB1["Block 1\n0x49ab08\n0x49ab10"]
    BB2["Block 2\n0x49aab0\n0x49aabc"]
    BB3["Block 3\n0x49aac0\n0x49aad0"]
    BB4["Block 4\n0x49ab64\n0x49ab6c"]
    BB5["Block 5\n0x49aad4\n0x49aadc"]
    BB6["Block 6\n0x49aae0\n0x49aaec"]
    BB7["Block 7\n0x49ab70\n0x49ab78"]
    BB8["Block 8\n0x49aaf0\n0x49aaf8"]
    BB9["Block 9\n0x49aafc\n0x49ab04"]
    BB10["Block 10\n0x49ab14\n0x49ab18"]
    BB11["Block 11\n0x49ab7c\n0x49ab80"]
    BB12["Block 12\n0x49abe0\n0x49abe4"]
    BB13["Block 13\n0x49ac44\n0x49ac48"]
    BB14["Block 14\n0x49aca8\n0x49acac"]
    BB15["Block 15\n0x49ad10\n0x49ad64"]
    BB16["Block 16\n0x49ad68\n0x49ad6c"]
    BB17["Block 17\n0x49ad70\n0x49ad78"]
    BB18["Block 18\n0x49ad7c\n0x49ad7c"]
    BB19["Block 19\n0x49ad80\n0x49ad88"]
    BB20["Block 20\n0x49adfc\n0x49ae04"]
    BB21["Block 21\n0x49ad8c\n0x49ad94"]
    BB22["Block 22\n0x49ad98\n0x49ada4"]
    BB23["Block 23\n0x49ada8\n0x49adac"]
    BB24["Block 24\n0x49adb0\n0x49adb4"]
    BB25["Block 25\n0x49adb8\n0x49adc4"]
    BB26["Block 26\n0x49adc8\n0x49adc8"]
    BB27["Block 27\n0x49adcc\n0x49add4"]
    BB28["Block 28\n0x49ae20\n0x49ae28"]
    BB29["Block 29\n0x49add8\n0x49ade0"]
    BB30["Block 30\n0x49ade4\n0x49adf4"]
    BB31["Block 31\n0x49acb0\n0x49acc0"]
    BB32["Block 32\n0x49ae08\n0x49ae10"]
    BB33["Block 33\n0x49acc4\n0x49accc"]
    BB34["Block 34\n0x49acd0\n0x49acdc"]
    BB35["Block 35\n0x49ae14\n0x49ae1c"]
    BB36["Block 36\n0x49ace0\n0x49acec"]
    BB37["Block 37\n0x49ac4c\n0x49ac5c"]
    BB38["Block 38\n0x49acf8\n0x49ad00"]
    BB39["Block 39\n0x49ac60\n0x49ac68"]
    BB40["Block 40\n0x49ac6c\n0x49ac78"]
    BB41["Block 41\n0x49ad04\n0x49ad0c"]
    BB42["Block 42\n0x49ac7c\n0x49ac88"]
    BB43["Block 43\n0x49abe8\n0x49abf8"]
    BB44["Block 44\n0x49ac90\n0x49ac98"]
    BB45["Block 45\n0x49abfc\n0x49ac04"]
    BB46["Block 46\n0x49ac08\n0x49ac14"]
    BB47["Block 47\n0x49ac9c\n0x49aca4"]
    BB48["Block 48\n0x49ac18\n0x49ac24"]
    BB49["Block 49\n0x49ab84\n0x49ab94"]
    BB50["Block 50\n0x49ac2c\n0x49ac34"]
    BB51["Block 51\n0x49ab98\n0x49aba0"]
    BB52["Block 52\n0x49aba4\n0x49abb0"]
    BB53["Block 53\n0x49ac38\n0x49ac40"]
    BB54["Block 54\n0x49abb4\n0x49abc0"]
    BB55["Block 55\n0x49acf0\n0x49acf4"]
    BB56["Block 56\n0x49ab1c\n0x49ab2c"]
    BB57["Block 57\n0x49ab30\n0x49ab38"]
    BB58["Block 58\n0x49ab3c\n0x49ab48"]
    BB59["Block 59\n0x49abd4\n0x49abdc"]
    BB60["Block 60\n0x49ab4c\n0x49ab54"]
    BB61["Block 61\n0x49ab58\n0x49ab60"]
    BB62["Block 62\n0x49abc8\n0x49abd0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB6
    BB10 -->|"branch false"| BB56
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB49
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB43
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB37
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB31
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB22
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB19
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB16
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB30
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB30
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB27
    BB30 -->|"branch false"| BB55
    BB30 -->|"branch true"| BB24
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB36 -->|"branch false"| BB55
    BB36 -->|"branch true"| BB34
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB42 -->|"branch false"| BB55
    BB42 -->|"branch true"| BB40
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB48 -->|"branch false"| BB55
    BB48 -->|"branch true"| BB46
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB54 -->|"branch false"| BB55
    BB54 -->|"branch true"| BB52
    BB56 -->|"branch false"| BB57
    BB56 -->|"branch true"| BB62
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB59
    BB60 -->|"branch false"| BB61
    BB60 -->|"branch true"| BB58
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49aaa0 | 0x49aaac | 0 | 2 |
| 1 | 0x49ab08 | 0x49ab10 | 1 | 0 |
| 2 | 0x49aab0 | 0x49aabc | 1 | 2 |
| 3 | 0x49aac0 | 0x49aad0 | 1 | 2 |
| 4 | 0x49ab64 | 0x49ab6c | 1 | 0 |
| 5 | 0x49aad4 | 0x49aadc | 1 | 1 |
| 6 | 0x49aae0 | 0x49aaec | 2 | 2 |
| 7 | 0x49ab70 | 0x49ab78 | 1 | 0 |
| 8 | 0x49aaf0 | 0x49aaf8 | 1 | 2 |
| 9 | 0x49aafc | 0x49ab04 | 1 | 0 |
| 10 | 0x49ab14 | 0x49ab18 | 1 | 2 |
| 11 | 0x49ab7c | 0x49ab80 | 1 | 2 |
| 12 | 0x49abe0 | 0x49abe4 | 1 | 2 |
| 13 | 0x49ac44 | 0x49ac48 | 1 | 2 |
| 14 | 0x49aca8 | 0x49acac | 1 | 2 |
| 15 | 0x49ad10 | 0x49ad64 | 1 | 1 |
| 16 | 0x49ad68 | 0x49ad6c | 2 | 2 |
| 17 | 0x49ad70 | 0x49ad78 | 1 | 2 |
| 18 | 0x49ad7c | 0x49ad7c | 1 | 1 |
| 19 | 0x49ad80 | 0x49ad88 | 2 | 2 |
| 20 | 0x49adfc | 0x49ae04 | 1 | 0 |
| 21 | 0x49ad8c | 0x49ad94 | 1 | 2 |
| 22 | 0x49ad98 | 0x49ada4 | 3 | 2 |
| 23 | 0x49ada8 | 0x49adac | 1 | 1 |
| 24 | 0x49adb0 | 0x49adb4 | 2 | 2 |
| 25 | 0x49adb8 | 0x49adc4 | 1 | 2 |
| 26 | 0x49adc8 | 0x49adc8 | 1 | 1 |
| 27 | 0x49adcc | 0x49add4 | 2 | 2 |
| 28 | 0x49ae20 | 0x49ae28 | 1 | 0 |
| 29 | 0x49add8 | 0x49ade0 | 1 | 2 |
| 30 | 0x49ade4 | 0x49adf4 | 3 | 2 |
| 31 | 0x49acb0 | 0x49acc0 | 1 | 2 |
| 32 | 0x49ae08 | 0x49ae10 | 1 | 0 |
| 33 | 0x49acc4 | 0x49accc | 1 | 1 |
| 34 | 0x49acd0 | 0x49acdc | 2 | 2 |
| 35 | 0x49ae14 | 0x49ae1c | 1 | 0 |
| 36 | 0x49ace0 | 0x49acec | 1 | 2 |
| 37 | 0x49ac4c | 0x49ac5c | 1 | 2 |
| 38 | 0x49acf8 | 0x49ad00 | 1 | 0 |
| 39 | 0x49ac60 | 0x49ac68 | 1 | 1 |
| 40 | 0x49ac6c | 0x49ac78 | 2 | 2 |
| 41 | 0x49ad04 | 0x49ad0c | 1 | 0 |
| 42 | 0x49ac7c | 0x49ac88 | 1 | 2 |
| 43 | 0x49abe8 | 0x49abf8 | 1 | 2 |
| 44 | 0x49ac90 | 0x49ac98 | 1 | 0 |
| 45 | 0x49abfc | 0x49ac04 | 1 | 1 |
| 46 | 0x49ac08 | 0x49ac14 | 2 | 2 |
| 47 | 0x49ac9c | 0x49aca4 | 1 | 0 |
| 48 | 0x49ac18 | 0x49ac24 | 1 | 2 |
| 49 | 0x49ab84 | 0x49ab94 | 1 | 2 |
| 50 | 0x49ac2c | 0x49ac34 | 1 | 0 |
| 51 | 0x49ab98 | 0x49aba0 | 1 | 1 |
| 52 | 0x49aba4 | 0x49abb0 | 2 | 2 |
| 53 | 0x49ac38 | 0x49ac40 | 1 | 0 |
| 54 | 0x49abb4 | 0x49abc0 | 1 | 2 |
| 55 | 0x49acf0 | 0x49acf4 | 5 | 0 |
| 56 | 0x49ab1c | 0x49ab2c | 1 | 2 |
| 57 | 0x49ab30 | 0x49ab38 | 1 | 1 |
| 58 | 0x49ab3c | 0x49ab48 | 2 | 2 |
| 59 | 0x49abd4 | 0x49abdc | 1 | 0 |
| 60 | 0x49ab4c | 0x49ab54 | 1 | 2 |
| 61 | 0x49ab58 | 0x49ab60 | 1 | 0 |
| 62 | 0x49abc8 | 0x49abd0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 67 | **Edges:** 84

```mermaid
flowchart TD
    BB0["Block 0\n0x49aaa0\n0x49aaaf"]
    BB1["Block 1\n0x49aab0\n0x49aabf"]
    BB2["Block 2\n0x49aac0\n0x49aad3"]
    BB3["Block 3\n0x49aad4\n0x49aadf"]
    BB4["Block 4\n0x49aae0\n0x49aaef"]
    BB5["Block 5\n0x49aaf0\n0x49aafb"]
    BB6["Block 6\n0x49aafc\n0x49ab07"]
    BB7["Block 7\n0x49ab08\n0x49ab13"]
    BB8["Block 8\n0x49ab14\n0x49ab1b"]
    BB9["Block 9\n0x49ab1c\n0x49ab2f"]
    BB10["Block 10\n0x49ab30\n0x49ab3b"]
    BB11["Block 11\n0x49ab3c\n0x49ab4b"]
    BB12["Block 12\n0x49ab4c\n0x49ab57"]
    BB13["Block 13\n0x49ab58\n0x49ab63"]
    BB14["Block 14\n0x49ab64\n0x49ab6f"]
    BB15["Block 15\n0x49ab70\n0x49ab7b"]
    BB16["Block 16\n0x49ab7c\n0x49ab83"]
    BB17["Block 17\n0x49ab84\n0x49ab97"]
    BB18["Block 18\n0x49ab98\n0x49aba3"]
    BB19["Block 19\n0x49aba4\n0x49abb3"]
    BB20["Block 20\n0x49abb4\n0x49abc3"]
    BB21["Block 21\n0x49abc4\n0x49abc7"]
    BB22["Block 22\n0x49abc8\n0x49abd3"]
    BB23["Block 23\n0x49abd4\n0x49abdf"]
    BB24["Block 24\n0x49abe0\n0x49abe7"]
    BB25["Block 25\n0x49abe8\n0x49abfb"]
    BB26["Block 26\n0x49abfc\n0x49ac07"]
    BB27["Block 27\n0x49ac08\n0x49ac17"]
    BB28["Block 28\n0x49ac18\n0x49ac27"]
    BB29["Block 29\n0x49ac28\n0x49ac2b"]
    BB30["Block 30\n0x49ac2c\n0x49ac37"]
    BB31["Block 31\n0x49ac38\n0x49ac43"]
    BB32["Block 32\n0x49ac44\n0x49ac4b"]
    BB33["Block 33\n0x49ac4c\n0x49ac5f"]
    BB34["Block 34\n0x49ac60\n0x49ac6b"]
    BB35["Block 35\n0x49ac6c\n0x49ac7b"]
    BB36["Block 36\n0x49ac7c\n0x49ac8b"]
    BB37["Block 37\n0x49ac8c\n0x49ac8f"]
    BB38["Block 38\n0x49ac90\n0x49ac9b"]
    BB39["Block 39\n0x49ac9c\n0x49aca7"]
    BB40["Block 40\n0x49aca8\n0x49acaf"]
    BB41["Block 41\n0x49acb0\n0x49acc3"]
    BB42["Block 42\n0x49acc4\n0x49accf"]
    BB43["Block 43\n0x49acd0\n0x49acdf"]
    BB44["Block 44\n0x49ace0\n0x49acef"]
    BB45["Block 45\n0x49acf0\n0x49acf7"]
    BB46["Block 46\n0x49acf8\n0x49ad03"]
    BB47["Block 47\n0x49ad04\n0x49ad0f"]
    BB48["Block 48\n0x49ad10\n0x49ad67"]
    BB49["Block 49\n0x49ad68\n0x49ad6f"]
    BB50["Block 50\n0x49ad70\n0x49ad7b"]
    BB51["Block 51\n0x49ad7c\n0x49ad7f"]
    BB52["Block 52\n0x49ad80\n0x49ad8b"]
    BB53["Block 53\n0x49ad8c\n0x49ad97"]
    BB54["Block 54\n0x49ad98\n0x49ada7"]
    BB55["Block 55\n0x49ada8\n0x49adaf"]
    BB56["Block 56\n0x49adb0\n0x49adb7"]
    BB57["Block 57\n0x49adb8\n0x49adc7"]
    BB58["Block 58\n0x49adc8\n0x49adcb"]
    BB59["Block 59\n0x49adcc\n0x49add7"]
    BB60["Block 60\n0x49add8\n0x49ade3"]
    BB61["Block 61\n0x49ade4\n0x49adf7"]
    BB62["Block 62\n0x49adf8\n0x49adfb"]
    BB63["Block 63\n0x49adfc\n0x49ae07"]
    BB64["Block 64\n0x49ae08\n0x49ae13"]
    BB65["Block 65\n0x49ae14\n0x49ae1f"]
    BB66["Block 66\n0x49ae20\n0x49ae2b"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB14
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB15
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB4
    BB5 -->|"FALL THROUGH"| BB6
    BB8 -->|"CONDITIONAL JUMP"| BB16
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB22
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB23
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB11
    BB12 -->|"FALL THROUGH"| BB13
    BB16 -->|"CONDITIONAL JUMP"| BB24
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB30
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB31
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB19
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB45
    BB24 -->|"CONDITIONAL JUMP"| BB32
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB38
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB39
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB27
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB45
    BB32 -->|"CONDITIONAL JUMP"| BB40
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB46
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB47
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB35
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB45
    BB40 -->|"CONDITIONAL JUMP"| BB48
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB64
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB65
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB43
    BB44 -->|"FALL THROUGH"| BB45
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB54
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB54
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB63
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB52
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB49
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB61
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB61
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB66
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB59
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB56
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"UNCONDITIONAL JUMP"| BB45
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x49aaa0 | 0x49aaaf | 4 |
| 1 | 0x49aab0 | 0x49aabf | 4 |
| 2 | 0x49aac0 | 0x49aad3 | 5 |
| 3 | 0x49aad4 | 0x49aadf | 3 |
| 4 | 0x49aae0 | 0x49aaef | 4 |
| 5 | 0x49aaf0 | 0x49aafb | 3 |
| 6 | 0x49aafc | 0x49ab07 | 3 |
| 7 | 0x49ab08 | 0x49ab13 | 3 |
| 8 | 0x49ab14 | 0x49ab1b | 2 |
| 9 | 0x49ab1c | 0x49ab2f | 5 |
| 10 | 0x49ab30 | 0x49ab3b | 3 |
| 11 | 0x49ab3c | 0x49ab4b | 4 |
| 12 | 0x49ab4c | 0x49ab57 | 3 |
| 13 | 0x49ab58 | 0x49ab63 | 3 |
| 14 | 0x49ab64 | 0x49ab6f | 3 |
| 15 | 0x49ab70 | 0x49ab7b | 3 |
| 16 | 0x49ab7c | 0x49ab83 | 2 |
| 17 | 0x49ab84 | 0x49ab97 | 5 |
| 18 | 0x49ab98 | 0x49aba3 | 3 |
| 19 | 0x49aba4 | 0x49abb3 | 4 |
| 20 | 0x49abb4 | 0x49abc3 | 4 |
| 21 | 0x49abc4 | 0x49abc7 | 1 |
| 22 | 0x49abc8 | 0x49abd3 | 3 |
| 23 | 0x49abd4 | 0x49abdf | 3 |
| 24 | 0x49abe0 | 0x49abe7 | 2 |
| 25 | 0x49abe8 | 0x49abfb | 5 |
| 26 | 0x49abfc | 0x49ac07 | 3 |
| 27 | 0x49ac08 | 0x49ac17 | 4 |
| 28 | 0x49ac18 | 0x49ac27 | 4 |
| 29 | 0x49ac28 | 0x49ac2b | 1 |
| 30 | 0x49ac2c | 0x49ac37 | 3 |
| 31 | 0x49ac38 | 0x49ac43 | 3 |
| 32 | 0x49ac44 | 0x49ac4b | 2 |
| 33 | 0x49ac4c | 0x49ac5f | 5 |
| 34 | 0x49ac60 | 0x49ac6b | 3 |
| 35 | 0x49ac6c | 0x49ac7b | 4 |
| 36 | 0x49ac7c | 0x49ac8b | 4 |
| 37 | 0x49ac8c | 0x49ac8f | 1 |
| 38 | 0x49ac90 | 0x49ac9b | 3 |
| 39 | 0x49ac9c | 0x49aca7 | 3 |
| 40 | 0x49aca8 | 0x49acaf | 2 |
| 41 | 0x49acb0 | 0x49acc3 | 5 |
| 42 | 0x49acc4 | 0x49accf | 3 |
| 43 | 0x49acd0 | 0x49acdf | 4 |
| 44 | 0x49ace0 | 0x49acef | 4 |
| 45 | 0x49acf0 | 0x49acf7 | 2 |
| 46 | 0x49acf8 | 0x49ad03 | 3 |
| 47 | 0x49ad04 | 0x49ad0f | 3 |
| 48 | 0x49ad10 | 0x49ad67 | 22 |
| 49 | 0x49ad68 | 0x49ad6f | 2 |
| 50 | 0x49ad70 | 0x49ad7b | 3 |
| 51 | 0x49ad7c | 0x49ad7f | 1 |
| 52 | 0x49ad80 | 0x49ad8b | 3 |
| 53 | 0x49ad8c | 0x49ad97 | 3 |
| 54 | 0x49ad98 | 0x49ada7 | 4 |
| 55 | 0x49ada8 | 0x49adaf | 2 |
| 56 | 0x49adb0 | 0x49adb7 | 2 |
| 57 | 0x49adb8 | 0x49adc7 | 4 |
| 58 | 0x49adc8 | 0x49adcb | 1 |
| 59 | 0x49adcc | 0x49add7 | 3 |
| 60 | 0x49add8 | 0x49ade3 | 3 |
| 61 | 0x49ade4 | 0x49adf7 | 5 |
| 62 | 0x49adf8 | 0x49adfb | 1 |
| 63 | 0x49adfc | 0x49ae07 | 3 |
| 64 | 0x49ae08 | 0x49ae13 | 3 |
| 65 | 0x49ae14 | 0x49ae1f | 3 |
| 66 | 0x49ae20 | 0x49ae2b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 2 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 16 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 27 | 29 |
| 24 | 30 |
| 14 | 31 |
| 31 | 32 |
| 31 | 33 |
| 33 | 34 |
| 34 | 35 |
| 34 | 36 |
| 13 | 37 |
| 37 | 38 |
| 37 | 39 |
| 39 | 40 |
| 40 | 41 |
| 40 | 42 |
| 12 | 43 |
| 43 | 44 |
| 43 | 45 |
| 45 | 46 |
| 46 | 47 |
| 46 | 48 |
| 11 | 49 |
| 49 | 50 |
| 49 | 51 |
| 51 | 52 |
| 52 | 53 |
| 52 | 54 |
| 11 | 55 |
| 10 | 56 |
| 56 | 57 |
| 57 | 58 |
| 58 | 59 |
| 58 | 60 |
| 60 | 61 |
| 56 | 62 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | MI | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsCarModelNeededInCurrentZone["IsCarModelNeededInCurrentZone"]
    AddToLoadedVehiclesList_caller["AddToLoadedVehiclesList"]
    AddToLoadedVehiclesList_caller --> IsCarModelNeededInCurrentZone
    ReclassifyLoadedCars_caller["ReclassifyLoadedCars"]
    ReclassifyLoadedCars_caller --> IsCarModelNeededInCurrentZone
    StreamOneNewCar_caller["StreamOneNewCar"]
    StreamOneNewCar_caller --> IsCarModelNeededInCurrentZone
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddToLoadedVehiclesList` | `CStreaming` | `0x4956bc` |
| `ReclassifyLoadedCars` | `CStreaming` | `0x49a974` |
| `StreamOneNewCar` | `CStreaming` | `0x49b4b8` |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870c80` | — | — | INDIRECTION | No | Yes |
| `0x8b0a58` | — | — | DATA | No | Yes |
| `0x495724` | CStreaming::AddToLoadedVehiclesList | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49a9f8` | CStreaming::ReclassifyLoadedCars | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49aa5c` | CStreaming::ReclassifyLoadedCars | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49b5d8` | CStreaming::StreamOneNewCar | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49b5e8` | CStreaming::StreamOneNewCar | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49b5fc` | CStreaming::StreamOneNewCar | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49b60c` | CStreaming::StreamOneNewCar | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CStreaming::IsCarModelNeededInCurrentZone | CStreaming | DATA | Yes | Yes |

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

