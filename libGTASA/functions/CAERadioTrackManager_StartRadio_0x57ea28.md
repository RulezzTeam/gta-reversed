# Function: `StartRadio`

> **Qualified Name:** `CAERadioTrackManager::StartRadio`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57ea28` |
| **Signature** | `void StartRadio(CAERadioTrackManager * this, tVehicleAudioSettings * pSettings)` |
| **Return Type** | `void` |
| **Namespace** | `CAERadioTrackManager` |
| **Class** | `CAERadioTrackManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 84 |
| **Body Range** | `0x57ea28` .. `0x57eb77` |

## Function Metadata

**Comment:**

AERadioTrackManager.cpp:906
DWARF DIE: 8e1b7b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void StartRadio(CAERadioTrackManager * this, tVehicleAudioSettings * pSettings)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x57ea28
 * Qualified namespace: CAERadioTrackManager
 * Class / struct (namespace): CAERadioTrackManager
 * Signature: void StartRadio(CAERadioTrackManager * this, tVehicleAudioSettings * pSettings)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReportFrontendAudioEvent @ 0x31f390 | CAudioEngine
 * CALLEE: StartRadio @ 0x57dc90 | CAERadioTrackManager
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: char | char
 * TYPE: CAERadioTrackManager * | CAERadioTrackManager
 * TYPE: tVehicleAudioSettings * | tVehicleAudioSettings
 * TYPE: int | int
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* AERadioTrackManager.cpp:906
   DWARF DIE: 8e1b7b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void StartRadio(CAERadioTrackManager * this, tVehicleAudioSettings *
   pSettings) */

void __thiscall
CAERadioTrackManager::StartRadio(CAERadioTrackManager *this,tVehicleAudioSettings *pSettings)

{
  char cVar1;
  Int8 Station;
  Int8 BassSetting;
  int iVar2;
  float BassFactor;
  
                    /* Unresolved local var: Int8 TrackIndex@[???]
                       Unresolved local var: UInt32 CurrentTimeMs@[???]
                       Unresolved local var: Int32 GameClockDaysPassed@[???]
                       Unresolved local var: Int32 GameClockHoursPassed@[???]
                       Unresolved local var: Int8 LastMonth@[???] */
  if (pSettings->RadioType == '\0') {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    if (((((this->m_bUseRadioAutoRetune != '\0') &&
          (iVar2 = this->m_nLastVehicleStationID, -1 < iVar2)) && (iVar2 != pSettings->RadioStation)
         ) && ((iVar2 != 0 && (iVar2 != 0xd)))) &&
       ((CTimer::m_snTimeInMilliseconds <= this->m_nLastVehicleExitTimeMs + 60000 &&
        ((-1 < this->m_nLastVehicleExitGameClockHours &&
         (-1 < this->m_nLastVehicleExitGameClockDays)))))) {
                    /* Begin: inline uint8 GetGameClockDays(void) */
      iVar2 = (uint)CClock::ms_nGameClockDays - (int)this->m_nLastVehicleExitGameClockDays;
      if (iVar2 < 0) {
                    /* Begin: inline uint8 GetGameClockMonths(void) */
        cVar1 = CClock::ms_nGameClockMonths + '\v';
        if (-1 < (char)(CClock::ms_nGameClockMonths + 0xff)) {
          cVar1 = CClock::ms_nGameClockMonths + 0xff;
        }
        iVar2 = iVar2 + (uint)CClock::daysInMonth[cVar1];
      }
                    /* Begin: inline uint8 GetGameClockHours(void) */
      if ((int)(((uint)CClock::ms_nGameClockHours + iVar2 * 0x18) -
               (int)this->m_nLastVehicleExitGameClockHours) < 6) {
        CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,0x22,0.0,1.0);
        Station = (Int8)this->m_nLastVehicleStationID;
        BassFactor = pSettings->BassFactor;
        BassSetting = pSettings->BassSetting;
        goto LAB_0057eb68;
      }
    }
    BassFactor = pSettings->BassFactor;
    BassSetting = pSettings->BassSetting;
    Station = pSettings->RadioStation;
  }
  else {
    if (pSettings->RadioType != '\x03') {
      return;
    }
    BassFactor = pSettings->BassFactor;
    BassSetting = pSettings->BassSetting;
    Station = '\0';
  }
LAB_0057eb68:
  StartRadio(this,Station,BassSetting,BassFactor,'\0');
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x57ea38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x57ea38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x1b, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x57ea40` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x57ea40` | **CBRANCH** | `` | `(ram, 0x57ea60, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x57ea44` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 5 | `0x57ea48` | **CBRANCH** | `` | `(ram, 0x57eb4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x57ea4c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x57ea4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x57ea50` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x57ea50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x57ea58` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 11 | `0x57ea5c` | **BRANCH** | `` | `(ram, 0x57eb68, 1)` | Unconditional jump to target address |
| 12 | `0x57ea60` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x57ea60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x57ea64` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 15 | `0x57ea64` | **CBRANCH** | `` | `(ram, 0x57eb58, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x57ea68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x57ea68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x57ea6c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 19 | `0x57ea6c` | **CBRANCH** | `` | `(ram, 0x57eb58, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x57ea70` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 21 | `0x57ea70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x57ea74` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | Integer inequality comparison (!=) |
| 23 | `0x57ea74` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 24 | `0x57ea78` | **CBRANCH** | `` | `(ram, 0x57eb58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x57ea7c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 26 | `0x57ea7c` | **CBRANCH** | `` | `(ram, 0x57eb58, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 27 | `0x57ea80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xd, 4)` | Integer inequality comparison (!=) |
| 28 | `0x57ea84` | **CBRANCH** | `` | `(ram, 0x57eb58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x57ea90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x57ea90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x57ea9c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (const, 0xea60, 4)` | Integer addition |
| 32 | `0x57eaa4` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(ram, 0xcdc558, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 33 | `0x57eaa4` | **CBRANCH** | `` | `(ram, 0x57eb58, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 34 | `0x57eaa8` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 35 | `0x57eaa8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x57eaac` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 37 | `0x57eaac` | **CBRANCH** | `` | `(ram, 0x57eb58, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 38 | `0x57eaac` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 39 | `0x57eab0` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 40 | `0x57eab0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x57eab4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4048, 4)` | Signed integer less-than (<) |
| 42 | `0x57eab4` | **CBRANCH** | `` | `(ram, 0x57eb58, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 43 | `0x57eab4` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 44 | `0x57eac4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4050, 4), (register, 0x4048, 4)` | Integer subtraction |
| 45 | `0x57eac4` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(ram, 0xcbbc19, 1)` | Zero-extend integer to a larger bit-width |
| 46 | `0x57eac8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 47 | `0x57eac8` | **CBRANCH** | `` | `(ram, 0x57eb04, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 48 | `0x57ead8` | **INT_ADD** | `(unique, 0x7bf00, 1)` | `(ram, 0xcbbc18, 1), (const, 0xff, 1)` | Integer addition |
| 49 | `0x57eae0` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(ram, 0xcbbc18, 1), (const, 0xff, 1)` | Integer addition |
| 50 | `0x57eae4` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(ram, 0xcbbc18, 1), (const, 0xb, 1)` | Integer addition |
| 51 | `0x57eae8` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xff, 1), (unique, 0x100000e2, 1)` | Signed integer less-than (<) |
| 52 | `0x57eae8` | **CAST** | `(unique, 0x100000e2, 1)` | `(unique, 0x7bf00, 1)` | Type cast without changing bit representation |
| 53 | `0x57eaec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 54 | `0x57eaec` | **MULTIEQUAL** | `(unique, 0x3b500, 1)` | `(unique, 0x100000e0, 1), (unique, 0x100000e1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x57eaec` | **COPY** | `(unique, 0x100000e0, 1)` | `(unique, 0x22f00, 1)` | Direct copy/assignment of a value |
| 56 | `0x57eaec` | **COPY** | `(unique, 0x100000e1, 1)` | `(unique, 0x22f00, 1)` | Direct copy/assignment of a value |
| 57 | `0x57eaf8` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x3b500, 1)` | Sign-extend integer to a larger bit-width |
| 58 | `0x57eafc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000004f, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x57eafc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 60 | `0x57eafc` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(const, 0x0, 8), (const, 0x985cc8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x57eb00` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x79a00, 4), (register, 0x4050, 4)` | Integer addition |
| 62 | `0x57eb00` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 63 | `0x57eb04` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x79a00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x57eb14` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4048, 4), (const, 0x18, 4)` | Integer multiplication |
| 65 | `0x57eb14` | **INT_ADD** | `(unique, 0x51400, 4)` | `(register, 0x4050, 4), (unique, 0x51200, 4)` | Integer addition |
| 66 | `0x57eb14` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(ram, 0xcbbc1a, 1)` | Zero-extend integer to a larger bit-width |
| 67 | `0x57eb18` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x51400, 4), (register, 0x4040, 4)` | Integer subtraction |
| 68 | `0x57eb20` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x100000e3, 4), (const, 0x6, 4)` | Signed integer less-than (<) |
| 69 | `0x57eb20` | **CBRANCH** | `` | `(ram, 0x57eb58, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 70 | `0x57eb20` | **CAST** | `(unique, 0x100000e3, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 71 | `0x57eb38` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x10000057, 8), (const, 0x22, 4), (const...` | Direct function call |
| 72 | `0x57eb38` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x57eb38` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x57eb38` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x57eb38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x57eb38` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x57eb3c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 78 | `0x57eb3c` | **SUBPIECE** | `(unique, 0x48f00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 79 | `0x57eb3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x57eb40` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 81 | `0x57eb40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x57eb44` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 83 | `0x57eb44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x57eb48` | **BRANCH** | `` | `(ram, 0x57eb64, 1)` | Unconditional jump to target address |
| 85 | `0x57eb54` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 86 | `0x57eb54` | **COPY** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1)` | Direct copy/assignment of a value |
| 87 | `0x57eb54` | **COPY** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1)` | Direct copy/assignment of a value |
| 88 | `0x57eb54` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 89 | `0x57eb54` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 90 | `0x57eb58` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 91 | `0x57eb58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x57eb5c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 93 | `0x57eb5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x57eb60` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 95 | `0x57eb60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x57eb68` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x57eb68` | **MULTIEQUAL** | `(register, 0x4010, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x57eb68` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(register, 0x4008, 1), (unique, 0x48f00, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x57eb68` | **MULTIEQUAL** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x57eb68` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x57eb68` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x57eb68` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x57eb74` | **CALL** | `` | `(ram, 0x57dc90, 8), (register, 0x4000, 8), (register, 0x4008, 1), (re...` | Direct function call |
| 104 | `0x57eb74` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 105 | `0x57eb74` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x57eb74` | **COPY** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1)` | Direct copy/assignment of a value |
| 107 | `0x57eb74` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x57eb74` | **COPY** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1)` | Direct copy/assignment of a value |
| 109 | `0x57eb74` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x57eb74` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 111 | `0x57eb74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x57eb74` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_SLESS | Signed integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_MULT | Integer multiplication |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Station | (unique, 0x48f00, 1) | ? | — | 736 | 737 | 1 |
| Station | (unique, 0x4a100, 1) | ? | — | 309 | 736 | 427 |
| Station | (register, 0x4008, 1) | ? | — | 66 | 736 | 670 |
| Station | (register, 0x4008, 1) | ? | — | 734 | 736 | 2 |
| BassSetting | (unique, 0x4a100, 1) | ? | — | 45 | 661 | 616 |
| BassSetting | (unique, 0x4a100, 1) | ? | — | 295 | 661 | 366 |
| BassSetting | (unique, 0x4a100, 1) | ? | — | 306 | 661 | 355 |
| BassSetting | (register, 0x4010, 1) | ? | — | 66 | 661 | 595 |
| cVar1 | (unique, 0x3b500, 1) | ? | — | 224 | 707 | 483 |
| cVar1 | (unique, 0x100000e0, 1) | ? | — | 707 | 790 | 83 |
| cVar1 | (unique, 0x100000e1, 1) | ? | — | 707 | 791 | 84 |
| this | (register, 0x4000, 8) | ? | — | 66 | 775 | 709 |
| pSettings | (register, 0x4008, 8) | ? | — | 766 | 780 | 14 |
| iVar2 | (unique, 0x23d00, 4) | ? | — | 234 | 679 | 445 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 89 | 116 | 27 |
| iVar2 | (unique, 0x79a00, 4) | ? | — | 173 | 679 | 506 |
| iVar2 | (register, 0x4048, 4) | ? | — | 247 | 679 | 432 |
| BassFactor | (register, 0x5000, 4) | ? | — | 66 | 622 | 556 |
| BassFactor | (register, 0x5000, 4) | ? | — | 39 | 622 | 583 |
| BassFactor | (register, 0x5000, 4) | ? | — | 289 | 622 | 333 |
| BassFactor | (register, 0x5000, 4) | ? | — | 300 | 622 | 322 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAERadioTrackManager * | 1 |
| pSettings | tVehicleAudioSettings * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| Station | (register, 0x4008, 1) | 0x57eb68 | CALL@0x57eb74 |
| BassSetting | (register, 0x4010, 1) | 0x57eb68 | CALL@0x57eb74 |
| cVar1 | (unique, 0x3b500, 1) | 0x57eaec | INT_SEXT@0x57eaf8 |
| iVar2 | (register, 0x4048, 4) | 0x57eb04 | INT_MULT@0x57eb14 |
| BassFactor | (register, 0x5000, 4) | 0x57eb68 | CALL@0x57eb74 |

### SSA Def-Use Graph

Nodes: 21 | Edges: 59

## Decompiler AST

Nodes: 247 | Edges: 246

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x57ea28 | — |
| block_1 | BlockNode | B1 | 0x57ea44 | — |
| block_2 | BlockNode | B2 | 0x57eb4c | — |
| block_3 | BlockNode | B3 | 0x57ea4c | — |
| block_4 | BlockNode | B4 | 0x57ea60 | — |
| block_5 | BlockNode | B5 | 0x57ea68 | — |
| block_6 | BlockNode | B6 | 0x57ea70 | — |
| block_7 | BlockNode | B7 | 0x57ea7c | — |
| block_8 | BlockNode | B8 | 0x57ea80 | — |
| block_9 | BlockNode | B9 | 0x57ea88 | — |
| block_10 | BlockNode | B10 | 0x57eaa8 | — |
| block_11 | BlockNode | B11 | 0x57eab0 | — |
| block_12 | BlockNode | B12 | 0x57eab8 | — |
| block_13 | BlockNode | B13 | 0x57eacc | — |
| block_14 | BlockNode | B14 | 0x57eaec | — |
| block_15 | BlockNode | B15 | 0x57eaec | — |
| block_16 | BlockNode | B16 | 0x57eb04 | — |
| block_17 | BlockNode | B17 | 0x57eb58 | — |
| block_18 | BlockNode | B18 | 0x57eb24 | — |
| block_19 | BlockNode | B19 | 0x57eb68 | — |
| stmt_0 | StmtNode | load | 0x57ea38 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x57ea38 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x1b, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x57ea40 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x57ea40 | 3 |
| expr_7 | ExprNode | None (ram, 0x57ea60, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x57ea44 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x57ea48 | 5 |
| expr_11 | ExprNode | None (ram, 0x57eb4c, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | load | 0x57ea4c | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x57ea4c | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | load | 0x57ea50 | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x57ea50 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x6, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x57ea58 | 10 |
| expr_21 | ExprNode | (register, 0x4008, 1) (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x57ea5c | 11 |
| expr_23 | ExprNode | None (ram, 0x57eb68, 1) | — | — |
| stmt_24 | StmtNode | load | 0x57ea60 | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x57ea60 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x7, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x57ea64 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x57ea64 | 15 |
| expr_31 | ExprNode | None (ram, 0x57eb58, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | load | 0x57ea68 | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x57ea68 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x57ea6c | 18 |
| expr_37 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x48f00, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x57ea6c | 19 |
| expr_39 | ExprNode | None (ram, 0x57eb58, 1), (unique, 0x30c00, 1) | — | — |
| stmt_40 | StmtNode | load | 0x57ea70 | 20 |
| expr_41 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x57ea70 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x1a, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x57ea74 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4048, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x57ea74 | 23 |
| expr_47 | ExprNode | (register, 0x4048, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x57ea78 | 24 |
| expr_49 | ExprNode | None (ram, 0x57eb58, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x57ea7c | 25 |
| expr_51 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x57ea7c | 26 |
| expr_53 | ExprNode | None (ram, 0x57eb58, 1), (unique, 0x31500, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x57ea80 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xd, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x57ea84 | 28 |
| expr_57 | ExprNode | None (ram, 0x57eb58, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | load | 0x57ea90 | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x57ea90 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x57ea9c | 31 |
| expr_63 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (const, 0xea60, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x57eaa4 | 32 |
| expr_65 | ExprNode | (unique, 0x1d00, 1) (ram, 0xcdc558, 4), (unique, 0x23d00, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x57eaa4 | 33 |
| expr_67 | ExprNode | None (ram, 0x57eb58, 1), (unique, 0x1d00, 1) | — | — |
| stmt_68 | StmtNode | load | 0x57eaa8 | 34 |
| expr_69 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x57eaa8 | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x17, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x57eaac | 36 |
| expr_73 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (register, 0x4040, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x57eaac | 37 |
| expr_75 | ExprNode | None (ram, 0x57eb58, 1), (unique, 0x30c00, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x57eaac | 38 |
| expr_77 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_78 | StmtNode | load | 0x57eab0 | 39 |
| expr_79 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x57eab0 | 40 |
| expr_81 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x16, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x57eab4 | 41 |
| expr_83 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (register, 0x4048, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x57eab4 | 42 |
| expr_85 | ExprNode | None (ram, 0x57eb58, 1), (unique, 0x30c00, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x57eab4 | 43 |
| expr_87 | ExprNode | (register, 0x4048, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x57eac4 | 44 |
| expr_89 | ExprNode | (unique, 0x79a00, 4) (register, 0x4050, 4), (register, 0x4048, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x57eac4 | 45 |
| expr_91 | ExprNode | (register, 0x4050, 4) (ram, 0xcbbc19, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x57eac8 | 46 |
| expr_93 | ExprNode | (unique, 0x30c00, 1) (unique, 0x79a00, 4), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x57eac8 | 47 |
| expr_95 | ExprNode | None (ram, 0x57eb04, 1), (unique, 0x30c00, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x57ead8 | 48 |
| expr_97 | ExprNode | (unique, 0x7bf00, 1) (ram, 0xcbbc18, 1), (const, 0xff, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x57eae0 | 49 |
| expr_99 | ExprNode | (unique, 0x22f00, 1) (ram, 0xcbbc18, 1), (const, 0xff, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x57eae4 | 50 |
| expr_101 | ExprNode | (unique, 0x22f00, 1) (ram, 0xcbbc18, 1), (const, 0xb, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x57eae8 | 51 |
| expr_103 | ExprNode | (register, 0x107, 1) (const, 0xff, 1), (unique, 0x100000e2, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x57eae8 | 52 |
| expr_105 | ExprNode | (unique, 0x100000e2, 1) (unique, 0x7bf00, 1) | — | — |
| stmt_106 | StmtNode | branch | 0x57eaec | 53 |
| expr_107 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x57eaec | 54 |
| expr_109 | ExprNode | (unique, 0x3b500, 1) (unique, 0x100000e0, 1), (unique, 0x100000e1, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x57eaec | 55 |
| expr_111 | ExprNode | (unique, 0x100000e0, 1) (unique, 0x22f00, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x57eaec | 56 |
| expr_113 | ExprNode | (unique, 0x100000e1, 1) (unique, 0x22f00, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x57eaf8 | 57 |
| expr_115 | ExprNode | (register, 0x4050, 8) (unique, 0x3b500, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x57eafc | 58 |
| expr_117 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000004f, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_118 | StmtNode | load | 0x57eafc | 59 |
| expr_119 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x57eafc | 60 |
| expr_121 | ExprNode | (unique, 0x1000004f, 8) (const, 0x0, 8), (const, 0x985cc8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x57eb00 | 61 |
| expr_123 | ExprNode | (unique, 0x23d00, 4) (unique, 0x79a00, 4), (register, 0x4050, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x57eb00 | 62 |
| expr_125 | ExprNode | (register, 0x4050, 4) (unique, 0x4a300, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x57eb04 | 63 |
| expr_127 | ExprNode | (register, 0x4048, 4) (unique, 0x79a00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x57eb14 | 64 |
| expr_129 | ExprNode | (unique, 0x51200, 4) (register, 0x4048, 4), (const, 0x18, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x57eb14 | 65 |
| expr_131 | ExprNode | (unique, 0x51400, 4) (register, 0x4050, 4), (unique, 0x51200, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x57eb14 | 66 |
| expr_133 | ExprNode | (register, 0x4050, 4) (ram, 0xcbbc1a, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x57eb18 | 67 |
| expr_135 | ExprNode | (unique, 0x79a00, 4) (unique, 0x51400, 4), (register, 0x4040, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x57eb20 | 68 |
| expr_137 | ExprNode | (unique, 0x2800, 1) (unique, 0x100000e3, 4), (const, 0x6, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x57eb20 | 69 |
| expr_139 | ExprNode | None (ram, 0x57eb58, 1), (unique, 0x2800, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x57eb20 | 70 |
| expr_141 | ExprNode | (unique, 0x100000e3, 4) (unique, 0x79a00, 4) | — | — |
| stmt_142 | StmtNode | call | 0x57eb38 | 71 |
| expr_143 | ExprNode | None (ram, 0x31f390, 8), (unique, 0x10000057, 8), (const, 0x22, 4), (const, 0... | — | — |
| stmt_144 | StmtNode | assignment | 0x57eb38 | 72 |
| expr_145 | ExprNode | (ram, 0xcbbc18, 1) (ram, 0xcbbc18, 1), (const, 0x11c, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x57eb38 | 73 |
| expr_147 | ExprNode | (ram, 0xcbbc19, 1) (ram, 0xcbbc19, 1), (const, 0x11c, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x57eb38 | 74 |
| expr_149 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x11c, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x57eb38 | 75 |
| expr_151 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x11c, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x57eb38 | 76 |
| expr_153 | ExprNode | (unique, 0x10000057, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_154 | StmtNode | load | 0x57eb3c | 77 |
| expr_155 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x57eb3c | 78 |
| expr_157 | ExprNode | (unique, 0x48f00, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x57eb3c | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_160 | StmtNode | load | 0x57eb40 | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x57eb40 | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | load | 0x57eb44 | 82 |
| expr_165 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x57eb44 | 83 |
| expr_167 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x6, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x57eb48 | 84 |
| expr_169 | ExprNode | None (ram, 0x57eb64, 1) | — | — |
| stmt_170 | StmtNode | return | 0x57eb54 | 85 |
| expr_171 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x57eb54 | 86 |
| expr_173 | ExprNode | (ram, 0xcbbc18, 1) (ram, 0xcbbc18, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x57eb54 | 87 |
| expr_175 | ExprNode | (ram, 0xcbbc19, 1) (ram, 0xcbbc19, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x57eb54 | 88 |
| expr_177 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x57eb54 | 89 |
| expr_179 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_180 | StmtNode | load | 0x57eb58 | 90 |
| expr_181 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x57eb58 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_184 | StmtNode | load | 0x57eb5c | 92 |
| expr_185 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x57eb5c | 93 |
| expr_187 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x6, 8) | — | — |
| stmt_188 | StmtNode | load | 0x57eb60 | 94 |
| expr_189 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x57eb60 | 95 |
| expr_191 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x1a, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x57eb68 | 96 |
| expr_193 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_194 | StmtNode | assignment | 0x57eb68 | 97 |
| expr_195 | ExprNode | (register, 0x4010, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x... | — | — |
| stmt_196 | StmtNode | assignment | 0x57eb68 | 98 |
| expr_197 | ExprNode | (register, 0x4008, 1) (register, 0x4008, 1), (unique, 0x48f00, 1), (unique, 0... | — | — |
| stmt_198 | StmtNode | assignment | 0x57eb68 | 99 |
| expr_199 | ExprNode | (ram, 0xcbbc18, 1) (ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x57eb68 | 100 |
| expr_201 | ExprNode | (ram, 0xcbbc19, 1) (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x57eb68 | 101 |
| expr_203 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x57eb68 | 102 |
| expr_205 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_206 | StmtNode | call | 0x57eb74 | 103 |
| expr_207 | ExprNode | None (ram, 0x57dc90, 8), (register, 0x4000, 8), (register, 0x4008, 1), (regis... | — | — |
| stmt_208 | StmtNode | return | 0x57eb74 | 104 |
| expr_209 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x57eb74 | 105 |
| expr_211 | ExprNode | (ram, 0xcbbc18, 1) (ram, 0xcbbc18, 1), (const, 0x42, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x57eb74 | 106 |
| expr_213 | ExprNode | (ram, 0xcbbc18, 1) (ram, 0xcbbc18, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x57eb74 | 107 |
| expr_215 | ExprNode | (ram, 0xcbbc19, 1) (ram, 0xcbbc19, 1), (const, 0x42, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x57eb74 | 108 |
| expr_217 | ExprNode | (ram, 0xcbbc19, 1) (ram, 0xcbbc19, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x57eb74 | 109 |
| expr_219 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x42, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x57eb74 | 110 |
| expr_221 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x57eb74 | 111 |
| expr_223 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x42, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x57eb74 | 112 |
| expr_225 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x57ea38 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x57ea38 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x1b, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x1b, 8) | inferred |
| 2 | 0x57ea40 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x57ea40 | if ((unique, 0x31500, 1)) goto (ram, 0x57ea60, 1) |  | (ram, 0x57ea60, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x57ea44 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 5 | 0x57ea48 | if ((register, 0x108, 1)) goto (ram, 0x57eb4c, 1) |  | (ram, 0x57eb4c, 1), (register, 0x108, 1) | inferred |
| 6 | 0x57ea4c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x57ea4c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 8 | 0x57ea50 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x57ea50 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x6, 8) | inferred |
| 10 | 0x57ea58 | (register, 0x4008, 1) = copy((const, 0x0, 1)) | (register, 0x4008, 1) | (const, 0x0, 1) | inferred |
| 11 | 0x57ea5c | branch((ram, 0x57eb68, 1)) |  | (ram, 0x57eb68, 1) | inferred |
| 12 | 0x57ea60 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x57ea60 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7, 8) | inferred |
| 14 | 0x57ea64 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 15 | 0x57ea64 | if ((unique, 0x31500, 1)) goto (ram, 0x57eb58, 1) |  | (ram, 0x57eb58, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x57ea68 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x57ea68 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 18 | 0x57ea6c | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x48f00, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x48f00, 4) | inferred |
| 19 | 0x57ea6c | if ((unique, 0x30c00, 1)) goto (ram, 0x57eb58, 1) |  | (ram, 0x57eb58, 1), (unique, 0x30c00, 1) | inferred |
| 20 | 0x57ea70 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 21 | 0x57ea70 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x1a, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x1a, 8) | inferred |
| 22 | 0x57ea74 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4048, 4) | inferred |
| 23 | 0x57ea74 | (register, 0x4048, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4048, 4) | (unique, 0x4ab00, 1) | inferred |
| 24 | 0x57ea78 | if ((register, 0x108, 1)) goto (ram, 0x57eb58, 1) |  | (ram, 0x57eb58, 1), (register, 0x108, 1) | inferred |
| 25 | 0x57ea7c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 26 | 0x57ea7c | if ((unique, 0x31500, 1)) goto (ram, 0x57eb58, 1) |  | (ram, 0x57eb58, 1), (unique, 0x31500, 1) | inferred |
| 27 | 0x57ea80 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xd, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xd, 4) | inferred |
| 28 | 0x57ea84 | if ((register, 0x108, 1)) goto (ram, 0x57eb58, 1) |  | (ram, 0x57eb58, 1), (register, 0x108, 1) | inferred |
| 29 | 0x57ea90 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x57ea90 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 31 | 0x57ea9c | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (const, 0xea60, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (const, 0xea60, 4) | exact |
| 32 | 0x57eaa4 | (unique, 0x1d00, 1) = int_lessequal((ram, 0xcdc558, 4), (unique, 0x23d00, 4)) | (unique, 0x1d00, 1) | (ram, 0xcdc558, 4), (unique, 0x23d00, 4) | inferred |
| 33 | 0x57eaa4 | if ((unique, 0x1d00, 1)) goto (ram, 0x57eb58, 1) |  | (ram, 0x57eb58, 1), (unique, 0x1d00, 1) | inferred |
| 34 | 0x57eaa8 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 35 | 0x57eaa8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x17, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x17, 8) | inferred |
| 36 | 0x57eaac | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4040, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x4040, 4) | inferred |
| 37 | 0x57eaac | if ((unique, 0x30c00, 1)) goto (ram, 0x57eb58, 1) |  | (ram, 0x57eb58, 1), (unique, 0x30c00, 1) | inferred |
| 38 | 0x57eaac | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 39 | 0x57eab0 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 40 | 0x57eab0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x16, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x16, 8) | inferred |
| 41 | 0x57eab4 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4048, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x4048, 4) | inferred |
| 42 | 0x57eab4 | if ((unique, 0x30c00, 1)) goto (ram, 0x57eb58, 1) |  | (ram, 0x57eb58, 1), (unique, 0x30c00, 1) | inferred |
| 43 | 0x57eab4 | (register, 0x4048, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4048, 4) | (unique, 0x4ab00, 1) | inferred |
| 44 | 0x57eac4 | (unique, 0x79a00, 4) = (register, 0x4050, 4) - (register, 0x4048, 4) | (unique, 0x79a00, 4) | (register, 0x4050, 4), (register, 0x4048, 4) | exact |
| 45 | 0x57eac4 | (register, 0x4050, 4) = int_zext((ram, 0xcbbc19, 1)) | (register, 0x4050, 4) | (ram, 0xcbbc19, 1) | inferred |
| 46 | 0x57eac8 | (unique, 0x30c00, 1) = int_sless((unique, 0x79a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 47 | 0x57eac8 | if ((unique, 0x30c00, 1)) goto (ram, 0x57eb04, 1) |  | (ram, 0x57eb04, 1), (unique, 0x30c00, 1) | inferred |
| 48 | 0x57ead8 | (unique, 0x7bf00, 1) = (ram, 0xcbbc18, 1) + (const, 0xff, 1) | (unique, 0x7bf00, 1) | (ram, 0xcbbc18, 1), (const, 0xff, 1) | exact |
| 49 | 0x57eae0 | (unique, 0x22f00, 1) = (ram, 0xcbbc18, 1) + (const, 0xff, 1) | (unique, 0x22f00, 1) | (ram, 0xcbbc18, 1), (const, 0xff, 1) | exact |
| 50 | 0x57eae4 | (unique, 0x22f00, 1) = (ram, 0xcbbc18, 1) + (const, 0xb, 1) | (unique, 0x22f00, 1) | (ram, 0xcbbc18, 1), (const, 0xb, 1) | exact |
| 51 | 0x57eae8 | (register, 0x107, 1) = int_sless((const, 0xff, 1), (unique, 0x100000e2, 1)) | (register, 0x107, 1) | (const, 0xff, 1), (unique, 0x100000e2, 1) | inferred |
| 52 | 0x57eae8 | (unique, 0x100000e2, 1) = cast((unique, 0x7bf00, 1)) | (unique, 0x100000e2, 1) | (unique, 0x7bf00, 1) | inferred |
| 53 | 0x57eaec | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 54 | 0x57eaec | (unique, 0x3b500, 1) = phi((unique, 0x100000e0, 1), (unique, 0x100000e1, 1)) | (unique, 0x3b500, 1) | (unique, 0x100000e0, 1), (unique, 0x100000e1, 1) | inferred |
| 55 | 0x57eaec | (unique, 0x100000e0, 1) = copy((unique, 0x22f00, 1)) | (unique, 0x100000e0, 1) | (unique, 0x22f00, 1) | inferred |
| 56 | 0x57eaec | (unique, 0x100000e1, 1) = copy((unique, 0x22f00, 1)) | (unique, 0x100000e1, 1) | (unique, 0x22f00, 1) | inferred |
| 57 | 0x57eaf8 | (register, 0x4050, 8) = int_sext((unique, 0x3b500, 1)) | (register, 0x4050, 8) | (unique, 0x3b500, 1) | inferred |
| 58 | 0x57eafc | (unique, 0xe300, 8) = ptradd((unique, 0x1000004f, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000004f, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 59 | 0x57eafc | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 60 | 0x57eafc | (unique, 0x1000004f, 8) = ptrsub((const, 0x0, 8), (const, 0x985cc8, 8)) | (unique, 0x1000004f, 8) | (const, 0x0, 8), (const, 0x985cc8, 8) | inferred |
| 61 | 0x57eb00 | (unique, 0x23d00, 4) = (unique, 0x79a00, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (unique, 0x79a00, 4), (register, 0x4050, 4) | exact |
| 62 | 0x57eb00 | (register, 0x4050, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4050, 4) | (unique, 0x4a300, 1) | inferred |
| 63 | 0x57eb04 | (register, 0x4048, 4) = phi((unique, 0x79a00, 4), (unique, 0x23d00, 4)) | (register, 0x4048, 4) | (unique, 0x79a00, 4), (unique, 0x23d00, 4) | inferred |
| 64 | 0x57eb14 | (unique, 0x51200, 4) = int_mult((register, 0x4048, 4), (const, 0x18, 4)) | (unique, 0x51200, 4) | (register, 0x4048, 4), (const, 0x18, 4) | inferred |
| 65 | 0x57eb14 | (unique, 0x51400, 4) = (register, 0x4050, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (register, 0x4050, 4), (unique, 0x51200, 4) | exact |
| 66 | 0x57eb14 | (register, 0x4050, 4) = int_zext((ram, 0xcbbc1a, 1)) | (register, 0x4050, 4) | (ram, 0xcbbc1a, 1) | inferred |
| 67 | 0x57eb18 | (unique, 0x79a00, 4) = (unique, 0x51400, 4) - (register, 0x4040, 4) | (unique, 0x79a00, 4) | (unique, 0x51400, 4), (register, 0x4040, 4) | exact |
| 68 | 0x57eb20 | (unique, 0x2800, 1) = int_sless((unique, 0x100000e3, 4), (const, 0x6, 4)) | (unique, 0x2800, 1) | (unique, 0x100000e3, 4), (const, 0x6, 4) | inferred |
| 69 | 0x57eb20 | if ((unique, 0x2800, 1)) goto (ram, 0x57eb58, 1) |  | (ram, 0x57eb58, 1), (unique, 0x2800, 1) | inferred |
| 70 | 0x57eb20 | (unique, 0x100000e3, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x100000e3, 4) | (unique, 0x79a00, 4) | inferred |
| 71 | 0x57eb38 | (ram, 0x31f390, 8)((unique, 0x10000057, 8), (const, 0x22, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x31f390, 8), (unique, 0x10000057, 8), (const, 0x22, 4), (con... | inferred |
| 72 | 0x57eb38 | (ram, 0xcbbc18, 1) = indirect((ram, 0xcbbc18, 1), (const, 0x11c, 4)) | (ram, 0xcbbc18, 1) | (ram, 0xcbbc18, 1), (const, 0x11c, 4) | inferred |
| 73 | 0x57eb38 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x11c, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x11c, 4) | inferred |
| 74 | 0x57eb38 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x11c, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x11c, 4) | inferred |
| 75 | 0x57eb38 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11c, 4) | inferred |
| 76 | 0x57eb38 | (unique, 0x10000057, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000057, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 77 | 0x57eb3c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 78 | 0x57eb3c | (unique, 0x48f00, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x48f00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 79 | 0x57eb3c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 80 | 0x57eb40 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 81 | 0x57eb40 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 82 | 0x57eb44 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 83 | 0x57eb44 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x6, 8) | inferred |
| 84 | 0x57eb48 | branch((ram, 0x57eb64, 1)) |  | (ram, 0x57eb64, 1) | inferred |
| 85 | 0x57eb54 | return  |  | (const, 0x0, 8) | inferred |
| 86 | 0x57eb54 | (ram, 0xcbbc18, 1) = copy((ram, 0xcbbc18, 1)) | (ram, 0xcbbc18, 1) | (ram, 0xcbbc18, 1) | inferred |
| 87 | 0x57eb54 | (ram, 0xcbbc19, 1) = copy((ram, 0xcbbc19, 1)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1) | inferred |
| 88 | 0x57eb54 | (ram, 0xcbbc1a, 1) = copy((ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1) | inferred |
| 89 | 0x57eb54 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 90 | 0x57eb58 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 91 | 0x57eb58 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 92 | 0x57eb5c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 93 | 0x57eb5c | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x6, 8) | inferred |
| 94 | 0x57eb60 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 95 | 0x57eb60 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x1a, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x1a, 8) | inferred |
| 96 | 0x57eb68 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 97 | 0x57eb68 | (register, 0x4010, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x4010, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 98 | 0x57eb68 | (register, 0x4008, 1) = phi((register, 0x4008, 1), (unique, 0x48f00, 1), (unique, 0x4a100, 1)) | (register, 0x4008, 1) | (register, 0x4008, 1), (unique, 0x48f00, 1), (unique, 0x4a100, 1) | inferred |
| 99 | 0x57eb68 | (ram, 0xcbbc18, 1) = phi((ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1)) | (ram, 0xcbbc18, 1) | (ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1) | inferred |
| 100 | 0x57eb68 | (ram, 0xcbbc19, 1) = phi((ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1) | inferred |
| 101 | 0x57eb68 | (ram, 0xcbbc1a, 1) = phi((ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1) | inferred |
| 102 | 0x57eb68 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 103 | 0x57eb74 | (ram, 0x57dc90, 8)((register, 0x4000, 8), (register, 0x4008, 1), (register, 0x4010, 1), (register, 0x5000, 4), (const, 0x0, 1)) |  | (ram, 0x57dc90, 8), (register, 0x4000, 8), (register, 0x4008, 1), (... | inferred |
| 104 | 0x57eb74 | return  |  | (const, 0x0, 8) | inferred |
| 105 | 0x57eb74 | (ram, 0xcbbc18, 1) = indirect((ram, 0xcbbc18, 1), (const, 0x42, 4)) | (ram, 0xcbbc18, 1) | (ram, 0xcbbc18, 1), (const, 0x42, 4) | inferred |
| 106 | 0x57eb74 | (ram, 0xcbbc18, 1) = copy((ram, 0xcbbc18, 1)) | (ram, 0xcbbc18, 1) | (ram, 0xcbbc18, 1) | inferred |
| 107 | 0x57eb74 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x42, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x42, 4) | inferred |
| 108 | 0x57eb74 | (ram, 0xcbbc19, 1) = copy((ram, 0xcbbc19, 1)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1) | inferred |
| 109 | 0x57eb74 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x42, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x42, 4) | inferred |
| 110 | 0x57eb74 | (ram, 0xcbbc1a, 1) = copy((ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1) | inferred |
| 111 | 0x57eb74 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x42, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x42, 4) | inferred |
| 112 | 0x57eb74 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x57ea28\n0x57ea40"]
    BB1["Block 1\n0x57ea44\n0x57ea48"]
    BB2["Block 2\n0x57eb4c\n0x57eb54"]
    BB3["Block 3\n0x57ea4c\n0x57ea5c"]
    BB4["Block 4\n0x57ea60\n0x57ea64"]
    BB5["Block 5\n0x57ea68\n0x57ea6c"]
    BB6["Block 6\n0x57ea70\n0x57ea78"]
    BB7["Block 7\n0x57ea7c\n0x57ea7c"]
    BB8["Block 8\n0x57ea80\n0x57ea84"]
    BB9["Block 9\n0x57ea88\n0x57eaa4"]
    BB10["Block 10\n0x57eaa8\n0x57eaac"]
    BB11["Block 11\n0x57eab0\n0x57eab4"]
    BB12["Block 12\n0x57eab8\n0x57eac8"]
    BB13["Block 13\n0x57eacc\n0x57eaec"]
    BB14["Block 14\n0x57eaec\n0x57eaec"]
    BB15["Block 15\n0x57eaec\n0x57eb00"]
    BB16["Block 16\n0x57eb04\n0x57eb20"]
    BB17["Block 17\n0x57eb58\n0x57eb60"]
    BB18["Block 18\n0x57eb24\n0x57eb48"]
    BB19["Block 19\n0x57eb68\n0x57eb74"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB19
    BB4 -->|"branch false"| BB17
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB17
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB17
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB17
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB17
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB17
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57ea28 | 0x57ea40 | 0 | 2 |
| 1 | 0x57ea44 | 0x57ea48 | 1 | 2 |
| 2 | 0x57eb4c | 0x57eb54 | 1 | 0 |
| 3 | 0x57ea4c | 0x57ea5c | 1 | 1 |
| 4 | 0x57ea60 | 0x57ea64 | 1 | 2 |
| 5 | 0x57ea68 | 0x57ea6c | 1 | 2 |
| 6 | 0x57ea70 | 0x57ea78 | 1 | 2 |
| 7 | 0x57ea7c | 0x57ea7c | 1 | 2 |
| 8 | 0x57ea80 | 0x57ea84 | 1 | 2 |
| 9 | 0x57ea88 | 0x57eaa4 | 1 | 2 |
| 10 | 0x57eaa8 | 0x57eaac | 1 | 2 |
| 11 | 0x57eab0 | 0x57eab4 | 1 | 2 |
| 12 | 0x57eab8 | 0x57eac8 | 1 | 2 |
| 13 | 0x57eacc | 0x57eaec | 1 | 2 |
| 14 | 0x57eaec | 0x57eaec | 1 | 1 |
| 15 | 0x57eaec | 0x57eb00 | 2 | 1 |
| 16 | 0x57eb04 | 0x57eb20 | 2 | 2 |
| 17 | 0x57eb58 | 0x57eb60 | 9 | 1 |
| 18 | 0x57eb24 | 0x57eb48 | 1 | 1 |
| 19 | 0x57eb68 | 0x57eb74 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x57ea28\n0x57ea43"]
    BB1["Block 1\n0x57ea44\n0x57ea4b"]
    BB2["Block 2\n0x57ea4c\n0x57ea5f"]
    BB3["Block 3\n0x57ea60\n0x57ea67"]
    BB4["Block 4\n0x57ea68\n0x57ea6f"]
    BB5["Block 5\n0x57ea70\n0x57ea7b"]
    BB6["Block 6\n0x57ea7c\n0x57ea7f"]
    BB7["Block 7\n0x57ea80\n0x57ea87"]
    BB8["Block 8\n0x57ea88\n0x57eaa7"]
    BB9["Block 9\n0x57eaa8\n0x57eaaf"]
    BB10["Block 10\n0x57eab0\n0x57eab7"]
    BB11["Block 11\n0x57eab8\n0x57eacb"]
    BB12["Block 12\n0x57eacc\n0x57eb03"]
    BB13["Block 13\n0x57eb04\n0x57eb23"]
    BB14["Block 14\n0x57eb24\n0x57eb4b"]
    BB15["Block 15\n0x57eb4c\n0x57eb57"]
    BB16["Block 16\n0x57eb58\n0x57eb63"]
    BB17["Block 17\n0x57eb64\n0x57eb67"]
    BB18["Block 18\n0x57eb68\n0x57eb77"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB15
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB18
    BB3 -->|"CONDITIONAL JUMP"| BB16
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB16
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB16
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB16
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB16
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB16
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB16
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB16
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x57ea28 | 0x57ea43 | 7 |
| 1 | 0x57ea44 | 0x57ea4b | 2 |
| 2 | 0x57ea4c | 0x57ea5f | 5 |
| 3 | 0x57ea60 | 0x57ea67 | 2 |
| 4 | 0x57ea68 | 0x57ea6f | 2 |
| 5 | 0x57ea70 | 0x57ea7b | 3 |
| 6 | 0x57ea7c | 0x57ea7f | 1 |
| 7 | 0x57ea80 | 0x57ea87 | 2 |
| 8 | 0x57ea88 | 0x57eaa7 | 8 |
| 9 | 0x57eaa8 | 0x57eaaf | 2 |
| 10 | 0x57eab0 | 0x57eab7 | 2 |
| 11 | 0x57eab8 | 0x57eacb | 5 |
| 12 | 0x57eacc | 0x57eb03 | 14 |
| 13 | 0x57eb04 | 0x57eb23 | 8 |
| 14 | 0x57eb24 | 0x57eb4b | 10 |
| 15 | 0x57eb4c | 0x57eb57 | 3 |
| 16 | 0x57eb58 | 0x57eb63 | 3 |
| 17 | 0x57eb64 | 0x57eb67 | 1 |
| 18 | 0x57eb68 | 0x57eb77 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 16 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAERadioTrackManager * |
| parameter | pSettings | tVehicleAudioSettings * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f390, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x57dc90, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StartRadio["StartRadio"]
    StartRadio_caller["StartRadio"]
    StartRadio_caller --> StartRadio
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    StartRadio -->|"call"| ReportFrontendAudioEvent_callee
    StartRadio_callee["StartRadio"]
    StartRadio -->|"call"| StartRadio_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StartRadio` | `CAERadioTrackManager` | `0x31ca20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x57eb38` | No | Yes | ReportFrontendAudioEvent |
| `StartRadio` | `CAERadioTrackManager` | `0x57dc90` | `0x57eb74` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f5c0` | — | — | DATA | No | Yes |
| `0x31ca2c` | CAERadioTrackManager::StartRadio | CAERadioTrackManager | COMPUTED_CALL | Yes | Yes |
| `0x876ad8` | — | — | INDIRECTION | No | Yes |
| `0x8c87f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAERadioTrackManager::StartRadio | CAERadioTrackManager | WRITE | Yes | Yes |

## Class Context: `CAERadioTrackManager`

```mermaid
classDiagram
    class CAERadioTrackManager {
        Bool8 m_bStationChangePending
        Bool8 m_bDisplayNewStationName
        Bool8 m_bReadyToRetune
        Bool8 m_bPlayRadioDuringPause
        Bool8 m_bUseBassEnhance
        SetBassSetting()
        GetCurrentRadioStationID()
        SetRadioAutoRetuneOnOff()
        StartRadio()
        Service()
    }
    note "No inheritance relations found"
```

