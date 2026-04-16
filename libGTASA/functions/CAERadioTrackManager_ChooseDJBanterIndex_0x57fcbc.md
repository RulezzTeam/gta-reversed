# Function: `ChooseDJBanterIndex`

> **Qualified Name:** `CAERadioTrackManager::ChooseDJBanterIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57fcbc` |
| **Signature** | `Int32 ChooseDJBanterIndex(CAERadioTrackManager * this, Int8 Station)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CAERadioTrackManager` |
| **Class** | `CAERadioTrackManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 254 |
| **Body Range** | `0x57fcbc` .. `0x5800b3` |

## Function Metadata

**Comment:**

AERadioTrackManager.cpp:3105
DWARF DIE: 8e22fb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Int32 ChooseDJBanterIndex(CAERadioTrackManager * this, Int8 Station)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x57fcbc
 * Qualified namespace: CAERadioTrackManager
 * Class / struct (namespace): CAERadioTrackManager
 * Signature: Int32 ChooseDJBanterIndex(CAERadioTrackManager * this, Int8 Station)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ResolveProbability @ 0x330320 | CAEAudioUtility
 * CALLEE: ForecastWeather @ 0x31c5c0 | CWeather
 * CALLEE: ChooseDJBanterIndexFromList @ 0x5806d8 | CAERadioTrackManager
 * CALLEE: LaRiotsActiveHere @ 0x330c50 | CGameLogic
 * TYPE: int | int
 * TYPE: int[2] * | int[2
 * TYPE: CAERadioTrackManager * | CAERadioTrackManager
 * TYPE: uint | uint
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: byte | byte
 * TYPE: bool | bool
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 */

/* AERadioTrackManager.cpp:3105
   DWARF DIE: 8e22fb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Int32 ChooseDJBanterIndex(CAERadioTrackManager * this, Int8 Station) */

Int32 __thiscall CAERadioTrackManager::ChooseDJBanterIndex(CAERadioTrackManager *this,Int8 Station)

{
  uint8 uVar1;
  Bool8 BVar2;
  bool bVar3;
  byte bVar4;
  Int32 IVar5;
  uint uVar6;
  int (*paiVar7) [2];
  int iVar8;
  CAERadioTrackManager *this_00;
  
                    /* Unresolved local var: Int32 DJBanterIndex@[???]
                       Unresolved local var: Bool8 bDuplicateTrack@[???]
                       Unresolved local var: UInt8 CurrentGameHours@[???]
                       Unresolved local var: int i@[???] */
  if (m_nSpecialDJBanterPending == '\x02') {
    iVar8 = gnRadioStationSpecificNewsLookup[Station][m_nSpecialDJBanterIndex];
  }
  else if (m_nSpecialDJBanterPending == '\x01') {
    if (m_nSpecialDJBanterIndex == '\x01') {
      if (gRadioDJBanterBO[Station][0] != gRadioDJBanterBO[Station][1]) goto LAB_0057fd44;
    }
    else if (m_nSpecialDJBanterIndex == '\0') {
LAB_0057fd44:
      iVar8 = gRadioDJBanterBO[Station][m_nSpecialDJBanterIndex];
      goto LAB_0057fd7c;
    }
LAB_0057fd78:
    iVar8 = -1;
  }
  else {
    if (m_nSpecialDJBanterPending != '\0') goto LAB_0057fd78;
    iVar8 = *(int *)((long)gRadioDJBanterBC[0] +
                    (-(ulong)((byte)Station >> 7) & 0xfffffffffffff800 | (ulong)(byte)Station << 3))
    ;
  }
LAB_0057fd7c:
  if (iVar8 == 0x782) {
    iVar8 = -1;
  }
  if (iVar8 < 0) {
    if (iVar8 != -1) {
      return iVar8;
    }
  }
  else if (((((iVar8 != m_nDJBanterIndexHistory[Station][0]) &&
             (iVar8 != m_nDJBanterIndexHistory[Station][1])) &&
            (iVar8 != m_nDJBanterIndexHistory[Station][2])) &&
           (((iVar8 != m_nDJBanterIndexHistory[Station][3] &&
             (iVar8 != m_nDJBanterIndexHistory[Station][4])) &&
            ((iVar8 != m_nDJBanterIndexHistory[Station][5] &&
             ((iVar8 != m_nDJBanterIndexHistory[Station][6] &&
              (iVar8 != m_nDJBanterIndexHistory[Station][7])))))))) &&
          ((iVar8 != m_nDJBanterIndexHistory[Station][8] &&
           (((((iVar8 != m_nDJBanterIndexHistory[Station][9] &&
               (iVar8 != m_nDJBanterIndexHistory[Station][10])) &&
              (iVar8 != m_nDJBanterIndexHistory[Station][0xb])) &&
             ((iVar8 != m_nDJBanterIndexHistory[Station][0xc] &&
              (iVar8 != m_nDJBanterIndexHistory[Station][0xd])))) &&
            (iVar8 != m_nDJBanterIndexHistory[Station][0xe])))))) {
    return iVar8;
  }
  if (Station == '\0') {
    bVar3 = CGameLogic::LaRiotsActiveHere();
    this_00 = (CAERadioTrackManager *)(ulong)bVar3;
    if (bVar3) {
      paiVar7 = gRadioDJBanterTN;
    }
    else {
      paiVar7 = gRadioDJBanterGN;
    }
    Station = '\0';
    goto LAB_005800a8;
  }
  BVar2 = CAEAudioUtility::ResolveProbability(0.6);
  uVar1 = CClock::ms_nGameClockHours;
  if (BVar2 == '\0') {
    return -1;
  }
  if (CGame::currArea != AREA_MAIN_MAP) {
    return -1;
  }
                    /* Begin: inline uint8 GetGameClockHours(void) */
  bVar3 = CWeather::ForecastWeather(0x10,3);
  if ((bVar3) || (bVar3 = CWeather::ForecastWeather(8,3), bVar3)) {
    bVar4 = CAEAudioUtility::ResolveProbability(0.5);
    this_00 = (CAERadioTrackManager *)(ulong)bVar4;
    if (bVar4 != 0) {
      paiVar7 = gRadioDJBanterWR;
LAB_0057ff40:
      IVar5 = ChooseDJBanterIndexFromList(this_00,Station,paiVar7);
      if (IVar5 != -1) {
        return IVar5;
      }
      this_00 = (CAERadioTrackManager *)0xffffffff;
    }
  }
  else {
    bVar3 = CWeather::ForecastWeather(0,3);
    if ((((!bVar3) && (bVar3 = CWeather::ForecastWeather(2,3), !bVar3)) &&
        (bVar3 = CWeather::ForecastWeather(0xd,3), !bVar3)) &&
       ((bVar3 = CWeather::ForecastWeather(6,3), !bVar3 &&
        (bVar3 = CWeather::ForecastWeather(0xb,3), !bVar3)))) {
      CWeather::ForecastWeather(0x11,3);
    }
    bVar3 = CWeather::ForecastWeather(9,3);
    this_00 = (CAERadioTrackManager *)(ulong)bVar3;
    if (bVar3) {
      bVar4 = CAEAudioUtility::ResolveProbability(0.5);
      this_00 = (CAERadioTrackManager *)(ulong)bVar4;
      if (bVar4 != 0) {
        paiVar7 = gRadioDJBanterWF;
        goto LAB_0057ff40;
      }
    }
  }
  if (uVar1 - 6 < 3) {
    bVar4 = CAEAudioUtility::ResolveProbability(0.3);
    this_00 = (CAERadioTrackManager *)(ulong)bVar4;
    if (bVar4 != 0) {
      paiVar7 = gRadioDJBanterTM;
LAB_00580080:
      uVar6 = ChooseDJBanterIndexFromList(this_00,Station,paiVar7);
      this_00 = (CAERadioTrackManager *)(ulong)uVar6;
      if (uVar6 != 0xffffffff) {
        return uVar6;
      }
    }
  }
  else if (uVar1 - 0x12 < 3) {
    bVar4 = CAEAudioUtility::ResolveProbability(0.3);
    this_00 = (CAERadioTrackManager *)(ulong)bVar4;
    if (bVar4 != 0) {
      paiVar7 = gRadioDJBanterTE;
      goto LAB_00580080;
    }
  }
  else if (0x12 < uVar1 - 3) {
    bVar4 = CAEAudioUtility::ResolveProbability(0.3);
    this_00 = (CAERadioTrackManager *)(ulong)bVar4;
    if (bVar4 != 0) {
      paiVar7 = gRadioDJBanterTN;
      goto LAB_00580080;
    }
  }
  paiVar7 = gRadioDJBanterGN;
LAB_005800a8:
  IVar5 = ChooseDJBanterIndexFromList(this_00,Station,paiVar7);
  return IVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x57fcbc` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x10000555, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x57fcbc` | **CAST** | `(unique, 0x10000555, 1)` | `(register, 0x4008, 1)` | Type cast without changing bit representation |
| 2 | `0x57fcd8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcaba00, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 3 | `0x57fcdc` | **CBRANCH** | `` | `(ram, 0x57fd00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x57fce0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcaba00, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 5 | `0x57fce4` | **CBRANCH** | `` | `(ram, 0x57fd2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x57fce8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcaba00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x57fce8` | **CBRANCH** | `` | `(ram, 0x57fd78, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 8 | `0x57fcf4` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4008, 8), (const, 0x3, 8)` | Left bit shift |
| 9 | `0x57fcf4` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x100000bc, 1)` | Zero-extend integer to a larger bit-width |
| 10 | `0x57fcf4` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 11 | `0x57fcf4` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffffffffff800, 8)` | Bitwise AND |
| 12 | `0x57fcf4` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 13 | `0x57fcf4` | **INT_RIGHT** | `(unique, 0x100000bc, 1)` | `(unique, 0x10000556, 1), (const, 0x7, 8)` | Unsigned (logical) right bit shift |
| 14 | `0x57fcf4` | **CAST** | `(unique, 0x10000556, 1)` | `(register, 0x4008, 1)` | Type cast without changing bit representation |
| 15 | `0x57fcf8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 16 | `0x57fcf8` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(const, 0x0, 8), (const, 0x9823b0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x57fcf8` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(unique, 0x10000154, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x57fcf8` | **INT_ADD** | `(unique, 0x1000055f, 8)` | `(unique, 0x10000557, 8), (register, 0x4040, 8)` | Integer addition |
| 19 | `0x57fcf8` | **CAST** | `(unique, 0x10000557, 8)` | `(unique, 0x1000026c, 8)` | Type cast without changing bit representation |
| 20 | `0x57fcf8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000055f, 8)` | Type cast without changing bit representation |
| 21 | `0x57fcfc` | **BRANCH** | `` | `(ram, 0x57fd7c, 1)` | Unconditional jump to target address |
| 22 | `0x57fd0c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 23 | `0x57fd14` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xcaba01, 1)` | Sign-extend integer to a larger bit-width |
| 24 | `0x57fd20` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(const, 0x0, 8), (const, 0x984a38, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x57fd24` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 26 | `0x57fd24` | **PTRADD** | `(unique, 0x10000284, 8)` | `(unique, 0x1000017c, 8), (register, 0x4040, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x57fd24` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(unique, 0x10000284, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x57fd24` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000028c, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x57fd28` | **BRANCH** | `` | `(ram, 0x57fd7c, 1)` | Unconditional jump to target address |
| 30 | `0x57fd38` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcaba01, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 31 | `0x57fd3c` | **CBRANCH** | `` | `(ram, 0x57fd60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x57fd40` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcaba01, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 33 | `0x57fd40` | **CBRANCH** | `` | `(ram, 0x57fd78, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 34 | `0x57fd4c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 35 | `0x57fd50` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xcaba01, 1)` | Sign-extend integer to a larger bit-width |
| 36 | `0x57fd54` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(const, 0x0, 8), (const, 0x982410, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x57fd58` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 38 | `0x57fd58` | **PTRADD** | `(unique, 0x100002a4, 8)` | `(unique, 0x1000015c, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x57fd58` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(unique, 0x100002a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x57fd58` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002ac, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x57fd5c` | **BRANCH** | `` | `(ram, 0x57fd7c, 1)` | Unconditional jump to target address |
| 42 | `0x57fd68` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(const, 0x0, 8), (const, 0x982410, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x57fd68` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x10000164, 8), (unique, 0x10000544, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x57fd68` | **INT_SEXT** | `(unique, 0x10000544, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 45 | `0x57fd68` | **INT_SEXT** | `(unique, 0x1000054c, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 46 | `0x57fd6c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x100004bc, 8)` | Load value from memory address |
| 47 | `0x57fd6c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 48 | `0x57fd6c` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(const, 0x0, 8), (const, 0x982410, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x57fd6c` | **PTRADD** | `(unique, 0x10000344, 8)` | `(unique, 0x1000016c, 8), (unique, 0x1000054c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x57fd6c` | **PTRSUB** | `(unique, 0x1000034c, 8)` | `(unique, 0x10000344, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x57fd6c` | **PTRSUB** | `(unique, 0x100004bc, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x57fd6c` | **PTRADD** | `(unique, 0x47f00, 8)` | `(unique, 0x1000034c, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x57fd70` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x47c00, 4), (unique, 0x48000, 4)` | Integer inequality comparison (!=) |
| 54 | `0x57fd74` | **CBRANCH** | `` | `(ram, 0x57fd44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 55 | `0x57fd78` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 56 | `0x57fd7c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x782, 4)` | Integer equality comparison (==) |
| 57 | `0x57fd7c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x49a00, 4), (register, 0x4040, 4), (unique, 0x49a00, 4), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x57fd80` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x57fd80` | **COPY** | `(unique, 0x3cc00, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 60 | `0x57fd80` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(register, 0x4040, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x57fd84` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x3cc00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 62 | `0x57fd84` | **CBRANCH** | `` | `(ram, 0x57fec4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 63 | `0x57fd88` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 64 | `0x57fd88` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 65 | `0x57fd88` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 66 | `0x57fd88` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 67 | `0x57fd88` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 68 | `0x57fd88` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 69 | `0x57fd88` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 70 | `0x57fd88` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 71 | `0x57fd88` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 72 | `0x57fd88` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 73 | `0x57fd88` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 74 | `0x57fd88` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 75 | `0x57fd88` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 76 | `0x57fd88` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 77 | `0x57fd88` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 78 | `0x57fd9c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100004cc, 8)` | Load value from memory address |
| 79 | `0x57fd9c` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(const, 0x0, 8), (const, 0xcac5b4, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x57fd9c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000184, 8), (register, 0x4040, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x57fd9c` | **PTRSUB** | `(unique, 0x100004cc, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x57fda0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x3cc00, 4), (unique, 0x49a00, 4)` | Integer inequality comparison (!=) |
| 83 | `0x57fda4` | **CBRANCH** | `` | `(ram, 0x57fecc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x57fdb0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 85 | `0x57fdb0` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(const, 0x0, 8), (const, 0xcac5b4, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x57fdb0` | **PTRADD** | `(unique, 0x1000035c, 8)` | `(unique, 0x1000018c, 8), (register, 0x4040, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x57fdb0` | **PTRSUB** | `(unique, 0x10000364, 8)` | `(unique, 0x1000035c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x57fdb0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000364, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x57fdb4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x3cc00, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 90 | `0x57fdb8` | **CBRANCH** | `` | `(ram, 0x57fecc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 91 | `0x57fdc4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 92 | `0x57fdc4` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(const, 0x0, 8), (const, 0xcac5b4, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x57fdc4` | **PTRADD** | `(unique, 0x10000374, 8)` | `(unique, 0x1000019c, 8), (register, 0x4040, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x57fdc4` | **PTRSUB** | `(unique, 0x1000037c, 8)` | `(unique, 0x10000374, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x57fdc4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000037c, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x57fdc8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x3cc00, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 97 | `0x57fdcc` | **CBRANCH** | `` | `(ram, 0x57fecc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 98 | `0x57fdd8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 99 | `0x57fdd8` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(const, 0x0, 8), (const, 0xcac5b4, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x57fdd8` | **PTRADD** | `(unique, 0x1000038c, 8)` | `(unique, 0x100001ac, 8), (register, 0x4040, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x57fdd8` | **PTRSUB** | `(unique, 0x10000394, 8)` | `(unique, 0x1000038c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x57fdd8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000394, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x57fddc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x3cc00, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 104 | `0x57fde0` | **CBRANCH** | `` | `(ram, 0x57fecc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 105 | `0x57fdec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 106 | `0x57fdec` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(const, 0x0, 8), (const, 0xcac5b4, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x57fdec` | **PTRADD** | `(unique, 0x100003a4, 8)` | `(unique, 0x100001bc, 8), (register, 0x4040, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x57fdec` | **PTRSUB** | `(unique, 0x100003ac, 8)` | `(unique, 0x100003a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x57fdec` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100003ac, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x57fdf0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x3cc00, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 111 | `0x57fdf4` | **CBRANCH** | `` | `(ram, 0x57fecc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 112 | `0x57fe00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 113 | `0x57fe00` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(const, 0x0, 8), (const, 0xcac5b4, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x57fe00` | **PTRADD** | `(unique, 0x100003bc, 8)` | `(unique, 0x100001cc, 8), (register, 0x4040, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x57fe00` | **PTRSUB** | `(unique, 0x100003c4, 8)` | `(unique, 0x100003bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x57fe00` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100003c4, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x57fe04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x3cc00, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 118 | `0x57fe08` | **CBRANCH** | `` | `(ram, 0x57fecc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 119 | `0x57fe14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 120 | `0x57fe14` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(const, 0x0, 8), (const, 0xcac5b4, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x57fe14` | **PTRADD** | `(unique, 0x100003d4, 8)` | `(unique, 0x100001dc, 8), (register, 0x4040, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x57fe14` | **PTRSUB** | `(unique, 0x100003dc, 8)` | `(unique, 0x100003d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x57fe14` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100003dc, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x57fe18` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x3cc00, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 125 | `0x57fe1c` | **CBRANCH** | `` | `(ram, 0x57fecc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 126 | `0x57fe28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 127 | `0x57fe28` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(const, 0x0, 8), (const, 0xcac5b4, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x57fe28` | **PTRADD** | `(unique, 0x100003ec, 8)` | `(unique, 0x100001ec, 8), (register, 0x4040, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x57fe28` | **PTRSUB** | `(unique, 0x100003f4, 8)` | `(unique, 0x100003ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x57fe28` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100003f4, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x57fe2c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x3cc00, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 132 | `0x57fe30` | **CBRANCH** | `` | `(ram, 0x57fecc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 133 | `0x57fe3c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 134 | `0x57fe3c` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(const, 0x0, 8), (const, 0xcac5b4, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x57fe3c` | **PTRADD** | `(unique, 0x10000404, 8)` | `(unique, 0x100001fc, 8), (register, 0x4040, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x57fe3c` | **PTRSUB** | `(unique, 0x1000040c, 8)` | `(unique, 0x10000404, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x57fe3c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000040c, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x57fe40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x3cc00, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 139 | `0x57fe44` | **CBRANCH** | `` | `(ram, 0x57fecc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 140 | `0x57fe50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 141 | `0x57fe50` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(const, 0x0, 8), (const, 0xcac5b4, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x57fe50` | **PTRADD** | `(unique, 0x1000041c, 8)` | `(unique, 0x1000020c, 8), (register, 0x4040, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x57fe50` | **PTRSUB** | `(unique, 0x10000424, 8)` | `(unique, 0x1000041c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x57fe50` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000424, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x57fe54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x3cc00, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 146 | `0x57fe58` | **CBRANCH** | `` | `(ram, 0x57fecc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 147 | `0x57fe64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 148 | `0x57fe64` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(const, 0x0, 8), (const, 0xcac5b4, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x57fe64` | **PTRADD** | `(unique, 0x10000434, 8)` | `(unique, 0x1000021c, 8), (register, 0x4040, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x57fe64` | **PTRSUB** | `(unique, 0x1000043c, 8)` | `(unique, 0x10000434, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x57fe64` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000043c, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x57fe68` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x3cc00, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 153 | `0x57fe6c` | **CBRANCH** | `` | `(ram, 0x57fecc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 154 | `0x57fe78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 155 | `0x57fe78` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(const, 0x0, 8), (const, 0xcac5b4, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x57fe78` | **PTRADD** | `(unique, 0x1000044c, 8)` | `(unique, 0x1000022c, 8), (register, 0x4040, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x57fe78` | **PTRSUB** | `(unique, 0x10000454, 8)` | `(unique, 0x1000044c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x57fe78` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000454, 8), (const, 0xb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x57fe7c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x3cc00, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 160 | `0x57fe80` | **CBRANCH** | `` | `(ram, 0x57fecc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 161 | `0x57fe8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 162 | `0x57fe8c` | **PTRSUB** | `(unique, 0x1000023c, 8)` | `(const, 0x0, 8), (const, 0xcac5b4, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x57fe8c` | **PTRADD** | `(unique, 0x10000464, 8)` | `(unique, 0x1000023c, 8), (register, 0x4040, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x57fe8c` | **PTRSUB** | `(unique, 0x1000046c, 8)` | `(unique, 0x10000464, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x57fe8c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000046c, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x57fe90` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x3cc00, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 167 | `0x57fe94` | **CBRANCH** | `` | `(ram, 0x57fecc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 168 | `0x57fea0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 169 | `0x57fea0` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(const, 0x0, 8), (const, 0xcac5b4, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x57fea0` | **PTRADD** | `(unique, 0x1000047c, 8)` | `(unique, 0x1000024c, 8), (register, 0x4040, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x57fea0` | **PTRSUB** | `(unique, 0x10000484, 8)` | `(unique, 0x1000047c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x57fea0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000484, 8), (const, 0xd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x57fea4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x3cc00, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 174 | `0x57fea8` | **CBRANCH** | `` | `(ram, 0x57fecc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 175 | `0x57feb4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 176 | `0x57feb4` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(const, 0x0, 8), (const, 0xcac5b4, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x57feb4` | **PTRADD** | `(unique, 0x10000494, 8)` | `(unique, 0x1000025c, 8), (register, 0x4040, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x57feb4` | **PTRSUB** | `(unique, 0x1000049c, 8)` | `(unique, 0x10000494, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x57feb4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000049c, 8), (const, 0xe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 180 | `0x57feb8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x3cc00, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 181 | `0x57febc` | **CBRANCH** | `` | `(ram, 0x57fecc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 182 | `0x57fec4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x3cc00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 183 | `0x57fec8` | **CBRANCH** | `` | `(ram, 0x580090, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 184 | `0x57fed0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 185 | `0x57fed0` | **CBRANCH** | `` | `(ram, 0x57ff54, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 186 | `0x57fedc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330320, 8), (const, 0x3f19999a, 4)` | Direct function call |
| 187 | `0x57fedc` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x57fedc` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x57fedc` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x57fedc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x57fedc` | **COPY** | `(unique, 0x10000554, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 192 | `0x57fee8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 193 | `0x57fee8` | **CBRANCH** | `` | `(ram, 0x580090, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 194 | `0x57fef8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 195 | `0x57fef8` | **CBRANCH** | `` | `(ram, 0x580090, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 196 | `0x57ff10` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31c5c0, 8), (const, 0x10, 4), (const, 0x3, 4)` | Direct function call |
| 197 | `0x57ff10` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x57ff10` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x57ff10` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x57ff10` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x57ff14` | **CBRANCH** | `` | `(ram, 0x57ff28, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 202 | `0x57ff20` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31c5c0, 8), (const, 0x8, 4), (const, 0x3, 4)` | Direct function call |
| 203 | `0x57ff20` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x57ff20` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x57ff20` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x57ff20` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x57ff24` | **CBRANCH** | `` | `(ram, 0x57ff78, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 208 | `0x57ff28` | **MULTIEQUAL** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (ram, 0xcaba00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x57ff28` | **MULTIEQUAL** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (ram, 0xcaba01, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x57ff28` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x57ff28` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x57ff2c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330320, 8), (const, 0x3f000000, 4)` | Direct function call |
| 213 | `0x57ff2c` | **INT_ZEXT** | `(unique, 0x1000056f, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 214 | `0x57ff2c` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x57ff2c` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x57ff2c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x57ff2c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x57ff2c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000056f, 8)` | Type cast without changing bit representation |
| 219 | `0x57ff34` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 220 | `0x57ff34` | **CBRANCH** | `` | `(ram, 0x580000, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 221 | `0x57ff3c` | **PTRSUB** | `(register, 0x4010, 8)` | `(const, 0x0, 8), (const, 0x982650, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x57ff40` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x57ff40` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x57ff40` | **MULTIEQUAL** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (ram, 0xcaba00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x57ff40` | **MULTIEQUAL** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (ram, 0xcaba01, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x57ff40` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x57ff40` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x57ff44` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x5806d8, 8), (register, 0x4000, 8), (register, 0x4008, 1), (re...` | Direct function call |
| 229 | `0x57ff44` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x57ff44` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x57ff44` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x57ff44` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x57ff48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 234 | `0x57ff4c` | **CBRANCH** | `` | `(ram, 0x580090, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 235 | `0x57ff50` | **BRANCH** | `` | `(ram, 0x580000, 1)` | Unconditional jump to target address |
| 236 | `0x57ff50` | **COPY** | `(unique, 0x1000014c, 8)` | `(const, 0xffffffff, 8)` | Direct copy/assignment of a value |
| 237 | `0x57ff54` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330c50, 8)` | Direct function call |
| 238 | `0x57ff54` | **INT_ZEXT** | `(unique, 0x10000567, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 239 | `0x57ff54` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x57ff54` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x57ff54` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x57ff54` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x57ff54` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000567, 8)` | Type cast without changing bit representation |
| 244 | `0x57ff58` | **CBRANCH** | `` | `(ram, 0x57ff68, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 245 | `0x57ff60` | **PTRSUB** | `(register, 0x4010, 8)` | `(const, 0x0, 8), (const, 0x9825f0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x57ff64` | **BRANCH** | `` | `(ram, 0x57ff70, 1)` | Unconditional jump to target address |
| 247 | `0x57ff6c` | **PTRSUB** | `(register, 0x4010, 8)` | `(const, 0x0, 8), (const, 0x982470, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x57ff70` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x57ff70` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 250 | `0x57ff74` | **BRANCH** | `` | `(ram, 0x5800a8, 1)` | Unconditional jump to target address |
| 251 | `0x57ff80` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31c5c0, 8), (const, 0x0, 4), (const, 0x3, 4)` | Direct function call |
| 252 | `0x57ff80` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x57ff80` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x57ff80` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x57ff80` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x57ff84` | **CBRANCH** | `` | `(ram, 0x57ffd4, 1), (unique, 0x10000140, 1)` | Conditional branch based on boolean condition |
| 257 | `0x57ff84` | **BOOL_NEGATE** | `(unique, 0x10000140, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 258 | `0x57ff90` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31c5c0, 8), (const, 0x2, 4), (const, 0x3, 4)` | Direct function call |
| 259 | `0x57ff90` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x57ff90` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x57ff90` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x57ff90` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x57ff94` | **CBRANCH** | `` | `(ram, 0x57ffd4, 1), (unique, 0x10000141, 1)` | Conditional branch based on boolean condition |
| 264 | `0x57ff94` | **BOOL_NEGATE** | `(unique, 0x10000141, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 265 | `0x57ffa0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31c5c0, 8), (const, 0xd, 4), (const, 0x3, 4)` | Direct function call |
| 266 | `0x57ffa0` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x57ffa0` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x57ffa0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x57ffa0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x57ffa4` | **CBRANCH** | `` | `(ram, 0x57ffd4, 1), (unique, 0x10000142, 1)` | Conditional branch based on boolean condition |
| 271 | `0x57ffa4` | **BOOL_NEGATE** | `(unique, 0x10000142, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 272 | `0x57ffb0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31c5c0, 8), (const, 0x6, 4), (const, 0x3, 4)` | Direct function call |
| 273 | `0x57ffb0` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x57ffb0` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x57ffb0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x57ffb0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x57ffb4` | **CBRANCH** | `` | `(ram, 0x57ffd4, 1), (unique, 0x10000143, 1)` | Conditional branch based on boolean condition |
| 278 | `0x57ffb4` | **BOOL_NEGATE** | `(unique, 0x10000143, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 279 | `0x57ffc0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31c5c0, 8), (const, 0xb, 4), (const, 0x3, 4)` | Direct function call |
| 280 | `0x57ffc0` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x57ffc0` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x57ffc0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x57ffc0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x57ffc4` | **CBRANCH** | `` | `(ram, 0x57ffd4, 1), (unique, 0x10000144, 1)` | Conditional branch based on boolean condition |
| 285 | `0x57ffc4` | **BOOL_NEGATE** | `(unique, 0x10000144, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 286 | `0x57ffd0` | **CALL** | `` | `(ram, 0x31c5c0, 8), (const, 0x11, 4), (const, 0x3, 4)` | Direct function call |
| 287 | `0x57ffd0` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x57ffd0` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x57ffd0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x57ffd0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x57ffd4` | **MULTIEQUAL** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (ram, 0xcaba00, 1), (ram, 0xcaba00, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x57ffd4` | **MULTIEQUAL** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (ram, 0xcaba01, 1), (ram, 0xcaba01, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x57ffd4` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x57ffd4` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x57ffdc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31c5c0, 8), (const, 0x9, 4), (const, 0x3, 4)` | Direct function call |
| 296 | `0x57ffdc` | **INT_ZEXT** | `(unique, 0x10000577, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 297 | `0x57ffdc` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x57ffdc` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x57ffdc` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x57ffdc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x57ffdc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000577, 8)` | Type cast without changing bit representation |
| 302 | `0x57ffe0` | **CBRANCH** | `` | `(ram, 0x580000, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 303 | `0x57ffe8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330320, 8), (const, 0x3f000000, 4)` | Direct function call |
| 304 | `0x57ffe8` | **INT_ZEXT** | `(unique, 0x1000057f, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 305 | `0x57ffe8` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x57ffe8` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x57ffe8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x57ffe8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x57ffe8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000057f, 8)` | Type cast without changing bit representation |
| 310 | `0x57fff0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 311 | `0x57fff0` | **CBRANCH** | `` | `(ram, 0x580000, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 312 | `0x57fff8` | **PTRSUB** | `(register, 0x4010, 8)` | `(const, 0x0, 8), (const, 0x982710, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x57fffc` | **BRANCH** | `` | `(ram, 0x57ff40, 1)` | Unconditional jump to target address |
| 314 | `0x580000` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40a0, 4), (const, 0x6, 4)` | Integer subtraction |
| 315 | `0x580000` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x1000014c, 8), (register, 0x4000, 8)...` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x580000` | **INT_ZEXT** | `(register, 0x40a0, 4)` | `(unique, 0x10000554, 1)` | Zero-extend integer to a larger bit-width |
| 317 | `0x580000` | **MULTIEQUAL** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (ram, 0xcaba00, 1), (ram, 0xcaba00, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x580000` | **MULTIEQUAL** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (ram, 0xcaba01, 1), (ram, 0xcaba01, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x580000` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x580000` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x580008` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 322 | `0x580008` | **CBRANCH** | `` | `(ram, 0x58002c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 323 | `0x580014` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330320, 8), (const, 0x3e99999a, 4)` | Direct function call |
| 324 | `0x580014` | **INT_ZEXT** | `(unique, 0x10000597, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 325 | `0x580014` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x580014` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x580014` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x580014` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x580014` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000597, 8)` | Type cast without changing bit representation |
| 330 | `0x58001c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 331 | `0x58001c` | **CBRANCH** | `` | `(ram, 0x58009c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 332 | `0x580024` | **PTRSUB** | `(register, 0x4010, 8)` | `(const, 0x0, 8), (const, 0x982590, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x580028` | **BRANCH** | `` | `(ram, 0x580080, 1)` | Unconditional jump to target address |
| 334 | `0x58002c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40a0, 4), (const, 0x12, 4)` | Integer subtraction |
| 335 | `0x580034` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 336 | `0x580034` | **CBRANCH** | `` | `(ram, 0x580058, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 337 | `0x580040` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330320, 8), (const, 0x3e99999a, 4)` | Direct function call |
| 338 | `0x580040` | **INT_ZEXT** | `(unique, 0x1000058f, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 339 | `0x580040` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x580040` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x580040` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x580040` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x580040` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000058f, 8)` | Type cast without changing bit representation |
| 344 | `0x580048` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 345 | `0x580048` | **CBRANCH** | `` | `(ram, 0x58009c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 346 | `0x580050` | **PTRSUB** | `(register, 0x4010, 8)` | `(const, 0x0, 8), (const, 0x982530, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x580054` | **BRANCH** | `` | `(ram, 0x580080, 1)` | Unconditional jump to target address |
| 348 | `0x580058` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40a0, 4), (const, 0x3, 4)` | Integer subtraction |
| 349 | `0x580058` | **INT_ZEXT** | `(register, 0x40a0, 4)` | `(unique, 0x10000554, 1)` | Zero-extend integer to a larger bit-width |
| 350 | `0x58005c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x12, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 351 | `0x580060` | **CBRANCH** | `` | `(ram, 0x58009c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 352 | `0x58006c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330320, 8), (const, 0x3e99999a, 4)` | Direct function call |
| 353 | `0x58006c` | **INT_ZEXT** | `(unique, 0x10000587, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 354 | `0x58006c` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x58006c` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x58006c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x58006c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x58006c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000587, 8)` | Type cast without changing bit representation |
| 359 | `0x580074` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 360 | `0x580074` | **CBRANCH** | `` | `(ram, 0x58009c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 361 | `0x58007c` | **PTRSUB** | `(register, 0x4010, 8)` | `(const, 0x0, 8), (const, 0x9825f0, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x580080` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x580080` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x580080` | **MULTIEQUAL** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (ram, 0xcaba00, 1), (ram, 0xcaba00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x580080` | **MULTIEQUAL** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (ram, 0xcaba01, 1), (ram, 0xcaba01, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x580080` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x580080` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x580084` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x5806d8, 8), (register, 0x4000, 8), (register, 0x4008, 1), (re...` | Direct function call |
| 369 | `0x580084` | **INT_ZEXT** | `(unique, 0x1000059f, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 370 | `0x580084` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x580084` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x580084` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x580084` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x580084` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000059f, 8)` | Type cast without changing bit representation |
| 375 | `0x580088` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 376 | `0x58008c` | **CBRANCH** | `` | `(ram, 0x58009c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 377 | `0x580090` | **COPY** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1)` | Direct copy/assignment of a value |
| 378 | `0x580090` | **COPY** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1)` | Direct copy/assignment of a value |
| 379 | `0x580090` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 380 | `0x580090` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 381 | `0x580098` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 382 | `0x580098` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 383 | `0x580098` | **COPY** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1)` | Direct copy/assignment of a value |
| 384 | `0x580098` | **COPY** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1)` | Direct copy/assignment of a value |
| 385 | `0x580098` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 386 | `0x580098` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 387 | `0x580098` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3cc00, 4)` | Direct copy/assignment of a value |
| 388 | `0x580098` | **COPY** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1)` | Direct copy/assignment of a value |
| 389 | `0x580098` | **COPY** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1)` | Direct copy/assignment of a value |
| 390 | `0x580098` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 391 | `0x580098` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 392 | `0x580098` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 393 | `0x580098` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3cc00, 4)` | Direct copy/assignment of a value |
| 394 | `0x580098` | **COPY** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1)` | Direct copy/assignment of a value |
| 395 | `0x580098` | **COPY** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1)` | Direct copy/assignment of a value |
| 396 | `0x580098` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 397 | `0x580098` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 398 | `0x580098` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 399 | `0x580098` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 400 | `0x580098` | **COPY** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1)` | Direct copy/assignment of a value |
| 401 | `0x580098` | **COPY** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1)` | Direct copy/assignment of a value |
| 402 | `0x580098` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 403 | `0x580098` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 404 | `0x580098` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 405 | `0x580098` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 406 | `0x580098` | **COPY** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1)` | Direct copy/assignment of a value |
| 407 | `0x580098` | **COPY** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1)` | Direct copy/assignment of a value |
| 408 | `0x580098` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 409 | `0x580098` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 410 | `0x580098` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 411 | `0x580098` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 412 | `0x580098` | **COPY** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1)` | Direct copy/assignment of a value |
| 413 | `0x580098` | **COPY** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1)` | Direct copy/assignment of a value |
| 414 | `0x580098` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 415 | `0x580098` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 416 | `0x580098` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 417 | `0x58009c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x58009c` | **MULTIEQUAL** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (ram, 0xcaba00, 1), (ram, 0xcaba00, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x58009c` | **MULTIEQUAL** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (ram, 0xcaba01, 1), (ram, 0xcaba01, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x58009c` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x58009c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x5800a0` | **PTRSUB** | `(register, 0x4010, 8)` | `(const, 0x0, 8), (const, 0x982470, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x5800a8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x5800a8` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x5800a8` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(register, 0x4008, 1), (register, 0x4008, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x5800a8` | **MULTIEQUAL** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (ram, 0xcaba00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x5800a8` | **MULTIEQUAL** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (ram, 0xcaba01, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x5800a8` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x5800a8` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x5800b0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x5806d8, 8), (register, 0x4000, 8), (register, 0x4008, 1), (re...` | Direct function call |
| 431 | `0x5800b0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 432 | `0x5800b0` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 433 | `0x5800b0` | **INDIRECT** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x5800b0` | **COPY** | `(ram, 0xcaba00, 1)` | `(ram, 0xcaba00, 1)` | Direct copy/assignment of a value |
| 435 | `0x5800b0` | **INDIRECT** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x5800b0` | **COPY** | `(ram, 0xcaba01, 1)` | `(ram, 0xcaba01, 1)` | Direct copy/assignment of a value |
| 437 | `0x5800b0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x5800b0` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 439 | `0x5800b0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x5800b0` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_LEFT | Left bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar8 | (unique, 0x3cc00, 4) | ? | — | 93 | 2442 | 2349 |
| iVar8 | (unique, 0x3cc00, 4) | ? | — | 89 | 1019 | 930 |
| iVar8 | (unique, 0x49a00, 4) | ? | — | 72 | 1963 | 1891 |
| iVar8 | (unique, 0x49a00, 4) | ? | — | 758 | 1963 | 1205 |
| iVar8 | (unique, 0x49a00, 4) | ? | — | 812 | 1963 | 1151 |
| iVar8 | (register, 0x4040, 4) | ? | — | 80 | 1963 | 1883 |
| iVar8 | (register, 0x4040, 4) | ? | — | 1963 | 1966 | 3 |
| paiVar7 | (register, 0x4010, 8) | ? | — | 536 | 1593 | 1057 |
| paiVar7 | (register, 0x4010, 8) | ? | — | 521 | 1593 | 1072 |
| paiVar7 | (register, 0x4010, 8) | ? | — | 1593 | 1595 | 2 |
| paiVar7 | (register, 0x4010, 8) | ? | — | 699 | 1595 | 896 |
| paiVar7 | (register, 0x4010, 8) | ? | — | 706 | 1595 | 889 |
| paiVar7 | (register, 0x4010, 8) | ? | — | 459 | 1589 | 1130 |
| paiVar7 | (register, 0x4010, 8) | ? | — | 456 | 1589 | 1133 |
| paiVar7 | (register, 0x4010, 8) | ? | — | 688 | 1589 | 901 |
| paiVar7 | (register, 0x4010, 8) | ? | — | 507 | 1588 | 1081 |
| paiVar7 | (register, 0x4010, 8) | ? | — | 503 | 1588 | 1085 |
| paiVar7 | (register, 0x4010, 8) | ? | — | 568 | 1588 | 1020 |
| paiVar7 | (register, 0x4010, 8) | ? | — | 599 | 1588 | 989 |
| this_00 | (unique, 0x1000014c, 8) | ? | — | 1522 | 2183 | 661 |
| this_00 | (register, 0x4000, 8) | ? | — | 536 | 1524 | 988 |
| this_00 | (register, 0x4000, 8) | ? | — | 459 | 1523 | 1064 |
| this_00 | (register, 0x4000, 8) | ? | — | 507 | 1521 | 1014 |
| this_00 | (register, 0x4000, 8) | ? | — | 1520 | 1524 | 4 |
| this_00 | (register, 0x4000, 8) | ? | — | 1520 | 2509 | 989 |
| this_00 | (register, 0x4000, 8) | ? | — | 1520 | 2510 | 990 |
| this_00 | (register, 0x4000, 8) | ? | — | 1520 | 2508 | 988 |
| this_00 | (register, 0x4000, 8) | ? | — | 1520 | 1522 | 2 |
| this_00 | (register, 0x4000, 8) | ? | — | 1520 | 2507 | 987 |
| this_00 | (register, 0x4000, 8) | ? | — | 1522 | 2504 | 982 |
| this_00 | (register, 0x4000, 8) | ? | — | 1522 | 2505 | 983 |
| this_00 | (register, 0x4000, 8) | ? | — | 1522 | 2506 | 984 |
| this_00 | (register, 0x4000, 8) | ? | — | 1524 | 2503 | 979 |
| uVar6 | (register, 0x4000, 4) | ? | — | 507 | 1497 | 990 |
| IVar5 | (register, 0x4000, 4) | ? | — | 459 | 2453 | 1994 |
| IVar5 | (register, 0x4000, 4) | ? | — | 536 | 1449 | 913 |
| bVar4 | (register, 0x4000, 1) | ? | — | 449 | 1469 | 1020 |
| bVar4 | (register, 0x4000, 1) | ? | — | 681 | 1487 | 806 |
| bVar4 | (register, 0x4000, 1) | ? | — | 592 | 1493 | 901 |
| bVar4 | (register, 0x4000, 1) | ? | — | 561 | 1491 | 930 |
| bVar4 | (register, 0x4000, 1) | ? | — | 496 | 1489 | 993 |
| bVar3 | (register, 0x4000, 1) | ? | — | 691 | 1471 | 780 |
| bVar3 | (register, 0x4000, 1) | ? | — | 426 | 431 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 437 | 442 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 606 | 2171 | 1565 |
| bVar3 | (register, 0x4000, 1) | ? | — | 617 | 2172 | 1555 |
| bVar3 | (register, 0x4000, 1) | ? | — | 628 | 2173 | 1545 |
| bVar3 | (register, 0x4000, 1) | ? | — | 641 | 2174 | 1533 |
| bVar3 | (register, 0x4000, 1) | ? | — | 652 | 2175 | 1523 |
| bVar3 | (register, 0x4000, 1) | ? | — | 669 | 1485 | 816 |
| BVar2 | (register, 0x4000, 1) | ? | — | 401 | 405 | 4 |
| Station | (register, 0x4008, 1) | ? | — | 536 | 2031 | 1495 |
| Station | (register, 0x4008, 1) | ? | — | 391 | 2500 | 2109 |
| Station | (register, 0x4008, 1) | ? | — | 2030 | 2031 | 1 |
| uVar1 | (unique, 0x10000554, 1) | ? | — | 1808 | 2498 | 690 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Station | typedef Int8 char | 3 |
| this | CAERadioTrackManager * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar6 | uint | (register, 0x4000, 4) |
| IVar5 | typedef Int32 sdword | (register, 0x4000, 4) |
| IVar5 | typedef Int32 sdword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar8 | (unique, 0x3cc00, 4) | 0x57fd80 | INT_SLESS@0x57fd84, INT_NOTEQUAL@0x57fec4, COPY@0x580098, INT_NOTEQUAL@0x57fda0, INT_NO... |
| iVar8 | (register, 0x4040, 4) | 0x57fd7c | INT_EQUAL@0x57fd7c, MULTIEQUAL@0x57fd80 |
| paiVar7 | (register, 0x4010, 8) | 0x5800a8 | CALL@0x5800b0 |
| paiVar7 | (register, 0x4010, 8) | 0x57ff70 | MULTIEQUAL@0x5800a8 |
| paiVar7 | (register, 0x4010, 8) | 0x57ff40 | CALL@0x57ff44 |
| paiVar7 | (register, 0x4010, 8) | 0x580080 | CALL@0x580084 |
| this_00 | (register, 0x4000, 8) | 0x5800a8 | CALL@0x5800b0 |
| this_00 | (register, 0x4000, 8) | 0x57ff40 | CALL@0x57ff44 |
| this_00 | (register, 0x4000, 8) | 0x580080 | CALL@0x580084 |
| this_00 | (register, 0x4000, 8) | 0x58009c | MULTIEQUAL@0x5800a8 |
| this_00 | (register, 0x4000, 8) | 0x580000 | MULTIEQUAL@0x58009c |
| Station | (register, 0x4008, 1) | 0x5800a8 | CALL@0x5800b0 |

### SSA Def-Use Graph

Nodes: 56 | Edges: 168

## Decompiler AST

Nodes: 952 | Edges: 951

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x57fcbc | — |
| block_1 | BlockNode | B1 | 0x57fd00 | — |
| block_2 | BlockNode | B2 | 0x57fce0 | — |
| block_3 | BlockNode | B3 | 0x57fd2c | — |
| block_4 | BlockNode | B4 | 0x57fd60 | — |
| block_5 | BlockNode | B5 | 0x57fd40 | — |
| block_6 | BlockNode | B6 | 0x57fd44 | — |
| block_7 | BlockNode | B7 | 0x57fce8 | — |
| block_8 | BlockNode | B8 | 0x57fd78 | — |
| block_9 | BlockNode | B9 | 0x57fcec | — |
| block_10 | BlockNode | B10 | 0x57fd7c | — |
| block_11 | BlockNode | B11 | 0x57fd80 | — |
| block_12 | BlockNode | B12 | 0x57fd80 | — |
| block_13 | BlockNode | B13 | 0x57fec4 | — |
| block_14 | BlockNode | B14 | 0x580090 | — |
| block_15 | BlockNode | B15 | 0x57fd88 | — |
| block_16 | BlockNode | B16 | 0x57fda8 | — |
| block_17 | BlockNode | B17 | 0x57fdbc | — |
| block_18 | BlockNode | B18 | 0x57fdd0 | — |
| block_19 | BlockNode | B19 | 0x57fde4 | — |
| block_20 | BlockNode | B20 | 0x57fdf8 | — |
| block_21 | BlockNode | B21 | 0x57fe0c | — |
| block_22 | BlockNode | B22 | 0x57fe20 | — |
| block_23 | BlockNode | B23 | 0x57fe34 | — |
| block_24 | BlockNode | B24 | 0x57fe48 | — |
| block_25 | BlockNode | B25 | 0x57fe5c | — |
| block_26 | BlockNode | B26 | 0x57fe70 | — |
| block_27 | BlockNode | B27 | 0x57fe84 | — |
| block_28 | BlockNode | B28 | 0x57fe98 | — |
| block_29 | BlockNode | B29 | 0x57feac | — |
| block_30 | BlockNode | B30 | 0x580090 | — |
| block_31 | BlockNode | B31 | 0x57fecc | — |
| block_32 | BlockNode | B32 | 0x57ff54 | — |
| block_33 | BlockNode | B33 | 0x57ff68 | — |
| block_34 | BlockNode | B34 | 0x57ff5c | — |
| block_35 | BlockNode | B35 | 0x57ff70 | — |
| block_36 | BlockNode | B36 | 0x57fed4 | — |
| block_37 | BlockNode | B37 | 0x580090 | — |
| block_38 | BlockNode | B38 | 0x57feec | — |
| block_39 | BlockNode | B39 | 0x580090 | — |
| block_40 | BlockNode | B40 | 0x57fefc | — |
| block_41 | BlockNode | B41 | 0x57ff18 | — |
| block_42 | BlockNode | B42 | 0x57ff28 | — |
| block_43 | BlockNode | B43 | 0x57ff38 | — |
| block_44 | BlockNode | B44 | 0x57ff78 | — |
| block_45 | BlockNode | B45 | 0x57ff88 | — |
| block_46 | BlockNode | B46 | 0x57ff98 | — |
| block_47 | BlockNode | B47 | 0x57ffa8 | — |
| block_48 | BlockNode | B48 | 0x57ffb8 | — |
| block_49 | BlockNode | B49 | 0x57ffc8 | — |
| block_50 | BlockNode | B50 | 0x57ffd4 | — |
| block_51 | BlockNode | B51 | 0x57ffe4 | — |
| block_52 | BlockNode | B52 | 0x57fff4 | — |
| block_53 | BlockNode | B53 | 0x57ff40 | — |
| block_54 | BlockNode | B54 | 0x580090 | — |
| block_55 | BlockNode | B55 | 0x57ff50 | — |
| block_56 | BlockNode | B56 | 0x580000 | — |
| block_57 | BlockNode | B57 | 0x58002c | — |
| block_58 | BlockNode | B58 | 0x580058 | — |
| block_59 | BlockNode | B59 | 0x580064 | — |
| block_60 | BlockNode | B60 | 0x580078 | — |
| block_61 | BlockNode | B61 | 0x580038 | — |
| block_62 | BlockNode | B62 | 0x58004c | — |
| block_63 | BlockNode | B63 | 0x58000c | — |
| block_64 | BlockNode | B64 | 0x580020 | — |
| block_65 | BlockNode | B65 | 0x580080 | — |
| block_66 | BlockNode | B66 | 0x580090 | — |
| block_67 | BlockNode | B67 | 0x58009c | — |
| block_68 | BlockNode | B68 | 0x5800a8 | — |
| stmt_0 | StmtNode | assignment | 0x57fcbc | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (unique, 0x10000555, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x57fcbc | 1 |
| expr_3 | ExprNode | (unique, 0x10000555, 1) (register, 0x4008, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x57fcd8 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (ram, 0xcaba00, 1), (const, 0x2, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x57fcdc | 3 |
| expr_7 | ExprNode | None (ram, 0x57fd00, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x57fce0 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (ram, 0xcaba00, 1), (const, 0x1, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x57fce4 | 5 |
| expr_11 | ExprNode | None (ram, 0x57fd2c, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x57fce8 | 6 |
| expr_13 | ExprNode | (unique, 0x31300, 1) (ram, 0xcaba00, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x57fce8 | 7 |
| expr_15 | ExprNode | None (ram, 0x57fd78, 1), (unique, 0x31300, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x57fcf4 | 8 |
| expr_17 | ExprNode | (unique, 0x67500, 8) (register, 0x4008, 8), (const, 0x3, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x57fcf4 | 9 |
| expr_19 | ExprNode | (unique, 0x67600, 8) (unique, 0x100000bc, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x57fcf4 | 10 |
| expr_21 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x57fcf4 | 11 |
| expr_23 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffffffffff800, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x57fcf4 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x57fcf4 | 13 |
| expr_27 | ExprNode | (unique, 0x100000bc, 1) (unique, 0x10000556, 1), (const, 0x7, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x57fcf4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000556, 1) (register, 0x4008, 1) | — | — |
| stmt_30 | StmtNode | load | 0x57fcf8 | 15 |
| expr_31 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x57fcf8 | 16 |
| expr_33 | ExprNode | (unique, 0x10000154, 8) (const, 0x0, 8), (const, 0x9823b0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x57fcf8 | 17 |
| expr_35 | ExprNode | (unique, 0x1000026c, 8) (unique, 0x10000154, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x57fcf8 | 18 |
| expr_37 | ExprNode | (unique, 0x1000055f, 8) (unique, 0x10000557, 8), (register, 0x4040, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x57fcf8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000557, 8) (unique, 0x1000026c, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x57fcf8 | 20 |
| expr_41 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000055f, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x57fcfc | 21 |
| expr_43 | ExprNode | None (ram, 0x57fd7c, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x57fd0c | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x57fd14 | 23 |
| expr_47 | ExprNode | (register, 0x4048, 8) (ram, 0xcaba01, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x57fd20 | 24 |
| expr_49 | ExprNode | (unique, 0x1000017c, 8) (const, 0x0, 8), (const, 0x984a38, 8) | — | — |
| stmt_50 | StmtNode | load | 0x57fd24 | 25 |
| expr_51 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x57fd24 | 26 |
| expr_53 | ExprNode | (unique, 0x10000284, 8) (unique, 0x1000017c, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_54 | StmtNode | assignment | 0x57fd24 | 27 |
| expr_55 | ExprNode | (unique, 0x1000028c, 8) (unique, 0x10000284, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x57fd24 | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000028c, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_58 | StmtNode | branch | 0x57fd28 | 29 |
| expr_59 | ExprNode | None (ram, 0x57fd7c, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x57fd38 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (ram, 0xcaba01, 1), (const, 0x1, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x57fd3c | 31 |
| expr_63 | ExprNode | None (ram, 0x57fd60, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x57fd40 | 32 |
| expr_65 | ExprNode | (unique, 0x31300, 1) (ram, 0xcaba01, 1), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x57fd40 | 33 |
| expr_67 | ExprNode | None (ram, 0x57fd78, 1), (unique, 0x31300, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x57fd4c | 34 |
| expr_69 | ExprNode | (register, 0x4048, 8) (register, 0x4008, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x57fd50 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (ram, 0xcaba01, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x57fd54 | 36 |
| expr_73 | ExprNode | (unique, 0x1000015c, 8) (const, 0x0, 8), (const, 0x982410, 8) | — | — |
| stmt_74 | StmtNode | load | 0x57fd58 | 37 |
| expr_75 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x57fd58 | 38 |
| expr_77 | ExprNode | (unique, 0x100002a4, 8) (unique, 0x1000015c, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_78 | StmtNode | assignment | 0x57fd58 | 39 |
| expr_79 | ExprNode | (unique, 0x100002ac, 8) (unique, 0x100002a4, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x57fd58 | 40 |
| expr_81 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002ac, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_82 | StmtNode | branch | 0x57fd5c | 41 |
| expr_83 | ExprNode | None (ram, 0x57fd7c, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x57fd68 | 42 |
| expr_85 | ExprNode | (unique, 0x10000164, 8) (const, 0x0, 8), (const, 0x982410, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x57fd68 | 43 |
| expr_87 | ExprNode | (unique, 0x22800, 8) (unique, 0x10000164, 8), (unique, 0x10000544, 8), (const... | — | — |
| stmt_88 | StmtNode | assignment | 0x57fd68 | 44 |
| expr_89 | ExprNode | (unique, 0x10000544, 8) (register, 0x4008, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x57fd68 | 45 |
| expr_91 | ExprNode | (unique, 0x1000054c, 8) (register, 0x4008, 1) | — | — |
| stmt_92 | StmtNode | load | 0x57fd6c | 46 |
| expr_93 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x100004bc, 8) | — | — |
| stmt_94 | StmtNode | load | 0x57fd6c | 47 |
| expr_95 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x57fd6c | 48 |
| expr_97 | ExprNode | (unique, 0x1000016c, 8) (const, 0x0, 8), (const, 0x982410, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x57fd6c | 49 |
| expr_99 | ExprNode | (unique, 0x10000344, 8) (unique, 0x1000016c, 8), (unique, 0x1000054c, 8), (co... | — | — |
| stmt_100 | StmtNode | assignment | 0x57fd6c | 50 |
| expr_101 | ExprNode | (unique, 0x1000034c, 8) (unique, 0x10000344, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x57fd6c | 51 |
| expr_103 | ExprNode | (unique, 0x100004bc, 8) (unique, 0x22800, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x57fd6c | 52 |
| expr_105 | ExprNode | (unique, 0x47f00, 8) (unique, 0x1000034c, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x57fd70 | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (unique, 0x47c00, 4), (unique, 0x48000, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x57fd74 | 54 |
| expr_109 | ExprNode | None (ram, 0x57fd44, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x57fd78 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 4) (const, 0xffffffff, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x57fd7c | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x782, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x57fd7c | 57 |
| expr_115 | ExprNode | (register, 0x4040, 4) (unique, 0x49a00, 4), (register, 0x4040, 4), (unique, 0... | — | — |
| stmt_116 | StmtNode | branch | 0x57fd80 | 58 |
| expr_117 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x57fd80 | 59 |
| expr_119 | ExprNode | (unique, 0x3cc00, 4) (const, 0xffffffff, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x57fd80 | 60 |
| expr_121 | ExprNode | (unique, 0x3cc00, 4) (register, 0x4040, 4), (unique, 0x3cc00, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x57fd84 | 61 |
| expr_123 | ExprNode | (unique, 0x30c00, 1) (unique, 0x3cc00, 4), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x57fd84 | 62 |
| expr_125 | ExprNode | None (ram, 0x57fec4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x57fd88 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x57fd88 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x57fd88 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x57fd88 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x57fd88 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x57fd88 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x57fd88 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x57fd88 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x57fd88 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x57fd88 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x57fd88 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x57fd88 | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x57fd88 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x57fd88 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x57fd88 | 77 |
| expr_155 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 1) | — | — |
| stmt_156 | StmtNode | load | 0x57fd9c | 78 |
| expr_157 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100004cc, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x57fd9c | 79 |
| expr_159 | ExprNode | (unique, 0x10000184, 8) (const, 0x0, 8), (const, 0xcac5b4, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x57fd9c | 80 |
| expr_161 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000184, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_162 | StmtNode | assignment | 0x57fd9c | 81 |
| expr_163 | ExprNode | (unique, 0x100004cc, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x57fda0 | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (unique, 0x3cc00, 4), (unique, 0x49a00, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x57fda4 | 83 |
| expr_167 | ExprNode | None (ram, 0x57fecc, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | load | 0x57fdb0 | 84 |
| expr_169 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x57fdb0 | 85 |
| expr_171 | ExprNode | (unique, 0x1000018c, 8) (const, 0x0, 8), (const, 0xcac5b4, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x57fdb0 | 86 |
| expr_173 | ExprNode | (unique, 0x1000035c, 8) (unique, 0x1000018c, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_174 | StmtNode | assignment | 0x57fdb0 | 87 |
| expr_175 | ExprNode | (unique, 0x10000364, 8) (unique, 0x1000035c, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x57fdb0 | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000364, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x57fdb4 | 89 |
| expr_179 | ExprNode | (register, 0x108, 1) (unique, 0x3cc00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x57fdb8 | 90 |
| expr_181 | ExprNode | None (ram, 0x57fecc, 1), (register, 0x108, 1) | — | — |
| stmt_182 | StmtNode | load | 0x57fdc4 | 91 |
| expr_183 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x57fdc4 | 92 |
| expr_185 | ExprNode | (unique, 0x1000019c, 8) (const, 0x0, 8), (const, 0xcac5b4, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x57fdc4 | 93 |
| expr_187 | ExprNode | (unique, 0x10000374, 8) (unique, 0x1000019c, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_188 | StmtNode | assignment | 0x57fdc4 | 94 |
| expr_189 | ExprNode | (unique, 0x1000037c, 8) (unique, 0x10000374, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x57fdc4 | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000037c, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x57fdc8 | 96 |
| expr_193 | ExprNode | (register, 0x108, 1) (unique, 0x3cc00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x57fdcc | 97 |
| expr_195 | ExprNode | None (ram, 0x57fecc, 1), (register, 0x108, 1) | — | — |
| stmt_196 | StmtNode | load | 0x57fdd8 | 98 |
| expr_197 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x57fdd8 | 99 |
| expr_199 | ExprNode | (unique, 0x100001ac, 8) (const, 0x0, 8), (const, 0xcac5b4, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x57fdd8 | 100 |
| expr_201 | ExprNode | (unique, 0x1000038c, 8) (unique, 0x100001ac, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_202 | StmtNode | assignment | 0x57fdd8 | 101 |
| expr_203 | ExprNode | (unique, 0x10000394, 8) (unique, 0x1000038c, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x57fdd8 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000394, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x57fddc | 103 |
| expr_207 | ExprNode | (register, 0x108, 1) (unique, 0x3cc00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x57fde0 | 104 |
| expr_209 | ExprNode | None (ram, 0x57fecc, 1), (register, 0x108, 1) | — | — |
| stmt_210 | StmtNode | load | 0x57fdec | 105 |
| expr_211 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x57fdec | 106 |
| expr_213 | ExprNode | (unique, 0x100001bc, 8) (const, 0x0, 8), (const, 0xcac5b4, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x57fdec | 107 |
| expr_215 | ExprNode | (unique, 0x100003a4, 8) (unique, 0x100001bc, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_216 | StmtNode | assignment | 0x57fdec | 108 |
| expr_217 | ExprNode | (unique, 0x100003ac, 8) (unique, 0x100003a4, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x57fdec | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003ac, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x57fdf0 | 110 |
| expr_221 | ExprNode | (register, 0x108, 1) (unique, 0x3cc00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x57fdf4 | 111 |
| expr_223 | ExprNode | None (ram, 0x57fecc, 1), (register, 0x108, 1) | — | — |
| stmt_224 | StmtNode | load | 0x57fe00 | 112 |
| expr_225 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x57fe00 | 113 |
| expr_227 | ExprNode | (unique, 0x100001cc, 8) (const, 0x0, 8), (const, 0xcac5b4, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x57fe00 | 114 |
| expr_229 | ExprNode | (unique, 0x100003bc, 8) (unique, 0x100001cc, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_230 | StmtNode | assignment | 0x57fe00 | 115 |
| expr_231 | ExprNode | (unique, 0x100003c4, 8) (unique, 0x100003bc, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x57fe00 | 116 |
| expr_233 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003c4, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x57fe04 | 117 |
| expr_235 | ExprNode | (register, 0x108, 1) (unique, 0x3cc00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x57fe08 | 118 |
| expr_237 | ExprNode | None (ram, 0x57fecc, 1), (register, 0x108, 1) | — | — |
| stmt_238 | StmtNode | load | 0x57fe14 | 119 |
| expr_239 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x57fe14 | 120 |
| expr_241 | ExprNode | (unique, 0x100001dc, 8) (const, 0x0, 8), (const, 0xcac5b4, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x57fe14 | 121 |
| expr_243 | ExprNode | (unique, 0x100003d4, 8) (unique, 0x100001dc, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_244 | StmtNode | assignment | 0x57fe14 | 122 |
| expr_245 | ExprNode | (unique, 0x100003dc, 8) (unique, 0x100003d4, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x57fe14 | 123 |
| expr_247 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003dc, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x57fe18 | 124 |
| expr_249 | ExprNode | (register, 0x108, 1) (unique, 0x3cc00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x57fe1c | 125 |
| expr_251 | ExprNode | None (ram, 0x57fecc, 1), (register, 0x108, 1) | — | — |
| stmt_252 | StmtNode | load | 0x57fe28 | 126 |
| expr_253 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x57fe28 | 127 |
| expr_255 | ExprNode | (unique, 0x100001ec, 8) (const, 0x0, 8), (const, 0xcac5b4, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x57fe28 | 128 |
| expr_257 | ExprNode | (unique, 0x100003ec, 8) (unique, 0x100001ec, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_258 | StmtNode | assignment | 0x57fe28 | 129 |
| expr_259 | ExprNode | (unique, 0x100003f4, 8) (unique, 0x100003ec, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x57fe28 | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003f4, 8), (const, 0x7, 8), (const, 0x4, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x57fe2c | 131 |
| expr_263 | ExprNode | (register, 0x108, 1) (unique, 0x3cc00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_264 | StmtNode | branch | 0x57fe30 | 132 |
| expr_265 | ExprNode | None (ram, 0x57fecc, 1), (register, 0x108, 1) | — | — |
| stmt_266 | StmtNode | load | 0x57fe3c | 133 |
| expr_267 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x57fe3c | 134 |
| expr_269 | ExprNode | (unique, 0x100001fc, 8) (const, 0x0, 8), (const, 0xcac5b4, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x57fe3c | 135 |
| expr_271 | ExprNode | (unique, 0x10000404, 8) (unique, 0x100001fc, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_272 | StmtNode | assignment | 0x57fe3c | 136 |
| expr_273 | ExprNode | (unique, 0x1000040c, 8) (unique, 0x10000404, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x57fe3c | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000040c, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x57fe40 | 138 |
| expr_277 | ExprNode | (register, 0x108, 1) (unique, 0x3cc00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x57fe44 | 139 |
| expr_279 | ExprNode | None (ram, 0x57fecc, 1), (register, 0x108, 1) | — | — |
| stmt_280 | StmtNode | load | 0x57fe50 | 140 |
| expr_281 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x57fe50 | 141 |
| expr_283 | ExprNode | (unique, 0x1000020c, 8) (const, 0x0, 8), (const, 0xcac5b4, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x57fe50 | 142 |
| expr_285 | ExprNode | (unique, 0x1000041c, 8) (unique, 0x1000020c, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_286 | StmtNode | assignment | 0x57fe50 | 143 |
| expr_287 | ExprNode | (unique, 0x10000424, 8) (unique, 0x1000041c, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x57fe50 | 144 |
| expr_289 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000424, 8), (const, 0x9, 8), (const, 0x4, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x57fe54 | 145 |
| expr_291 | ExprNode | (register, 0x108, 1) (unique, 0x3cc00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_292 | StmtNode | branch | 0x57fe58 | 146 |
| expr_293 | ExprNode | None (ram, 0x57fecc, 1), (register, 0x108, 1) | — | — |
| stmt_294 | StmtNode | load | 0x57fe64 | 147 |
| expr_295 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x57fe64 | 148 |
| expr_297 | ExprNode | (unique, 0x1000021c, 8) (const, 0x0, 8), (const, 0xcac5b4, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x57fe64 | 149 |
| expr_299 | ExprNode | (unique, 0x10000434, 8) (unique, 0x1000021c, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_300 | StmtNode | assignment | 0x57fe64 | 150 |
| expr_301 | ExprNode | (unique, 0x1000043c, 8) (unique, 0x10000434, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x57fe64 | 151 |
| expr_303 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000043c, 8), (const, 0xa, 8), (const, 0x4, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x57fe68 | 152 |
| expr_305 | ExprNode | (register, 0x108, 1) (unique, 0x3cc00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_306 | StmtNode | branch | 0x57fe6c | 153 |
| expr_307 | ExprNode | None (ram, 0x57fecc, 1), (register, 0x108, 1) | — | — |
| stmt_308 | StmtNode | load | 0x57fe78 | 154 |
| expr_309 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x57fe78 | 155 |
| expr_311 | ExprNode | (unique, 0x1000022c, 8) (const, 0x0, 8), (const, 0xcac5b4, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x57fe78 | 156 |
| expr_313 | ExprNode | (unique, 0x1000044c, 8) (unique, 0x1000022c, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_314 | StmtNode | assignment | 0x57fe78 | 157 |
| expr_315 | ExprNode | (unique, 0x10000454, 8) (unique, 0x1000044c, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x57fe78 | 158 |
| expr_317 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000454, 8), (const, 0xb, 8), (const, 0x4, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x57fe7c | 159 |
| expr_319 | ExprNode | (register, 0x108, 1) (unique, 0x3cc00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_320 | StmtNode | branch | 0x57fe80 | 160 |
| expr_321 | ExprNode | None (ram, 0x57fecc, 1), (register, 0x108, 1) | — | — |
| stmt_322 | StmtNode | load | 0x57fe8c | 161 |
| expr_323 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x57fe8c | 162 |
| expr_325 | ExprNode | (unique, 0x1000023c, 8) (const, 0x0, 8), (const, 0xcac5b4, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x57fe8c | 163 |
| expr_327 | ExprNode | (unique, 0x10000464, 8) (unique, 0x1000023c, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_328 | StmtNode | assignment | 0x57fe8c | 164 |
| expr_329 | ExprNode | (unique, 0x1000046c, 8) (unique, 0x10000464, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x57fe8c | 165 |
| expr_331 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000046c, 8), (const, 0xc, 8), (const, 0x4, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x57fe90 | 166 |
| expr_333 | ExprNode | (register, 0x108, 1) (unique, 0x3cc00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_334 | StmtNode | branch | 0x57fe94 | 167 |
| expr_335 | ExprNode | None (ram, 0x57fecc, 1), (register, 0x108, 1) | — | — |
| stmt_336 | StmtNode | load | 0x57fea0 | 168 |
| expr_337 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x57fea0 | 169 |
| expr_339 | ExprNode | (unique, 0x1000024c, 8) (const, 0x0, 8), (const, 0xcac5b4, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x57fea0 | 170 |
| expr_341 | ExprNode | (unique, 0x1000047c, 8) (unique, 0x1000024c, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_342 | StmtNode | assignment | 0x57fea0 | 171 |
| expr_343 | ExprNode | (unique, 0x10000484, 8) (unique, 0x1000047c, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x57fea0 | 172 |
| expr_345 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000484, 8), (const, 0xd, 8), (const, 0x4, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x57fea4 | 173 |
| expr_347 | ExprNode | (register, 0x108, 1) (unique, 0x3cc00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_348 | StmtNode | branch | 0x57fea8 | 174 |
| expr_349 | ExprNode | None (ram, 0x57fecc, 1), (register, 0x108, 1) | — | — |
| stmt_350 | StmtNode | load | 0x57feb4 | 175 |
| expr_351 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x57feb4 | 176 |
| expr_353 | ExprNode | (unique, 0x1000025c, 8) (const, 0x0, 8), (const, 0xcac5b4, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x57feb4 | 177 |
| expr_355 | ExprNode | (unique, 0x10000494, 8) (unique, 0x1000025c, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_356 | StmtNode | assignment | 0x57feb4 | 178 |
| expr_357 | ExprNode | (unique, 0x1000049c, 8) (unique, 0x10000494, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x57feb4 | 179 |
| expr_359 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000049c, 8), (const, 0xe, 8), (const, 0x4, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x57feb8 | 180 |
| expr_361 | ExprNode | (register, 0x108, 1) (unique, 0x3cc00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_362 | StmtNode | branch | 0x57febc | 181 |
| expr_363 | ExprNode | None (ram, 0x57fecc, 1), (register, 0x108, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x57fec4 | 182 |
| expr_365 | ExprNode | (register, 0x108, 1) (unique, 0x3cc00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_366 | StmtNode | branch | 0x57fec8 | 183 |
| expr_367 | ExprNode | None (ram, 0x580090, 1), (register, 0x108, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x57fed0 | 184 |
| expr_369 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 1), (const, 0x0, 1) | — | — |
| stmt_370 | StmtNode | branch | 0x57fed0 | 185 |
| expr_371 | ExprNode | None (ram, 0x57ff54, 1), (unique, 0x31500, 1) | — | — |
| stmt_372 | StmtNode | call | 0x57fedc | 186 |
| expr_373 | ExprNode | (register, 0x4000, 1) (ram, 0x330320, 8), (const, 0x3f19999a, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x57fedc | 187 |
| expr_375 | ExprNode | (ram, 0xcaba00, 1) (ram, 0xcaba00, 1), (const, 0x191, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x57fedc | 188 |
| expr_377 | ExprNode | (ram, 0xcaba01, 1) (ram, 0xcaba01, 1), (const, 0x191, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x57fedc | 189 |
| expr_379 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x191, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x57fedc | 190 |
| expr_381 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x191, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x57fedc | 191 |
| expr_383 | ExprNode | (unique, 0x10000554, 1) (ram, 0xcbbc1a, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x57fee8 | 192 |
| expr_385 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_386 | StmtNode | branch | 0x57fee8 | 193 |
| expr_387 | ExprNode | None (ram, 0x580090, 1), (unique, 0x31500, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x57fef8 | 194 |
| expr_389 | ExprNode | (unique, 0x31300, 1) (ram, 0xcc2418, 4), (const, 0x0, 4) | — | — |
| stmt_390 | StmtNode | branch | 0x57fef8 | 195 |
| expr_391 | ExprNode | None (ram, 0x580090, 1), (unique, 0x31300, 1) | — | — |
| stmt_392 | StmtNode | call | 0x57ff10 | 196 |
| expr_393 | ExprNode | (register, 0x4000, 1) (ram, 0x31c5c0, 8), (const, 0x10, 4), (const, 0x3, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x57ff10 | 197 |
| expr_395 | ExprNode | (ram, 0xcaba00, 1) (ram, 0xcaba00, 1), (const, 0x1aa, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x57ff10 | 198 |
| expr_397 | ExprNode | (ram, 0xcaba01, 1) (ram, 0xcaba01, 1), (const, 0x1aa, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x57ff10 | 199 |
| expr_399 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x1aa, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x57ff10 | 200 |
| expr_401 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x1aa, 4) | — | — |
| stmt_402 | StmtNode | branch | 0x57ff14 | 201 |
| expr_403 | ExprNode | None (ram, 0x57ff28, 1), (register, 0x4000, 1) | — | — |
| stmt_404 | StmtNode | call | 0x57ff20 | 202 |
| expr_405 | ExprNode | (register, 0x4000, 1) (ram, 0x31c5c0, 8), (const, 0x8, 4), (const, 0x3, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x57ff20 | 203 |
| expr_407 | ExprNode | (ram, 0xcaba00, 1) (ram, 0xcaba00, 1), (const, 0x1b5, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x57ff20 | 204 |
| expr_409 | ExprNode | (ram, 0xcaba01, 1) (ram, 0xcaba01, 1), (const, 0x1b5, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x57ff20 | 205 |
| expr_411 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x1b5, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x57ff20 | 206 |
| expr_413 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x1b5, 4) | — | — |
| stmt_414 | StmtNode | branch | 0x57ff24 | 207 |
| expr_415 | ExprNode | None (ram, 0x57ff78, 1), (register, 0x4000, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x57ff28 | 208 |
| expr_417 | ExprNode | (ram, 0xcaba00, 1) (ram, 0xcaba00, 1), (ram, 0xcaba00, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x57ff28 | 209 |
| expr_419 | ExprNode | (ram, 0xcaba01, 1) (ram, 0xcaba01, 1), (ram, 0xcaba01, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x57ff28 | 210 |
| expr_421 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x57ff28 | 211 |
| expr_423 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_424 | StmtNode | call | 0x57ff2c | 212 |
| expr_425 | ExprNode | (register, 0x4000, 1) (ram, 0x330320, 8), (const, 0x3f000000, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x57ff2c | 213 |
| expr_427 | ExprNode | (unique, 0x1000056f, 8) (register, 0x4000, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x57ff2c | 214 |
| expr_429 | ExprNode | (ram, 0xcaba00, 1) (ram, 0xcaba00, 1), (const, 0x1c1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x57fcbc | (register, 0x4008, 8) = int_zext((unique, 0x10000555, 1)) | (register, 0x4008, 8) | (unique, 0x10000555, 1) | inferred |
| 1 | 0x57fcbc | (unique, 0x10000555, 1) = cast((register, 0x4008, 1)) | (unique, 0x10000555, 1) | (register, 0x4008, 1) | inferred |
| 2 | 0x57fcd8 | (register, 0x108, 1) = int_equal((ram, 0xcaba00, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (ram, 0xcaba00, 1), (const, 0x2, 1) | inferred |
| 3 | 0x57fcdc | if ((register, 0x108, 1)) goto (ram, 0x57fd00, 1) |  | (ram, 0x57fd00, 1), (register, 0x108, 1) | inferred |
| 4 | 0x57fce0 | (register, 0x108, 1) = int_equal((ram, 0xcaba00, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0xcaba00, 1), (const, 0x1, 1) | inferred |
| 5 | 0x57fce4 | if ((register, 0x108, 1)) goto (ram, 0x57fd2c, 1) |  | (ram, 0x57fd2c, 1), (register, 0x108, 1) | inferred |
| 6 | 0x57fce8 | (unique, 0x31300, 1) = int_notequal((ram, 0xcaba00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xcaba00, 1), (const, 0x0, 1) | inferred |
| 7 | 0x57fce8 | if ((unique, 0x31300, 1)) goto (ram, 0x57fd78, 1) |  | (ram, 0x57fd78, 1), (unique, 0x31300, 1) | inferred |
| 8 | 0x57fcf4 | (unique, 0x67500, 8) = int_left((register, 0x4008, 8), (const, 0x3, 8)) | (unique, 0x67500, 8) | (register, 0x4008, 8), (const, 0x3, 8) | inferred |
| 9 | 0x57fcf4 | (unique, 0x67600, 8) = int_zext((unique, 0x100000bc, 1)) | (unique, 0x67600, 8) | (unique, 0x100000bc, 1) | inferred |
| 10 | 0x57fcf4 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 11 | 0x57fcf4 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffffffffff800, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffffffffff800, 8) | inferred |
| 12 | 0x57fcf4 | (register, 0x4040, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4040, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 13 | 0x57fcf4 | (unique, 0x100000bc, 1) = int_right((unique, 0x10000556, 1), (const, 0x7, 8)) | (unique, 0x100000bc, 1) | (unique, 0x10000556, 1), (const, 0x7, 8) | inferred |
| 14 | 0x57fcf4 | (unique, 0x10000556, 1) = cast((register, 0x4008, 1)) | (unique, 0x10000556, 1) | (register, 0x4008, 1) | inferred |
| 15 | 0x57fcf8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 16 | 0x57fcf8 | (unique, 0x10000154, 8) = ptrsub((const, 0x0, 8), (const, 0x9823b0, 8)) | (unique, 0x10000154, 8) | (const, 0x0, 8), (const, 0x9823b0, 8) | inferred |
| 17 | 0x57fcf8 | (unique, 0x1000026c, 8) = ptrsub((unique, 0x10000154, 8), (const, 0x0, 8)) | (unique, 0x1000026c, 8) | (unique, 0x10000154, 8), (const, 0x0, 8) | inferred |
| 18 | 0x57fcf8 | (unique, 0x1000055f, 8) = (unique, 0x10000557, 8) + (register, 0x4040, 8) | (unique, 0x1000055f, 8) | (unique, 0x10000557, 8), (register, 0x4040, 8) | exact |
| 19 | 0x57fcf8 | (unique, 0x10000557, 8) = cast((unique, 0x1000026c, 8)) | (unique, 0x10000557, 8) | (unique, 0x1000026c, 8) | inferred |
| 20 | 0x57fcf8 | (unique, 0xe300, 8) = cast((unique, 0x1000055f, 8)) | (unique, 0xe300, 8) | (unique, 0x1000055f, 8) | inferred |
| 21 | 0x57fcfc | branch((ram, 0x57fd7c, 1)) |  | (ram, 0x57fd7c, 1) | inferred |
| 22 | 0x57fd0c | (register, 0x4040, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4040, 8) | (register, 0x4008, 1) | inferred |
| 23 | 0x57fd14 | (register, 0x4048, 8) = int_sext((ram, 0xcaba01, 1)) | (register, 0x4048, 8) | (ram, 0xcaba01, 1) | inferred |
| 24 | 0x57fd20 | (unique, 0x1000017c, 8) = ptrsub((const, 0x0, 8), (const, 0x984a38, 8)) | (unique, 0x1000017c, 8) | (const, 0x0, 8), (const, 0x984a38, 8) | inferred |
| 25 | 0x57fd24 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 26 | 0x57fd24 | (unique, 0x10000284, 8) = ptradd((unique, 0x1000017c, 8), (register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0x10000284, 8) | (unique, 0x1000017c, 8), (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 27 | 0x57fd24 | (unique, 0x1000028c, 8) = ptrsub((unique, 0x10000284, 8), (const, 0x0, 8)) | (unique, 0x1000028c, 8) | (unique, 0x10000284, 8), (const, 0x0, 8) | inferred |
| 28 | 0x57fd24 | (unique, 0xe300, 8) = ptradd((unique, 0x1000028c, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000028c, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 29 | 0x57fd28 | branch((ram, 0x57fd7c, 1)) |  | (ram, 0x57fd7c, 1) | inferred |
| 30 | 0x57fd38 | (register, 0x108, 1) = int_equal((ram, 0xcaba01, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0xcaba01, 1), (const, 0x1, 1) | inferred |
| 31 | 0x57fd3c | if ((register, 0x108, 1)) goto (ram, 0x57fd60, 1) |  | (ram, 0x57fd60, 1), (register, 0x108, 1) | inferred |
| 32 | 0x57fd40 | (unique, 0x31300, 1) = int_equal((ram, 0xcaba01, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xcaba01, 1), (const, 0x0, 1) | inferred |
| 33 | 0x57fd40 | if ((unique, 0x31300, 1)) goto (ram, 0x57fd78, 1) |  | (ram, 0x57fd78, 1), (unique, 0x31300, 1) | inferred |
| 34 | 0x57fd4c | (register, 0x4048, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4048, 8) | (register, 0x4008, 1) | inferred |
| 35 | 0x57fd50 | (register, 0x4040, 8) = int_sext((ram, 0xcaba01, 1)) | (register, 0x4040, 8) | (ram, 0xcaba01, 1) | inferred |
| 36 | 0x57fd54 | (unique, 0x1000015c, 8) = ptrsub((const, 0x0, 8), (const, 0x982410, 8)) | (unique, 0x1000015c, 8) | (const, 0x0, 8), (const, 0x982410, 8) | inferred |
| 37 | 0x57fd58 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 38 | 0x57fd58 | (unique, 0x100002a4, 8) = ptradd((unique, 0x1000015c, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x100002a4, 8) | (unique, 0x1000015c, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 39 | 0x57fd58 | (unique, 0x100002ac, 8) = ptrsub((unique, 0x100002a4, 8), (const, 0x0, 8)) | (unique, 0x100002ac, 8) | (unique, 0x100002a4, 8), (const, 0x0, 8) | inferred |
| 40 | 0x57fd58 | (unique, 0xe300, 8) = ptradd((unique, 0x100002ac, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100002ac, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 41 | 0x57fd5c | branch((ram, 0x57fd7c, 1)) |  | (ram, 0x57fd7c, 1) | inferred |
| 42 | 0x57fd68 | (unique, 0x10000164, 8) = ptrsub((const, 0x0, 8), (const, 0x982410, 8)) | (unique, 0x10000164, 8) | (const, 0x0, 8), (const, 0x982410, 8) | inferred |
| 43 | 0x57fd68 | (unique, 0x22800, 8) = ptradd((unique, 0x10000164, 8), (unique, 0x10000544, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (unique, 0x10000164, 8), (unique, 0x10000544, 8), (const, 0x8, 8) | inferred |
| 44 | 0x57fd68 | (unique, 0x10000544, 8) = int_sext((register, 0x4008, 1)) | (unique, 0x10000544, 8) | (register, 0x4008, 1) | inferred |
| 45 | 0x57fd68 | (unique, 0x1000054c, 8) = int_sext((register, 0x4008, 1)) | (unique, 0x1000054c, 8) | (register, 0x4008, 1) | inferred |
| 46 | 0x57fd6c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x100004bc, 8) | exact |
| 47 | 0x57fd6c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 48 | 0x57fd6c | (unique, 0x1000016c, 8) = ptrsub((const, 0x0, 8), (const, 0x982410, 8)) | (unique, 0x1000016c, 8) | (const, 0x0, 8), (const, 0x982410, 8) | inferred |
| 49 | 0x57fd6c | (unique, 0x10000344, 8) = ptradd((unique, 0x1000016c, 8), (unique, 0x1000054c, 8), (const, 0x8, 8)) | (unique, 0x10000344, 8) | (unique, 0x1000016c, 8), (unique, 0x1000054c, 8), (const, 0x8, 8) | inferred |
| 50 | 0x57fd6c | (unique, 0x1000034c, 8) = ptrsub((unique, 0x10000344, 8), (const, 0x0, 8)) | (unique, 0x1000034c, 8) | (unique, 0x10000344, 8), (const, 0x0, 8) | inferred |
| 51 | 0x57fd6c | (unique, 0x100004bc, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x100004bc, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 52 | 0x57fd6c | (unique, 0x47f00, 8) = ptradd((unique, 0x1000034c, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x1000034c, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 53 | 0x57fd70 | (register, 0x108, 1) = int_notequal((unique, 0x47c00, 4), (unique, 0x48000, 4)) | (register, 0x108, 1) | (unique, 0x47c00, 4), (unique, 0x48000, 4) | inferred |
| 54 | 0x57fd74 | if ((register, 0x108, 1)) goto (ram, 0x57fd44, 1) |  | (ram, 0x57fd44, 1), (register, 0x108, 1) | inferred |
| 55 | 0x57fd78 | (register, 0x4040, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4040, 4) | (const, 0xffffffff, 4) | inferred |
| 56 | 0x57fd7c | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x782, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x782, 4) | inferred |
| 57 | 0x57fd7c | (register, 0x4040, 4) = phi((unique, 0x49a00, 4), (register, 0x4040, 4), (unique, 0x49a00, 4), (unique, 0x49a00, 4)) | (register, 0x4040, 4) | (unique, 0x49a00, 4), (register, 0x4040, 4), (unique, 0x49a00, 4), ... | inferred |
| 58 | 0x57fd80 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 59 | 0x57fd80 | (unique, 0x3cc00, 4) = copy((const, 0xffffffff, 4)) | (unique, 0x3cc00, 4) | (const, 0xffffffff, 4) | inferred |
| 60 | 0x57fd80 | (unique, 0x3cc00, 4) = phi((register, 0x4040, 4), (unique, 0x3cc00, 4)) | (unique, 0x3cc00, 4) | (register, 0x4040, 4), (unique, 0x3cc00, 4) | inferred |
| 61 | 0x57fd84 | (unique, 0x30c00, 1) = int_sless((unique, 0x3cc00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x3cc00, 4), (const, 0x0, 4) | inferred |
| 62 | 0x57fd84 | if ((unique, 0x30c00, 1)) goto (ram, 0x57fec4, 1) |  | (ram, 0x57fec4, 1), (unique, 0x30c00, 1) | inferred |
| 63 | 0x57fd88 | (register, 0x4040, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4040, 8) | (register, 0x4008, 1) | inferred |
| 64 | 0x57fd88 | (register, 0x4040, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4040, 8) | (register, 0x4008, 1) | inferred |
| 65 | 0x57fd88 | (register, 0x4040, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4040, 8) | (register, 0x4008, 1) | inferred |
| 66 | 0x57fd88 | (register, 0x4040, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4040, 8) | (register, 0x4008, 1) | inferred |
| 67 | 0x57fd88 | (register, 0x4040, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4040, 8) | (register, 0x4008, 1) | inferred |
| 68 | 0x57fd88 | (register, 0x4040, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4040, 8) | (register, 0x4008, 1) | inferred |
| 69 | 0x57fd88 | (register, 0x4040, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4040, 8) | (register, 0x4008, 1) | inferred |
| 70 | 0x57fd88 | (register, 0x4040, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4040, 8) | (register, 0x4008, 1) | inferred |
| 71 | 0x57fd88 | (register, 0x4040, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4040, 8) | (register, 0x4008, 1) | inferred |
| 72 | 0x57fd88 | (register, 0x4040, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4040, 8) | (register, 0x4008, 1) | inferred |
| 73 | 0x57fd88 | (register, 0x4040, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4040, 8) | (register, 0x4008, 1) | inferred |
| 74 | 0x57fd88 | (register, 0x4040, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4040, 8) | (register, 0x4008, 1) | inferred |
| 75 | 0x57fd88 | (register, 0x4040, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4040, 8) | (register, 0x4008, 1) | inferred |
| 76 | 0x57fd88 | (register, 0x4040, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4040, 8) | (register, 0x4008, 1) | inferred |
| 77 | 0x57fd88 | (register, 0x4040, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4040, 8) | (register, 0x4008, 1) | inferred |
| 78 | 0x57fd9c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100004cc, 8) | exact |
| 79 | 0x57fd9c | (unique, 0x10000184, 8) = ptrsub((const, 0x0, 8), (const, 0xcac5b4, 8)) | (unique, 0x10000184, 8) | (const, 0x0, 8), (const, 0xcac5b4, 8) | inferred |
| 80 | 0x57fd9c | (unique, 0xe300, 8) = ptradd((unique, 0x10000184, 8), (register, 0x4040, 8), (const, 0x3c, 8)) | (unique, 0xe300, 8) | (unique, 0x10000184, 8), (register, 0x4040, 8), (const, 0x3c, 8) | inferred |
| 81 | 0x57fd9c | (unique, 0x100004cc, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100004cc, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 82 | 0x57fda0 | (register, 0x108, 1) = int_notequal((unique, 0x3cc00, 4), (unique, 0x49a00, 4)) | (register, 0x108, 1) | (unique, 0x3cc00, 4), (unique, 0x49a00, 4) | inferred |
| 83 | 0x57fda4 | if ((register, 0x108, 1)) goto (ram, 0x57fecc, 1) |  | (ram, 0x57fecc, 1), (register, 0x108, 1) | inferred |
| 84 | 0x57fdb0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 85 | 0x57fdb0 | (unique, 0x1000018c, 8) = ptrsub((const, 0x0, 8), (const, 0xcac5b4, 8)) | (unique, 0x1000018c, 8) | (const, 0x0, 8), (const, 0xcac5b4, 8) | inferred |
| 86 | 0x57fdb0 | (unique, 0x1000035c, 8) = ptradd((unique, 0x1000018c, 8), (register, 0x4040, 8), (const, 0x3c, 8)) | (unique, 0x1000035c, 8) | (unique, 0x1000018c, 8), (register, 0x4040, 8), (const, 0x3c, 8) | inferred |
| 87 | 0x57fdb0 | (unique, 0x10000364, 8) = ptrsub((unique, 0x1000035c, 8), (const, 0x0, 8)) | (unique, 0x10000364, 8) | (unique, 0x1000035c, 8), (const, 0x0, 8) | inferred |
| 88 | 0x57fdb0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000364, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000364, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 89 | 0x57fdb4 | (register, 0x108, 1) = int_notequal((unique, 0x3cc00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x3cc00, 4), (unique, 0x48f00, 4) | inferred |
| 90 | 0x57fdb8 | if ((register, 0x108, 1)) goto (ram, 0x57fecc, 1) |  | (ram, 0x57fecc, 1), (register, 0x108, 1) | inferred |
| 91 | 0x57fdc4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 92 | 0x57fdc4 | (unique, 0x1000019c, 8) = ptrsub((const, 0x0, 8), (const, 0xcac5b4, 8)) | (unique, 0x1000019c, 8) | (const, 0x0, 8), (const, 0xcac5b4, 8) | inferred |
| 93 | 0x57fdc4 | (unique, 0x10000374, 8) = ptradd((unique, 0x1000019c, 8), (register, 0x4040, 8), (const, 0x3c, 8)) | (unique, 0x10000374, 8) | (unique, 0x1000019c, 8), (register, 0x4040, 8), (const, 0x3c, 8) | inferred |
| 94 | 0x57fdc4 | (unique, 0x1000037c, 8) = ptrsub((unique, 0x10000374, 8), (const, 0x0, 8)) | (unique, 0x1000037c, 8) | (unique, 0x10000374, 8), (const, 0x0, 8) | inferred |
| 95 | 0x57fdc4 | (unique, 0xc000, 8) = ptradd((unique, 0x1000037c, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000037c, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 96 | 0x57fdc8 | (register, 0x108, 1) = int_notequal((unique, 0x3cc00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x3cc00, 4), (unique, 0x48f00, 4) | inferred |
| 97 | 0x57fdcc | if ((register, 0x108, 1)) goto (ram, 0x57fecc, 1) |  | (ram, 0x57fecc, 1), (register, 0x108, 1) | inferred |
| 98 | 0x57fdd8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 99 | 0x57fdd8 | (unique, 0x100001ac, 8) = ptrsub((const, 0x0, 8), (const, 0xcac5b4, 8)) | (unique, 0x100001ac, 8) | (const, 0x0, 8), (const, 0xcac5b4, 8) | inferred |
| 100 | 0x57fdd8 | (unique, 0x1000038c, 8) = ptradd((unique, 0x100001ac, 8), (register, 0x4040, 8), (const, 0x3c, 8)) | (unique, 0x1000038c, 8) | (unique, 0x100001ac, 8), (register, 0x4040, 8), (const, 0x3c, 8) | inferred |
| 101 | 0x57fdd8 | (unique, 0x10000394, 8) = ptrsub((unique, 0x1000038c, 8), (const, 0x0, 8)) | (unique, 0x10000394, 8) | (unique, 0x1000038c, 8), (const, 0x0, 8) | inferred |
| 102 | 0x57fdd8 | (unique, 0xc000, 8) = ptradd((unique, 0x10000394, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000394, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 103 | 0x57fddc | (register, 0x108, 1) = int_notequal((unique, 0x3cc00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x3cc00, 4), (unique, 0x48f00, 4) | inferred |
| 104 | 0x57fde0 | if ((register, 0x108, 1)) goto (ram, 0x57fecc, 1) |  | (ram, 0x57fecc, 1), (register, 0x108, 1) | inferred |
| 105 | 0x57fdec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 106 | 0x57fdec | (unique, 0x100001bc, 8) = ptrsub((const, 0x0, 8), (const, 0xcac5b4, 8)) | (unique, 0x100001bc, 8) | (const, 0x0, 8), (const, 0xcac5b4, 8) | inferred |
| 107 | 0x57fdec | (unique, 0x100003a4, 8) = ptradd((unique, 0x100001bc, 8), (register, 0x4040, 8), (const, 0x3c, 8)) | (unique, 0x100003a4, 8) | (unique, 0x100001bc, 8), (register, 0x4040, 8), (const, 0x3c, 8) | inferred |
| 108 | 0x57fdec | (unique, 0x100003ac, 8) = ptrsub((unique, 0x100003a4, 8), (const, 0x0, 8)) | (unique, 0x100003ac, 8) | (unique, 0x100003a4, 8), (const, 0x0, 8) | inferred |
| 109 | 0x57fdec | (unique, 0xc000, 8) = ptradd((unique, 0x100003ac, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003ac, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 110 | 0x57fdf0 | (register, 0x108, 1) = int_notequal((unique, 0x3cc00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x3cc00, 4), (unique, 0x48f00, 4) | inferred |
| 111 | 0x57fdf4 | if ((register, 0x108, 1)) goto (ram, 0x57fecc, 1) |  | (ram, 0x57fecc, 1), (register, 0x108, 1) | inferred |
| 112 | 0x57fe00 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 113 | 0x57fe00 | (unique, 0x100001cc, 8) = ptrsub((const, 0x0, 8), (const, 0xcac5b4, 8)) | (unique, 0x100001cc, 8) | (const, 0x0, 8), (const, 0xcac5b4, 8) | inferred |
| 114 | 0x57fe00 | (unique, 0x100003bc, 8) = ptradd((unique, 0x100001cc, 8), (register, 0x4040, 8), (const, 0x3c, 8)) | (unique, 0x100003bc, 8) | (unique, 0x100001cc, 8), (register, 0x4040, 8), (const, 0x3c, 8) | inferred |
| 115 | 0x57fe00 | (unique, 0x100003c4, 8) = ptrsub((unique, 0x100003bc, 8), (const, 0x0, 8)) | (unique, 0x100003c4, 8) | (unique, 0x100003bc, 8), (const, 0x0, 8) | inferred |
| 116 | 0x57fe00 | (unique, 0xc000, 8) = ptradd((unique, 0x100003c4, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003c4, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 117 | 0x57fe04 | (register, 0x108, 1) = int_notequal((unique, 0x3cc00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x3cc00, 4), (unique, 0x48f00, 4) | inferred |
| 118 | 0x57fe08 | if ((register, 0x108, 1)) goto (ram, 0x57fecc, 1) |  | (ram, 0x57fecc, 1), (register, 0x108, 1) | inferred |
| 119 | 0x57fe14 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 120 | 0x57fe14 | (unique, 0x100001dc, 8) = ptrsub((const, 0x0, 8), (const, 0xcac5b4, 8)) | (unique, 0x100001dc, 8) | (const, 0x0, 8), (const, 0xcac5b4, 8) | inferred |
| 121 | 0x57fe14 | (unique, 0x100003d4, 8) = ptradd((unique, 0x100001dc, 8), (register, 0x4040, 8), (const, 0x3c, 8)) | (unique, 0x100003d4, 8) | (unique, 0x100001dc, 8), (register, 0x4040, 8), (const, 0x3c, 8) | inferred |
| 122 | 0x57fe14 | (unique, 0x100003dc, 8) = ptrsub((unique, 0x100003d4, 8), (const, 0x0, 8)) | (unique, 0x100003dc, 8) | (unique, 0x100003d4, 8), (const, 0x0, 8) | inferred |
| 123 | 0x57fe14 | (unique, 0xc000, 8) = ptradd((unique, 0x100003dc, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003dc, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 124 | 0x57fe18 | (register, 0x108, 1) = int_notequal((unique, 0x3cc00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x3cc00, 4), (unique, 0x48f00, 4) | inferred |
| 125 | 0x57fe1c | if ((register, 0x108, 1)) goto (ram, 0x57fecc, 1) |  | (ram, 0x57fecc, 1), (register, 0x108, 1) | inferred |
| 126 | 0x57fe28 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 127 | 0x57fe28 | (unique, 0x100001ec, 8) = ptrsub((const, 0x0, 8), (const, 0xcac5b4, 8)) | (unique, 0x100001ec, 8) | (const, 0x0, 8), (const, 0xcac5b4, 8) | inferred |
| 128 | 0x57fe28 | (unique, 0x100003ec, 8) = ptradd((unique, 0x100001ec, 8), (register, 0x4040, 8), (const, 0x3c, 8)) | (unique, 0x100003ec, 8) | (unique, 0x100001ec, 8), (register, 0x4040, 8), (const, 0x3c, 8) | inferred |
| 129 | 0x57fe28 | (unique, 0x100003f4, 8) = ptrsub((unique, 0x100003ec, 8), (const, 0x0, 8)) | (unique, 0x100003f4, 8) | (unique, 0x100003ec, 8), (const, 0x0, 8) | inferred |
| 130 | 0x57fe28 | (unique, 0xc000, 8) = ptradd((unique, 0x100003f4, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003f4, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 131 | 0x57fe2c | (register, 0x108, 1) = int_notequal((unique, 0x3cc00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x3cc00, 4), (unique, 0x48f00, 4) | inferred |
| 132 | 0x57fe30 | if ((register, 0x108, 1)) goto (ram, 0x57fecc, 1) |  | (ram, 0x57fecc, 1), (register, 0x108, 1) | inferred |
| 133 | 0x57fe3c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 134 | 0x57fe3c | (unique, 0x100001fc, 8) = ptrsub((const, 0x0, 8), (const, 0xcac5b4, 8)) | (unique, 0x100001fc, 8) | (const, 0x0, 8), (const, 0xcac5b4, 8) | inferred |
| 135 | 0x57fe3c | (unique, 0x10000404, 8) = ptradd((unique, 0x100001fc, 8), (register, 0x4040, 8), (const, 0x3c, 8)) | (unique, 0x10000404, 8) | (unique, 0x100001fc, 8), (register, 0x4040, 8), (const, 0x3c, 8) | inferred |
| 136 | 0x57fe3c | (unique, 0x1000040c, 8) = ptrsub((unique, 0x10000404, 8), (const, 0x0, 8)) | (unique, 0x1000040c, 8) | (unique, 0x10000404, 8), (const, 0x0, 8) | inferred |
| 137 | 0x57fe3c | (unique, 0xc000, 8) = ptradd((unique, 0x1000040c, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000040c, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 138 | 0x57fe40 | (register, 0x108, 1) = int_notequal((unique, 0x3cc00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x3cc00, 4), (unique, 0x48f00, 4) | inferred |
| 139 | 0x57fe44 | if ((register, 0x108, 1)) goto (ram, 0x57fecc, 1) |  | (ram, 0x57fecc, 1), (register, 0x108, 1) | inferred |
| 140 | 0x57fe50 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 141 | 0x57fe50 | (unique, 0x1000020c, 8) = ptrsub((const, 0x0, 8), (const, 0xcac5b4, 8)) | (unique, 0x1000020c, 8) | (const, 0x0, 8), (const, 0xcac5b4, 8) | inferred |
| 142 | 0x57fe50 | (unique, 0x1000041c, 8) = ptradd((unique, 0x1000020c, 8), (register, 0x4040, 8), (const, 0x3c, 8)) | (unique, 0x1000041c, 8) | (unique, 0x1000020c, 8), (register, 0x4040, 8), (const, 0x3c, 8) | inferred |
| 143 | 0x57fe50 | (unique, 0x10000424, 8) = ptrsub((unique, 0x1000041c, 8), (const, 0x0, 8)) | (unique, 0x10000424, 8) | (unique, 0x1000041c, 8), (const, 0x0, 8) | inferred |
| 144 | 0x57fe50 | (unique, 0xc000, 8) = ptradd((unique, 0x10000424, 8), (const, 0x9, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000424, 8), (const, 0x9, 8), (const, 0x4, 8) | inferred |
| 145 | 0x57fe54 | (register, 0x108, 1) = int_notequal((unique, 0x3cc00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x3cc00, 4), (unique, 0x48f00, 4) | inferred |
| 146 | 0x57fe58 | if ((register, 0x108, 1)) goto (ram, 0x57fecc, 1) |  | (ram, 0x57fecc, 1), (register, 0x108, 1) | inferred |
| 147 | 0x57fe64 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 148 | 0x57fe64 | (unique, 0x1000021c, 8) = ptrsub((const, 0x0, 8), (const, 0xcac5b4, 8)) | (unique, 0x1000021c, 8) | (const, 0x0, 8), (const, 0xcac5b4, 8) | inferred |
| 149 | 0x57fe64 | (unique, 0x10000434, 8) = ptradd((unique, 0x1000021c, 8), (register, 0x4040, 8), (const, 0x3c, 8)) | (unique, 0x10000434, 8) | (unique, 0x1000021c, 8), (register, 0x4040, 8), (const, 0x3c, 8) | inferred |
| 150 | 0x57fe64 | (unique, 0x1000043c, 8) = ptrsub((unique, 0x10000434, 8), (const, 0x0, 8)) | (unique, 0x1000043c, 8) | (unique, 0x10000434, 8), (const, 0x0, 8) | inferred |
| 151 | 0x57fe64 | (unique, 0xc000, 8) = ptradd((unique, 0x1000043c, 8), (const, 0xa, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000043c, 8), (const, 0xa, 8), (const, 0x4, 8) | inferred |
| 152 | 0x57fe68 | (register, 0x108, 1) = int_notequal((unique, 0x3cc00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x3cc00, 4), (unique, 0x48f00, 4) | inferred |
| 153 | 0x57fe6c | if ((register, 0x108, 1)) goto (ram, 0x57fecc, 1) |  | (ram, 0x57fecc, 1), (register, 0x108, 1) | inferred |
| 154 | 0x57fe78 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 155 | 0x57fe78 | (unique, 0x1000022c, 8) = ptrsub((const, 0x0, 8), (const, 0xcac5b4, 8)) | (unique, 0x1000022c, 8) | (const, 0x0, 8), (const, 0xcac5b4, 8) | inferred |
| 156 | 0x57fe78 | (unique, 0x1000044c, 8) = ptradd((unique, 0x1000022c, 8), (register, 0x4040, 8), (const, 0x3c, 8)) | (unique, 0x1000044c, 8) | (unique, 0x1000022c, 8), (register, 0x4040, 8), (const, 0x3c, 8) | inferred |
| 157 | 0x57fe78 | (unique, 0x10000454, 8) = ptrsub((unique, 0x1000044c, 8), (const, 0x0, 8)) | (unique, 0x10000454, 8) | (unique, 0x1000044c, 8), (const, 0x0, 8) | inferred |
| 158 | 0x57fe78 | (unique, 0xc000, 8) = ptradd((unique, 0x10000454, 8), (const, 0xb, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000454, 8), (const, 0xb, 8), (const, 0x4, 8) | inferred |
| 159 | 0x57fe7c | (register, 0x108, 1) = int_notequal((unique, 0x3cc00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x3cc00, 4), (unique, 0x48f00, 4) | inferred |
| 160 | 0x57fe80 | if ((register, 0x108, 1)) goto (ram, 0x57fecc, 1) |  | (ram, 0x57fecc, 1), (register, 0x108, 1) | inferred |
| 161 | 0x57fe8c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 162 | 0x57fe8c | (unique, 0x1000023c, 8) = ptrsub((const, 0x0, 8), (const, 0xcac5b4, 8)) | (unique, 0x1000023c, 8) | (const, 0x0, 8), (const, 0xcac5b4, 8) | inferred |
| 163 | 0x57fe8c | (unique, 0x10000464, 8) = ptradd((unique, 0x1000023c, 8), (register, 0x4040, 8), (const, 0x3c, 8)) | (unique, 0x10000464, 8) | (unique, 0x1000023c, 8), (register, 0x4040, 8), (const, 0x3c, 8) | inferred |
| 164 | 0x57fe8c | (unique, 0x1000046c, 8) = ptrsub((unique, 0x10000464, 8), (const, 0x0, 8)) | (unique, 0x1000046c, 8) | (unique, 0x10000464, 8), (const, 0x0, 8) | inferred |
| 165 | 0x57fe8c | (unique, 0xc000, 8) = ptradd((unique, 0x1000046c, 8), (const, 0xc, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000046c, 8), (const, 0xc, 8), (const, 0x4, 8) | inferred |
| 166 | 0x57fe90 | (register, 0x108, 1) = int_notequal((unique, 0x3cc00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x3cc00, 4), (unique, 0x48f00, 4) | inferred |
| 167 | 0x57fe94 | if ((register, 0x108, 1)) goto (ram, 0x57fecc, 1) |  | (ram, 0x57fecc, 1), (register, 0x108, 1) | inferred |
| 168 | 0x57fea0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 169 | 0x57fea0 | (unique, 0x1000024c, 8) = ptrsub((const, 0x0, 8), (const, 0xcac5b4, 8)) | (unique, 0x1000024c, 8) | (const, 0x0, 8), (const, 0xcac5b4, 8) | inferred |
| 170 | 0x57fea0 | (unique, 0x1000047c, 8) = ptradd((unique, 0x1000024c, 8), (register, 0x4040, 8), (const, 0x3c, 8)) | (unique, 0x1000047c, 8) | (unique, 0x1000024c, 8), (register, 0x4040, 8), (const, 0x3c, 8) | inferred |
| 171 | 0x57fea0 | (unique, 0x10000484, 8) = ptrsub((unique, 0x1000047c, 8), (const, 0x0, 8)) | (unique, 0x10000484, 8) | (unique, 0x1000047c, 8), (const, 0x0, 8) | inferred |
| 172 | 0x57fea0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000484, 8), (const, 0xd, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000484, 8), (const, 0xd, 8), (const, 0x4, 8) | inferred |
| 173 | 0x57fea4 | (register, 0x108, 1) = int_notequal((unique, 0x3cc00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x3cc00, 4), (unique, 0x48f00, 4) | inferred |
| 174 | 0x57fea8 | if ((register, 0x108, 1)) goto (ram, 0x57fecc, 1) |  | (ram, 0x57fecc, 1), (register, 0x108, 1) | inferred |
| 175 | 0x57feb4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 176 | 0x57feb4 | (unique, 0x1000025c, 8) = ptrsub((const, 0x0, 8), (const, 0xcac5b4, 8)) | (unique, 0x1000025c, 8) | (const, 0x0, 8), (const, 0xcac5b4, 8) | inferred |
| 177 | 0x57feb4 | (unique, 0x10000494, 8) = ptradd((unique, 0x1000025c, 8), (register, 0x4040, 8), (const, 0x3c, 8)) | (unique, 0x10000494, 8) | (unique, 0x1000025c, 8), (register, 0x4040, 8), (const, 0x3c, 8) | inferred |
| 178 | 0x57feb4 | (unique, 0x1000049c, 8) = ptrsub((unique, 0x10000494, 8), (const, 0x0, 8)) | (unique, 0x1000049c, 8) | (unique, 0x10000494, 8), (const, 0x0, 8) | inferred |
| 179 | 0x57feb4 | (unique, 0xc000, 8) = ptradd((unique, 0x1000049c, 8), (const, 0xe, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000049c, 8), (const, 0xe, 8), (const, 0x4, 8) | inferred |
| 180 | 0x57feb8 | (register, 0x108, 1) = int_notequal((unique, 0x3cc00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x3cc00, 4), (unique, 0x48f00, 4) | inferred |
| 181 | 0x57febc | if ((register, 0x108, 1)) goto (ram, 0x57fecc, 1) |  | (ram, 0x57fecc, 1), (register, 0x108, 1) | inferred |
| 182 | 0x57fec4 | (register, 0x108, 1) = int_notequal((unique, 0x3cc00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x3cc00, 4), (const, 0xffffffff, 4) | inferred |
| 183 | 0x57fec8 | if ((register, 0x108, 1)) goto (ram, 0x580090, 1) |  | (ram, 0x580090, 1), (register, 0x108, 1) | inferred |
| 184 | 0x57fed0 | (unique, 0x31500, 1) = int_equal((register, 0x4008, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4008, 1), (const, 0x0, 1) | inferred |
| 185 | 0x57fed0 | if ((unique, 0x31500, 1)) goto (ram, 0x57ff54, 1) |  | (ram, 0x57ff54, 1), (unique, 0x31500, 1) | inferred |
| 186 | 0x57fedc | (register, 0x4000, 1) = (ram, 0x330320, 8)((const, 0x3f19999a, 4)) | (register, 0x4000, 1) | (ram, 0x330320, 8), (const, 0x3f19999a, 4) | inferred |
| 187 | 0x57fedc | (ram, 0xcaba00, 1) = indirect((ram, 0xcaba00, 1), (const, 0x191, 4)) | (ram, 0xcaba00, 1) | (ram, 0xcaba00, 1), (const, 0x191, 4) | inferred |
| 188 | 0x57fedc | (ram, 0xcaba01, 1) = indirect((ram, 0xcaba01, 1), (const, 0x191, 4)) | (ram, 0xcaba01, 1) | (ram, 0xcaba01, 1), (const, 0x191, 4) | inferred |
| 189 | 0x57fedc | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x191, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x191, 4) | inferred |
| 190 | 0x57fedc | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x191, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x191, 4) | inferred |
| 191 | 0x57fedc | (unique, 0x10000554, 1) = copy((ram, 0xcbbc1a, 1)) | (unique, 0x10000554, 1) | (ram, 0xcbbc1a, 1) | inferred |
| 192 | 0x57fee8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 193 | 0x57fee8 | if ((unique, 0x31500, 1)) goto (ram, 0x580090, 1) |  | (ram, 0x580090, 1), (unique, 0x31500, 1) | inferred |
| 194 | 0x57fef8 | (unique, 0x31300, 1) = int_notequal((ram, 0xcc2418, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0xcc2418, 4), (const, 0x0, 4) | inferred |
| 195 | 0x57fef8 | if ((unique, 0x31300, 1)) goto (ram, 0x580090, 1) |  | (ram, 0x580090, 1), (unique, 0x31300, 1) | inferred |
| 196 | 0x57ff10 | (register, 0x4000, 1) = (ram, 0x31c5c0, 8)((const, 0x10, 4), (const, 0x3, 4)) | (register, 0x4000, 1) | (ram, 0x31c5c0, 8), (const, 0x10, 4), (const, 0x3, 4) | inferred |
| 197 | 0x57ff10 | (ram, 0xcaba00, 1) = indirect((ram, 0xcaba00, 1), (const, 0x1aa, 4)) | (ram, 0xcaba00, 1) | (ram, 0xcaba00, 1), (const, 0x1aa, 4) | inferred |
| 198 | 0x57ff10 | (ram, 0xcaba01, 1) = indirect((ram, 0xcaba01, 1), (const, 0x1aa, 4)) | (ram, 0xcaba01, 1) | (ram, 0xcaba01, 1), (const, 0x1aa, 4) | inferred |
| 199 | 0x57ff10 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x1aa, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x1aa, 4) | inferred |
| 200 | 0x57ff10 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1aa, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1aa, 4) | inferred |
| 201 | 0x57ff14 | if ((register, 0x4000, 1)) goto (ram, 0x57ff28, 1) |  | (ram, 0x57ff28, 1), (register, 0x4000, 1) | inferred |
| 202 | 0x57ff20 | (register, 0x4000, 1) = (ram, 0x31c5c0, 8)((const, 0x8, 4), (const, 0x3, 4)) | (register, 0x4000, 1) | (ram, 0x31c5c0, 8), (const, 0x8, 4), (const, 0x3, 4) | inferred |
| 203 | 0x57ff20 | (ram, 0xcaba00, 1) = indirect((ram, 0xcaba00, 1), (const, 0x1b5, 4)) | (ram, 0xcaba00, 1) | (ram, 0xcaba00, 1), (const, 0x1b5, 4) | inferred |
| 204 | 0x57ff20 | (ram, 0xcaba01, 1) = indirect((ram, 0xcaba01, 1), (const, 0x1b5, 4)) | (ram, 0xcaba01, 1) | (ram, 0xcaba01, 1), (const, 0x1b5, 4) | inferred |
| 205 | 0x57ff20 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x1b5, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x1b5, 4) | inferred |
| 206 | 0x57ff20 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1b5, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1b5, 4) | inferred |
| 207 | 0x57ff24 | if ((register, 0x4000, 1)) goto (ram, 0x57ff78, 1) |  | (ram, 0x57ff78, 1), (register, 0x4000, 1) | inferred |
| 208 | 0x57ff28 | (ram, 0xcaba00, 1) = phi((ram, 0xcaba00, 1), (ram, 0xcaba00, 1)) | (ram, 0xcaba00, 1) | (ram, 0xcaba00, 1), (ram, 0xcaba00, 1) | inferred |
| 209 | 0x57ff28 | (ram, 0xcaba01, 1) = phi((ram, 0xcaba01, 1), (ram, 0xcaba01, 1)) | (ram, 0xcaba01, 1) | (ram, 0xcaba01, 1), (ram, 0xcaba01, 1) | inferred |
| 210 | 0x57ff28 | (ram, 0xcbbc1a, 1) = phi((ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1) | inferred |
| 211 | 0x57ff28 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 212 | 0x57ff2c | (register, 0x4000, 1) = (ram, 0x330320, 8)((const, 0x3f000000, 4)) | (register, 0x4000, 1) | (ram, 0x330320, 8), (const, 0x3f000000, 4) | inferred |
| 213 | 0x57ff2c | (unique, 0x1000056f, 8) = int_zext((register, 0x4000, 1)) | (unique, 0x1000056f, 8) | (register, 0x4000, 1) | inferred |
| 214 | 0x57ff2c | (ram, 0xcaba00, 1) = indirect((ram, 0xcaba00, 1), (const, 0x1c1, 4)) | (ram, 0xcaba00, 1) | (ram, 0xcaba00, 1), (const, 0x1c1, 4) | inferred |
| 215 | 0x57ff2c | (ram, 0xcaba01, 1) = indirect((ram, 0xcaba01, 1), (const, 0x1c1, 4)) | (ram, 0xcaba01, 1) | (ram, 0xcaba01, 1), (const, 0x1c1, 4) | inferred |
| 216 | 0x57ff2c | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x1c1, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x1c1, 4) | inferred |
| 217 | 0x57ff2c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1c1, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1c1, 4) | inferred |
| 218 | 0x57ff2c | (register, 0x4000, 8) = cast((unique, 0x1000056f, 8)) | (register, 0x4000, 8) | (unique, 0x1000056f, 8) | inferred |
| 219 | 0x57ff34 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 220 | 0x57ff34 | if ((unique, 0x31500, 1)) goto (ram, 0x580000, 1) |  | (ram, 0x580000, 1), (unique, 0x31500, 1) | inferred |
| 221 | 0x57ff3c | (register, 0x4010, 8) = ptrsub((const, 0x0, 8), (const, 0x982650, 8)) | (register, 0x4010, 8) | (const, 0x0, 8), (const, 0x982650, 8) | inferred |
| 222 | 0x57ff40 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 223 | 0x57ff40 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 224 | 0x57ff40 | (ram, 0xcaba00, 1) = phi((ram, 0xcaba00, 1), (ram, 0xcaba00, 1)) | (ram, 0xcaba00, 1) | (ram, 0xcaba00, 1), (ram, 0xcaba00, 1) | inferred |
| 225 | 0x57ff40 | (ram, 0xcaba01, 1) = phi((ram, 0xcaba01, 1), (ram, 0xcaba01, 1)) | (ram, 0xcaba01, 1) | (ram, 0xcaba01, 1), (ram, 0xcaba01, 1) | inferred |
| 226 | 0x57ff40 | (ram, 0xcbbc1a, 1) = phi((ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1) | inferred |
| 227 | 0x57ff40 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 228 | 0x57ff44 | (register, 0x4000, 4) = (ram, 0x5806d8, 8)((register, 0x4000, 8), (register, 0x4008, 1), (register, 0x4010, 8)) | (register, 0x4000, 4) | (ram, 0x5806d8, 8), (register, 0x4000, 8), (register, 0x4008, 1), (... | inferred |
| 229 | 0x57ff44 | (ram, 0xcaba00, 1) = indirect((ram, 0xcaba00, 1), (const, 0x1cb, 4)) | (ram, 0xcaba00, 1) | (ram, 0xcaba00, 1), (const, 0x1cb, 4) | inferred |
| 230 | 0x57ff44 | (ram, 0xcaba01, 1) = indirect((ram, 0xcaba01, 1), (const, 0x1cb, 4)) | (ram, 0xcaba01, 1) | (ram, 0xcaba01, 1), (const, 0x1cb, 4) | inferred |
| 231 | 0x57ff44 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x1cb, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x1cb, 4) | inferred |
| 232 | 0x57ff44 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1cb, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1cb, 4) | inferred |
| 233 | 0x57ff48 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 234 | 0x57ff4c | if ((register, 0x108, 1)) goto (ram, 0x580090, 1) |  | (ram, 0x580090, 1), (register, 0x108, 1) | inferred |
| 235 | 0x57ff50 | branch((ram, 0x580000, 1)) |  | (ram, 0x580000, 1) | inferred |
| 236 | 0x57ff50 | (unique, 0x1000014c, 8) = copy((const, 0xffffffff, 8)) | (unique, 0x1000014c, 8) | (const, 0xffffffff, 8) | inferred |
| 237 | 0x57ff54 | (register, 0x4000, 1) = (ram, 0x330c50, 8)() | (register, 0x4000, 1) | (ram, 0x330c50, 8) | inferred |
| 238 | 0x57ff54 | (unique, 0x10000567, 8) = int_zext((register, 0x4000, 1)) | (unique, 0x10000567, 8) | (register, 0x4000, 1) | inferred |
| 239 | 0x57ff54 | (ram, 0xcaba00, 1) = indirect((ram, 0xcaba00, 1), (const, 0x2b3, 4)) | (ram, 0xcaba00, 1) | (ram, 0xcaba00, 1), (const, 0x2b3, 4) | inferred |
| 240 | 0x57ff54 | (ram, 0xcaba01, 1) = indirect((ram, 0xcaba01, 1), (const, 0x2b3, 4)) | (ram, 0xcaba01, 1) | (ram, 0xcaba01, 1), (const, 0x2b3, 4) | inferred |
| 241 | 0x57ff54 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x2b3, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x2b3, 4) | inferred |
| 242 | 0x57ff54 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x2b3, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x2b3, 4) | inferred |
| 243 | 0x57ff54 | (register, 0x4000, 8) = cast((unique, 0x10000567, 8)) | (register, 0x4000, 8) | (unique, 0x10000567, 8) | inferred |
| 244 | 0x57ff58 | if ((register, 0x4000, 1)) goto (ram, 0x57ff68, 1) |  | (ram, 0x57ff68, 1), (register, 0x4000, 1) | inferred |
| 245 | 0x57ff60 | (register, 0x4010, 8) = ptrsub((const, 0x0, 8), (const, 0x9825f0, 8)) | (register, 0x4010, 8) | (const, 0x0, 8), (const, 0x9825f0, 8) | inferred |
| 246 | 0x57ff64 | branch((ram, 0x57ff70, 1)) |  | (ram, 0x57ff70, 1) | inferred |
| 247 | 0x57ff6c | (register, 0x4010, 8) = ptrsub((const, 0x0, 8), (const, 0x982470, 8)) | (register, 0x4010, 8) | (const, 0x0, 8), (const, 0x982470, 8) | inferred |
| 248 | 0x57ff70 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 249 | 0x57ff70 | (register, 0x4008, 1) = copy((const, 0x0, 1)) | (register, 0x4008, 1) | (const, 0x0, 1) | inferred |
| 250 | 0x57ff74 | branch((ram, 0x5800a8, 1)) |  | (ram, 0x5800a8, 1) | inferred |
| 251 | 0x57ff80 | (register, 0x4000, 1) = (ram, 0x31c5c0, 8)((const, 0x0, 4), (const, 0x3, 4)) | (register, 0x4000, 1) | (ram, 0x31c5c0, 8), (const, 0x0, 4), (const, 0x3, 4) | inferred |
| 252 | 0x57ff80 | (ram, 0xcaba00, 1) = indirect((ram, 0xcaba00, 1), (const, 0x25e, 4)) | (ram, 0xcaba00, 1) | (ram, 0xcaba00, 1), (const, 0x25e, 4) | inferred |
| 253 | 0x57ff80 | (ram, 0xcaba01, 1) = indirect((ram, 0xcaba01, 1), (const, 0x25e, 4)) | (ram, 0xcaba01, 1) | (ram, 0xcaba01, 1), (const, 0x25e, 4) | inferred |
| 254 | 0x57ff80 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x25e, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x25e, 4) | inferred |
| 255 | 0x57ff80 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x25e, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x25e, 4) | inferred |
| 256 | 0x57ff84 | if ((unique, 0x10000140, 1)) goto (ram, 0x57ffd4, 1) |  | (ram, 0x57ffd4, 1), (unique, 0x10000140, 1) | inferred |
| 257 | 0x57ff84 | (unique, 0x10000140, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000140, 1) | (register, 0x4000, 1) | inferred |
| 258 | 0x57ff90 | (register, 0x4000, 1) = (ram, 0x31c5c0, 8)((const, 0x2, 4), (const, 0x3, 4)) | (register, 0x4000, 1) | (ram, 0x31c5c0, 8), (const, 0x2, 4), (const, 0x3, 4) | inferred |
| 259 | 0x57ff90 | (ram, 0xcaba00, 1) = indirect((ram, 0xcaba00, 1), (const, 0x269, 4)) | (ram, 0xcaba00, 1) | (ram, 0xcaba00, 1), (const, 0x269, 4) | inferred |
| 260 | 0x57ff90 | (ram, 0xcaba01, 1) = indirect((ram, 0xcaba01, 1), (const, 0x269, 4)) | (ram, 0xcaba01, 1) | (ram, 0xcaba01, 1), (const, 0x269, 4) | inferred |
| 261 | 0x57ff90 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x269, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x269, 4) | inferred |
| 262 | 0x57ff90 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x269, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x269, 4) | inferred |
| 263 | 0x57ff94 | if ((unique, 0x10000141, 1)) goto (ram, 0x57ffd4, 1) |  | (ram, 0x57ffd4, 1), (unique, 0x10000141, 1) | inferred |
| 264 | 0x57ff94 | (unique, 0x10000141, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000141, 1) | (register, 0x4000, 1) | inferred |
| 265 | 0x57ffa0 | (register, 0x4000, 1) = (ram, 0x31c5c0, 8)((const, 0xd, 4), (const, 0x3, 4)) | (register, 0x4000, 1) | (ram, 0x31c5c0, 8), (const, 0xd, 4), (const, 0x3, 4) | inferred |
| 266 | 0x57ffa0 | (ram, 0xcaba00, 1) = indirect((ram, 0xcaba00, 1), (const, 0x274, 4)) | (ram, 0xcaba00, 1) | (ram, 0xcaba00, 1), (const, 0x274, 4) | inferred |
| 267 | 0x57ffa0 | (ram, 0xcaba01, 1) = indirect((ram, 0xcaba01, 1), (const, 0x274, 4)) | (ram, 0xcaba01, 1) | (ram, 0xcaba01, 1), (const, 0x274, 4) | inferred |
| 268 | 0x57ffa0 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x274, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x274, 4) | inferred |
| 269 | 0x57ffa0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x274, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x274, 4) | inferred |
| 270 | 0x57ffa4 | if ((unique, 0x10000142, 1)) goto (ram, 0x57ffd4, 1) |  | (ram, 0x57ffd4, 1), (unique, 0x10000142, 1) | inferred |
| 271 | 0x57ffa4 | (unique, 0x10000142, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000142, 1) | (register, 0x4000, 1) | inferred |
| 272 | 0x57ffb0 | (register, 0x4000, 1) = (ram, 0x31c5c0, 8)((const, 0x6, 4), (const, 0x3, 4)) | (register, 0x4000, 1) | (ram, 0x31c5c0, 8), (const, 0x6, 4), (const, 0x3, 4) | inferred |
| 273 | 0x57ffb0 | (ram, 0xcaba00, 1) = indirect((ram, 0xcaba00, 1), (const, 0x281, 4)) | (ram, 0xcaba00, 1) | (ram, 0xcaba00, 1), (const, 0x281, 4) | inferred |
| 274 | 0x57ffb0 | (ram, 0xcaba01, 1) = indirect((ram, 0xcaba01, 1), (const, 0x281, 4)) | (ram, 0xcaba01, 1) | (ram, 0xcaba01, 1), (const, 0x281, 4) | inferred |
| 275 | 0x57ffb0 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x281, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x281, 4) | inferred |
| 276 | 0x57ffb0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x281, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x281, 4) | inferred |
| 277 | 0x57ffb4 | if ((unique, 0x10000143, 1)) goto (ram, 0x57ffd4, 1) |  | (ram, 0x57ffd4, 1), (unique, 0x10000143, 1) | inferred |
| 278 | 0x57ffb4 | (unique, 0x10000143, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000143, 1) | (register, 0x4000, 1) | inferred |
| 279 | 0x57ffc0 | (register, 0x4000, 1) = (ram, 0x31c5c0, 8)((const, 0xb, 4), (const, 0x3, 4)) | (register, 0x4000, 1) | (ram, 0x31c5c0, 8), (const, 0xb, 4), (const, 0x3, 4) | inferred |
| 280 | 0x57ffc0 | (ram, 0xcaba00, 1) = indirect((ram, 0xcaba00, 1), (const, 0x28c, 4)) | (ram, 0xcaba00, 1) | (ram, 0xcaba00, 1), (const, 0x28c, 4) | inferred |
| 281 | 0x57ffc0 | (ram, 0xcaba01, 1) = indirect((ram, 0xcaba01, 1), (const, 0x28c, 4)) | (ram, 0xcaba01, 1) | (ram, 0xcaba01, 1), (const, 0x28c, 4) | inferred |
| 282 | 0x57ffc0 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x28c, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x28c, 4) | inferred |
| 283 | 0x57ffc0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x28c, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x28c, 4) | inferred |
| 284 | 0x57ffc4 | if ((unique, 0x10000144, 1)) goto (ram, 0x57ffd4, 1) |  | (ram, 0x57ffd4, 1), (unique, 0x10000144, 1) | inferred |
| 285 | 0x57ffc4 | (unique, 0x10000144, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000144, 1) | (register, 0x4000, 1) | inferred |
| 286 | 0x57ffd0 | (ram, 0x31c5c0, 8)((const, 0x11, 4), (const, 0x3, 4)) |  | (ram, 0x31c5c0, 8), (const, 0x11, 4), (const, 0x3, 4) | inferred |
| 287 | 0x57ffd0 | (ram, 0xcaba00, 1) = indirect((ram, 0xcaba00, 1), (const, 0x297, 4)) | (ram, 0xcaba00, 1) | (ram, 0xcaba00, 1), (const, 0x297, 4) | inferred |
| 288 | 0x57ffd0 | (ram, 0xcaba01, 1) = indirect((ram, 0xcaba01, 1), (const, 0x297, 4)) | (ram, 0xcaba01, 1) | (ram, 0xcaba01, 1), (const, 0x297, 4) | inferred |
| 289 | 0x57ffd0 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x297, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x297, 4) | inferred |
| 290 | 0x57ffd0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x297, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x297, 4) | inferred |
| 291 | 0x57ffd4 | (ram, 0xcaba00, 1) = phi((ram, 0xcaba00, 1), (ram, 0xcaba00, 1), (ram, 0xcaba00, 1), (ram, 0xcaba00, 1), (ram, 0xcaba00, 1), (ram, 0xcaba00, 1)) | (ram, 0xcaba00, 1) | (ram, 0xcaba00, 1), (ram, 0xcaba00, 1), (ram, 0xcaba00, 1), (ram, 0... | inferred |
| 292 | 0x57ffd4 | (ram, 0xcaba01, 1) = phi((ram, 0xcaba01, 1), (ram, 0xcaba01, 1), (ram, 0xcaba01, 1), (ram, 0xcaba01, 1), (ram, 0xcaba01, 1), (ram, 0xcaba01, 1)) | (ram, 0xcaba01, 1) | (ram, 0xcaba01, 1), (ram, 0xcaba01, 1), (ram, 0xcaba01, 1), (ram, 0... | inferred |
| 293 | 0x57ffd4 | (ram, 0xcbbc1a, 1) = phi((ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0... | inferred |
| 294 | 0x57ffd4 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 295 | 0x57ffdc | (register, 0x4000, 1) = (ram, 0x31c5c0, 8)((const, 0x9, 4), (const, 0x3, 4)) | (register, 0x4000, 1) | (ram, 0x31c5c0, 8), (const, 0x9, 4), (const, 0x3, 4) | inferred |
| 296 | 0x57ffdc | (unique, 0x10000577, 8) = int_zext((register, 0x4000, 1)) | (unique, 0x10000577, 8) | (register, 0x4000, 1) | inferred |
| 297 | 0x57ffdc | (ram, 0xcaba00, 1) = indirect((ram, 0xcaba00, 1), (const, 0x29d, 4)) | (ram, 0xcaba00, 1) | (ram, 0xcaba00, 1), (const, 0x29d, 4) | inferred |
| 298 | 0x57ffdc | (ram, 0xcaba01, 1) = indirect((ram, 0xcaba01, 1), (const, 0x29d, 4)) | (ram, 0xcaba01, 1) | (ram, 0xcaba01, 1), (const, 0x29d, 4) | inferred |
| 299 | 0x57ffdc | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x29d, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x29d, 4) | inferred |
| 300 | 0x57ffdc | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x29d, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x29d, 4) | inferred |
| 301 | 0x57ffdc | (register, 0x4000, 8) = cast((unique, 0x10000577, 8)) | (register, 0x4000, 8) | (unique, 0x10000577, 8) | inferred |
| 302 | 0x57ffe0 | if ((register, 0x4000, 1)) goto (ram, 0x580000, 1) |  | (ram, 0x580000, 1), (register, 0x4000, 1) | inferred |
| 303 | 0x57ffe8 | (register, 0x4000, 1) = (ram, 0x330320, 8)((const, 0x3f000000, 4)) | (register, 0x4000, 1) | (ram, 0x330320, 8), (const, 0x3f000000, 4) | inferred |
| 304 | 0x57ffe8 | (unique, 0x1000057f, 8) = int_zext((register, 0x4000, 1)) | (unique, 0x1000057f, 8) | (register, 0x4000, 1) | inferred |
| 305 | 0x57ffe8 | (ram, 0xcaba00, 1) = indirect((ram, 0xcaba00, 1), (const, 0x2a9, 4)) | (ram, 0xcaba00, 1) | (ram, 0xcaba00, 1), (const, 0x2a9, 4) | inferred |
| 306 | 0x57ffe8 | (ram, 0xcaba01, 1) = indirect((ram, 0xcaba01, 1), (const, 0x2a9, 4)) | (ram, 0xcaba01, 1) | (ram, 0xcaba01, 1), (const, 0x2a9, 4) | inferred |
| 307 | 0x57ffe8 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x2a9, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x2a9, 4) | inferred |
| 308 | 0x57ffe8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x2a9, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x2a9, 4) | inferred |
| 309 | 0x57ffe8 | (register, 0x4000, 8) = cast((unique, 0x1000057f, 8)) | (register, 0x4000, 8) | (unique, 0x1000057f, 8) | inferred |
| 310 | 0x57fff0 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 311 | 0x57fff0 | if ((unique, 0x31500, 1)) goto (ram, 0x580000, 1) |  | (ram, 0x580000, 1), (unique, 0x31500, 1) | inferred |
| 312 | 0x57fff8 | (register, 0x4010, 8) = ptrsub((const, 0x0, 8), (const, 0x982710, 8)) | (register, 0x4010, 8) | (const, 0x0, 8), (const, 0x982710, 8) | inferred |
| 313 | 0x57fffc | branch((ram, 0x57ff40, 1)) |  | (ram, 0x57ff40, 1) | inferred |
| 314 | 0x580000 | (unique, 0x78c00, 4) = (register, 0x40a0, 4) - (const, 0x6, 4) | (unique, 0x78c00, 4) | (register, 0x40a0, 4), (const, 0x6, 4) | exact |
| 315 | 0x580000 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x1000014c, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x1000014c, 8), (register, 0x4000, ... | inferred |
| 316 | 0x580000 | (register, 0x40a0, 4) = int_zext((unique, 0x10000554, 1)) | (register, 0x40a0, 4) | (unique, 0x10000554, 1) | inferred |
| 317 | 0x580000 | (ram, 0xcaba00, 1) = phi((ram, 0xcaba00, 1), (ram, 0xcaba00, 1), (ram, 0xcaba00, 1), (ram, 0xcaba00, 1)) | (ram, 0xcaba00, 1) | (ram, 0xcaba00, 1), (ram, 0xcaba00, 1), (ram, 0xcaba00, 1), (ram, 0... | inferred |
| 318 | 0x580000 | (ram, 0xcaba01, 1) = phi((ram, 0xcaba01, 1), (ram, 0xcaba01, 1), (ram, 0xcaba01, 1), (ram, 0xcaba01, 1)) | (ram, 0xcaba01, 1) | (ram, 0xcaba01, 1), (ram, 0xcaba01, 1), (ram, 0xcaba01, 1), (ram, 0... | inferred |
| 319 | 0x580000 | (ram, 0xcbbc1a, 1) = phi((ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0... | inferred |
| 320 | 0x580000 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 321 | 0x580008 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x3, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x3, 4) | inferred |
| 322 | 0x580008 | if ((unique, 0x1d00, 1)) goto (ram, 0x58002c, 1) |  | (ram, 0x58002c, 1), (unique, 0x1d00, 1) | inferred |
| 323 | 0x580014 | (register, 0x4000, 1) = (ram, 0x330320, 8)((const, 0x3e99999a, 4)) | (register, 0x4000, 1) | (ram, 0x330320, 8), (const, 0x3e99999a, 4) | inferred |
| 324 | 0x580014 | (unique, 0x10000597, 8) = int_zext((register, 0x4000, 1)) | (unique, 0x10000597, 8) | (register, 0x4000, 1) | inferred |
| 325 | 0x580014 | (ram, 0xcaba00, 1) = indirect((ram, 0xcaba00, 1), (const, 0x1f0, 4)) | (ram, 0xcaba00, 1) | (ram, 0xcaba00, 1), (const, 0x1f0, 4) | inferred |
| 326 | 0x580014 | (ram, 0xcaba01, 1) = indirect((ram, 0xcaba01, 1), (const, 0x1f0, 4)) | (ram, 0xcaba01, 1) | (ram, 0xcaba01, 1), (const, 0x1f0, 4) | inferred |
| 327 | 0x580014 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x1f0, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x1f0, 4) | inferred |
| 328 | 0x580014 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1f0, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1f0, 4) | inferred |
| 329 | 0x580014 | (register, 0x4000, 8) = cast((unique, 0x10000597, 8)) | (register, 0x4000, 8) | (unique, 0x10000597, 8) | inferred |
| 330 | 0x58001c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 331 | 0x58001c | if ((unique, 0x31500, 1)) goto (ram, 0x58009c, 1) |  | (ram, 0x58009c, 1), (unique, 0x31500, 1) | inferred |
| 332 | 0x580024 | (register, 0x4010, 8) = ptrsub((const, 0x0, 8), (const, 0x982590, 8)) | (register, 0x4010, 8) | (const, 0x0, 8), (const, 0x982590, 8) | inferred |
| 333 | 0x580028 | branch((ram, 0x580080, 1)) |  | (ram, 0x580080, 1) | inferred |
| 334 | 0x58002c | (unique, 0x78c00, 4) = (register, 0x40a0, 4) - (const, 0x12, 4) | (unique, 0x78c00, 4) | (register, 0x40a0, 4), (const, 0x12, 4) | exact |
| 335 | 0x580034 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x3, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x3, 4) | inferred |
| 336 | 0x580034 | if ((unique, 0x1d00, 1)) goto (ram, 0x580058, 1) |  | (ram, 0x580058, 1), (unique, 0x1d00, 1) | inferred |
| 337 | 0x580040 | (register, 0x4000, 1) = (ram, 0x330320, 8)((const, 0x3e99999a, 4)) | (register, 0x4000, 1) | (ram, 0x330320, 8), (const, 0x3e99999a, 4) | inferred |
| 338 | 0x580040 | (unique, 0x1000058f, 8) = int_zext((register, 0x4000, 1)) | (unique, 0x1000058f, 8) | (register, 0x4000, 1) | inferred |
| 339 | 0x580040 | (ram, 0xcaba00, 1) = indirect((ram, 0xcaba00, 1), (const, 0x231, 4)) | (ram, 0xcaba00, 1) | (ram, 0xcaba00, 1), (const, 0x231, 4) | inferred |
| 340 | 0x580040 | (ram, 0xcaba01, 1) = indirect((ram, 0xcaba01, 1), (const, 0x231, 4)) | (ram, 0xcaba01, 1) | (ram, 0xcaba01, 1), (const, 0x231, 4) | inferred |
| 341 | 0x580040 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x231, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x231, 4) | inferred |
| 342 | 0x580040 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x231, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x231, 4) | inferred |
| 343 | 0x580040 | (register, 0x4000, 8) = cast((unique, 0x1000058f, 8)) | (register, 0x4000, 8) | (unique, 0x1000058f, 8) | inferred |
| 344 | 0x580048 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 345 | 0x580048 | if ((unique, 0x31500, 1)) goto (ram, 0x58009c, 1) |  | (ram, 0x58009c, 1), (unique, 0x31500, 1) | inferred |
| 346 | 0x580050 | (register, 0x4010, 8) = ptrsub((const, 0x0, 8), (const, 0x982530, 8)) | (register, 0x4010, 8) | (const, 0x0, 8), (const, 0x982530, 8) | inferred |
| 347 | 0x580054 | branch((ram, 0x580080, 1)) |  | (ram, 0x580080, 1) | inferred |
| 348 | 0x580058 | (unique, 0x78c00, 4) = (register, 0x40a0, 4) - (const, 0x3, 4) | (unique, 0x78c00, 4) | (register, 0x40a0, 4), (const, 0x3, 4) | exact |
| 349 | 0x580058 | (register, 0x40a0, 4) = int_zext((unique, 0x10000554, 1)) | (register, 0x40a0, 4) | (unique, 0x10000554, 1) | inferred |
| 350 | 0x58005c | (register, 0x105, 1) = int_less((const, 0x12, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x12, 4), (unique, 0x78c00, 4) | inferred |
| 351 | 0x580060 | if ((register, 0x105, 1)) goto (ram, 0x58009c, 1) |  | (ram, 0x58009c, 1), (register, 0x105, 1) | inferred |
| 352 | 0x58006c | (register, 0x4000, 1) = (ram, 0x330320, 8)((const, 0x3e99999a, 4)) | (register, 0x4000, 1) | (ram, 0x330320, 8), (const, 0x3e99999a, 4) | inferred |
| 353 | 0x58006c | (unique, 0x10000587, 8) = int_zext((register, 0x4000, 1)) | (unique, 0x10000587, 8) | (register, 0x4000, 1) | inferred |
| 354 | 0x58006c | (ram, 0xcaba00, 1) = indirect((ram, 0xcaba00, 1), (const, 0x250, 4)) | (ram, 0xcaba00, 1) | (ram, 0xcaba00, 1), (const, 0x250, 4) | inferred |
| 355 | 0x58006c | (ram, 0xcaba01, 1) = indirect((ram, 0xcaba01, 1), (const, 0x250, 4)) | (ram, 0xcaba01, 1) | (ram, 0xcaba01, 1), (const, 0x250, 4) | inferred |
| 356 | 0x58006c | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x250, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x250, 4) | inferred |
| 357 | 0x58006c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x250, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x250, 4) | inferred |
| 358 | 0x58006c | (register, 0x4000, 8) = cast((unique, 0x10000587, 8)) | (register, 0x4000, 8) | (unique, 0x10000587, 8) | inferred |
| 359 | 0x580074 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 360 | 0x580074 | if ((unique, 0x31500, 1)) goto (ram, 0x58009c, 1) |  | (ram, 0x58009c, 1), (unique, 0x31500, 1) | inferred |
| 361 | 0x58007c | (register, 0x4010, 8) = ptrsub((const, 0x0, 8), (const, 0x9825f0, 8)) | (register, 0x4010, 8) | (const, 0x0, 8), (const, 0x9825f0, 8) | inferred |
| 362 | 0x580080 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 363 | 0x580080 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 364 | 0x580080 | (ram, 0xcaba00, 1) = phi((ram, 0xcaba00, 1), (ram, 0xcaba00, 1), (ram, 0xcaba00, 1)) | (ram, 0xcaba00, 1) | (ram, 0xcaba00, 1), (ram, 0xcaba00, 1), (ram, 0xcaba00, 1) | inferred |
| 365 | 0x580080 | (ram, 0xcaba01, 1) = phi((ram, 0xcaba01, 1), (ram, 0xcaba01, 1), (ram, 0xcaba01, 1)) | (ram, 0xcaba01, 1) | (ram, 0xcaba01, 1), (ram, 0xcaba01, 1), (ram, 0xcaba01, 1) | inferred |
| 366 | 0x580080 | (ram, 0xcbbc1a, 1) = phi((ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1) | inferred |
| 367 | 0x580080 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 368 | 0x580084 | (register, 0x4000, 4) = (ram, 0x5806d8, 8)((register, 0x4000, 8), (register, 0x4008, 1), (register, 0x4010, 8)) | (register, 0x4000, 4) | (ram, 0x5806d8, 8), (register, 0x4000, 8), (register, 0x4008, 1), (... | inferred |
| 369 | 0x580084 | (unique, 0x1000059f, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x1000059f, 8) | (register, 0x4000, 4) | inferred |
| 370 | 0x580084 | (ram, 0xcaba00, 1) = indirect((ram, 0xcaba00, 1), (const, 0x1fb, 4)) | (ram, 0xcaba00, 1) | (ram, 0xcaba00, 1), (const, 0x1fb, 4) | inferred |
| 371 | 0x580084 | (ram, 0xcaba01, 1) = indirect((ram, 0xcaba01, 1), (const, 0x1fb, 4)) | (ram, 0xcaba01, 1) | (ram, 0xcaba01, 1), (const, 0x1fb, 4) | inferred |
| 372 | 0x580084 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x1fb, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x1fb, 4) | inferred |
| 373 | 0x580084 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1fb, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1fb, 4) | inferred |
| 374 | 0x580084 | (register, 0x4000, 8) = cast((unique, 0x1000059f, 8)) | (register, 0x4000, 8) | (unique, 0x1000059f, 8) | inferred |
| 375 | 0x580088 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 376 | 0x58008c | if ((register, 0x108, 1)) goto (ram, 0x58009c, 1) |  | (ram, 0x58009c, 1), (register, 0x108, 1) | inferred |
| 377 | 0x580090 | (ram, 0xcaba00, 1) = copy((ram, 0xcaba00, 1)) | (ram, 0xcaba00, 1) | (ram, 0xcaba00, 1) | inferred |
| 378 | 0x580090 | (ram, 0xcaba01, 1) = copy((ram, 0xcaba01, 1)) | (ram, 0xcaba01, 1) | (ram, 0xcaba01, 1) | inferred |
| 379 | 0x580090 | (ram, 0xcbbc1a, 1) = copy((ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1) | inferred |
| 380 | 0x580090 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 381 | 0x580098 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 382 | 0x580098 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 383 | 0x580098 | (ram, 0xcaba00, 1) = copy((ram, 0xcaba00, 1)) | (ram, 0xcaba00, 1) | (ram, 0xcaba00, 1) | inferred |
| 384 | 0x580098 | (ram, 0xcaba01, 1) = copy((ram, 0xcaba01, 1)) | (ram, 0xcaba01, 1) | (ram, 0xcaba01, 1) | inferred |
| 385 | 0x580098 | (ram, 0xcbbc1a, 1) = copy((ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1) | inferred |
| 386 | 0x580098 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 387 | 0x580098 | (register, 0x4000, 4) = copy((unique, 0x3cc00, 4)) | (register, 0x4000, 4) | (unique, 0x3cc00, 4) | inferred |
| 388 | 0x580098 | (ram, 0xcaba00, 1) = copy((ram, 0xcaba00, 1)) | (ram, 0xcaba00, 1) | (ram, 0xcaba00, 1) | inferred |
| 389 | 0x580098 | (ram, 0xcaba01, 1) = copy((ram, 0xcaba01, 1)) | (ram, 0xcaba01, 1) | (ram, 0xcaba01, 1) | inferred |
| 390 | 0x580098 | (ram, 0xcbbc1a, 1) = copy((ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1) | inferred |
| 391 | 0x580098 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 392 | 0x580098 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 393 | 0x580098 | (register, 0x4000, 4) = copy((unique, 0x3cc00, 4)) | (register, 0x4000, 4) | (unique, 0x3cc00, 4) | inferred |
| 394 | 0x580098 | (ram, 0xcaba00, 1) = copy((ram, 0xcaba00, 1)) | (ram, 0xcaba00, 1) | (ram, 0xcaba00, 1) | inferred |
| 395 | 0x580098 | (ram, 0xcaba01, 1) = copy((ram, 0xcaba01, 1)) | (ram, 0xcaba01, 1) | (ram, 0xcaba01, 1) | inferred |
| 396 | 0x580098 | (ram, 0xcbbc1a, 1) = copy((ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1) | inferred |
| 397 | 0x580098 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 398 | 0x580098 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 399 | 0x580098 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 400 | 0x580098 | (ram, 0xcaba00, 1) = copy((ram, 0xcaba00, 1)) | (ram, 0xcaba00, 1) | (ram, 0xcaba00, 1) | inferred |
| 401 | 0x580098 | (ram, 0xcaba01, 1) = copy((ram, 0xcaba01, 1)) | (ram, 0xcaba01, 1) | (ram, 0xcaba01, 1) | inferred |
| 402 | 0x580098 | (ram, 0xcbbc1a, 1) = copy((ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1) | inferred |
| 403 | 0x580098 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 404 | 0x580098 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 405 | 0x580098 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 406 | 0x580098 | (ram, 0xcaba00, 1) = copy((ram, 0xcaba00, 1)) | (ram, 0xcaba00, 1) | (ram, 0xcaba00, 1) | inferred |
| 407 | 0x580098 | (ram, 0xcaba01, 1) = copy((ram, 0xcaba01, 1)) | (ram, 0xcaba01, 1) | (ram, 0xcaba01, 1) | inferred |
| 408 | 0x580098 | (ram, 0xcbbc1a, 1) = copy((ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1) | inferred |
| 409 | 0x580098 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 410 | 0x580098 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 411 | 0x580098 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 412 | 0x580098 | (ram, 0xcaba00, 1) = copy((ram, 0xcaba00, 1)) | (ram, 0xcaba00, 1) | (ram, 0xcaba00, 1) | inferred |
| 413 | 0x580098 | (ram, 0xcaba01, 1) = copy((ram, 0xcaba01, 1)) | (ram, 0xcaba01, 1) | (ram, 0xcaba01, 1) | inferred |
| 414 | 0x580098 | (ram, 0xcbbc1a, 1) = copy((ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1) | inferred |
| 415 | 0x580098 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 416 | 0x580098 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 417 | 0x58009c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 418 | 0x58009c | (ram, 0xcaba00, 1) = phi((ram, 0xcaba00, 1), (ram, 0xcaba00, 1), (ram, 0xcaba00, 1), (ram, 0xcaba00, 1), (ram, 0xcaba00, 1)) | (ram, 0xcaba00, 1) | (ram, 0xcaba00, 1), (ram, 0xcaba00, 1), (ram, 0xcaba00, 1), (ram, 0... | inferred |
| 419 | 0x58009c | (ram, 0xcaba01, 1) = phi((ram, 0xcaba01, 1), (ram, 0xcaba01, 1), (ram, 0xcaba01, 1), (ram, 0xcaba01, 1), (ram, 0xcaba01, 1)) | (ram, 0xcaba01, 1) | (ram, 0xcaba01, 1), (ram, 0xcaba01, 1), (ram, 0xcaba01, 1), (ram, 0... | inferred |
| 420 | 0x58009c | (ram, 0xcbbc1a, 1) = phi((ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0... | inferred |
| 421 | 0x58009c | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 422 | 0x5800a0 | (register, 0x4010, 8) = ptrsub((const, 0x0, 8), (const, 0x982470, 8)) | (register, 0x4010, 8) | (const, 0x0, 8), (const, 0x982470, 8) | inferred |
| 423 | 0x5800a8 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 424 | 0x5800a8 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 425 | 0x5800a8 | (register, 0x4008, 1) = phi((register, 0x4008, 1), (register, 0x4008, 1)) | (register, 0x4008, 1) | (register, 0x4008, 1), (register, 0x4008, 1) | inferred |
| 426 | 0x5800a8 | (ram, 0xcaba00, 1) = phi((ram, 0xcaba00, 1), (ram, 0xcaba00, 1)) | (ram, 0xcaba00, 1) | (ram, 0xcaba00, 1), (ram, 0xcaba00, 1) | inferred |
| 427 | 0x5800a8 | (ram, 0xcaba01, 1) = phi((ram, 0xcaba01, 1), (ram, 0xcaba01, 1)) | (ram, 0xcaba01, 1) | (ram, 0xcaba01, 1), (ram, 0xcaba01, 1) | inferred |
| 428 | 0x5800a8 | (ram, 0xcbbc1a, 1) = phi((ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1) | inferred |
| 429 | 0x5800a8 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 430 | 0x5800b0 | (register, 0x4000, 4) = (ram, 0x5806d8, 8)((register, 0x4000, 8), (register, 0x4008, 1), (register, 0x4010, 8)) | (register, 0x4000, 4) | (ram, 0x5806d8, 8), (register, 0x4000, 8), (register, 0x4008, 1), (... | inferred |
| 431 | 0x5800b0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 432 | 0x5800b0 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 433 | 0x5800b0 | (ram, 0xcaba00, 1) = indirect((ram, 0xcaba00, 1), (const, 0x218, 4)) | (ram, 0xcaba00, 1) | (ram, 0xcaba00, 1), (const, 0x218, 4) | inferred |
| 434 | 0x5800b0 | (ram, 0xcaba00, 1) = copy((ram, 0xcaba00, 1)) | (ram, 0xcaba00, 1) | (ram, 0xcaba00, 1) | inferred |
| 435 | 0x5800b0 | (ram, 0xcaba01, 1) = indirect((ram, 0xcaba01, 1), (const, 0x218, 4)) | (ram, 0xcaba01, 1) | (ram, 0xcaba01, 1), (const, 0x218, 4) | inferred |
| 436 | 0x5800b0 | (ram, 0xcaba01, 1) = copy((ram, 0xcaba01, 1)) | (ram, 0xcaba01, 1) | (ram, 0xcaba01, 1) | inferred |
| 437 | 0x5800b0 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x218, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x218, 4) | inferred |
| 438 | 0x5800b0 | (ram, 0xcbbc1a, 1) = copy((ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1) | inferred |
| 439 | 0x5800b0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x218, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x218, 4) | inferred |
| 440 | 0x5800b0 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 69 | **Edges:** 108

```mermaid
flowchart TD
    BB0["Block 0\n0x57fcbc\n0x57fcdc"]
    BB1["Block 1\n0x57fd00\n0x57fd28"]
    BB2["Block 2\n0x57fce0\n0x57fce4"]
    BB3["Block 3\n0x57fd2c\n0x57fd3c"]
    BB4["Block 4\n0x57fd60\n0x57fd74"]
    BB5["Block 5\n0x57fd40\n0x57fd40"]
    BB6["Block 6\n0x57fd44\n0x57fd5c"]
    BB7["Block 7\n0x57fce8\n0x57fce8"]
    BB8["Block 8\n0x57fd78\n0x57fd78"]
    BB9["Block 9\n0x57fcec\n0x57fcfc"]
    BB10["Block 10\n0x57fd7c\n0x57fd80"]
    BB11["Block 11\n0x57fd80\n0x57fd80"]
    BB12["Block 12\n0x57fd80\n0x57fd84"]
    BB13["Block 13\n0x57fec4\n0x57fec8"]
    BB14["Block 14\n0x580090\n0x580098"]
    BB15["Block 15\n0x57fd88\n0x57fda4"]
    BB16["Block 16\n0x57fda8\n0x57fdb8"]
    BB17["Block 17\n0x57fdbc\n0x57fdcc"]
    BB18["Block 18\n0x57fdd0\n0x57fde0"]
    BB19["Block 19\n0x57fde4\n0x57fdf4"]
    BB20["Block 20\n0x57fdf8\n0x57fe08"]
    BB21["Block 21\n0x57fe0c\n0x57fe1c"]
    BB22["Block 22\n0x57fe20\n0x57fe30"]
    BB23["Block 23\n0x57fe34\n0x57fe44"]
    BB24["Block 24\n0x57fe48\n0x57fe58"]
    BB25["Block 25\n0x57fe5c\n0x57fe6c"]
    BB26["Block 26\n0x57fe70\n0x57fe80"]
    BB27["Block 27\n0x57fe84\n0x57fe94"]
    BB28["Block 28\n0x57fe98\n0x57fea8"]
    BB29["Block 29\n0x57feac\n0x57febc"]
    BB30["Block 30\n0x580090\n0x580098"]
    BB31["Block 31\n0x57fecc\n0x57fed0"]
    BB32["Block 32\n0x57ff54\n0x57ff58"]
    BB33["Block 33\n0x57ff68\n0x57ff6c"]
    BB34["Block 34\n0x57ff5c\n0x57ff64"]
    BB35["Block 35\n0x57ff70\n0x57ff74"]
    BB36["Block 36\n0x57fed4\n0x57fee8"]
    BB37["Block 37\n0x580090\n0x580098"]
    BB38["Block 38\n0x57feec\n0x57fef8"]
    BB39["Block 39\n0x580090\n0x580098"]
    BB40["Block 40\n0x57fefc\n0x57ff14"]
    BB41["Block 41\n0x57ff18\n0x57ff24"]
    BB42["Block 42\n0x57ff28\n0x57ff34"]
    BB43["Block 43\n0x57ff38\n0x57ff3c"]
    BB44["Block 44\n0x57ff78\n0x57ff84"]
    BB45["Block 45\n0x57ff88\n0x57ff94"]
    BB46["Block 46\n0x57ff98\n0x57ffa4"]
    BB47["Block 47\n0x57ffa8\n0x57ffb4"]
    BB48["Block 48\n0x57ffb8\n0x57ffc4"]
    BB49["Block 49\n0x57ffc8\n0x57ffd0"]
    BB50["Block 50\n0x57ffd4\n0x57ffe0"]
    BB51["Block 51\n0x57ffe4\n0x57fff0"]
    BB52["Block 52\n0x57fff4\n0x57fffc"]
    BB53["Block 53\n0x57ff40\n0x57ff4c"]
    BB54["Block 54\n0x580090\n0x580098"]
    BB55["Block 55\n0x57ff50\n0x57ff50"]
    BB56["Block 56\n0x580000\n0x580008"]
    BB57["Block 57\n0x58002c\n0x580034"]
    BB58["Block 58\n0x580058\n0x580060"]
    BB59["Block 59\n0x580064\n0x580074"]
    BB60["Block 60\n0x580078\n0x58007c"]
    BB61["Block 61\n0x580038\n0x580048"]
    BB62["Block 62\n0x58004c\n0x580054"]
    BB63["Block 63\n0x58000c\n0x58001c"]
    BB64["Block 64\n0x580020\n0x580028"]
    BB65["Block 65\n0x580080\n0x58008c"]
    BB66["Block 66\n0x580090\n0x580098"]
    BB67["Block 67\n0x58009c\n0x5800a4"]
    BB68["Block 68\n0x5800a8\n0x5800b0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB10
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB31
    BB13 -->|"branch true"| BB66
    BB15 -->|"branch false"| BB31
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB31
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB31
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB31
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB31
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB31
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB31
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB31
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB31
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB31
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB31
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB31
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB66
    BB31 -->|"branch false"| BB36
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB68
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB66
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB66
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB42
    BB41 -->|"branch false"| BB44
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB56
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB53
    BB44 -->|"branch false"| BB50
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB50
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB50
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB50
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB56
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB56
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB66
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB57
    BB56 -->|"branch true"| BB63
    BB57 -->|"branch false"| BB58
    BB57 -->|"branch true"| BB61
    BB58 -->|"branch false"| BB67
    BB58 -->|"branch true"| BB59
    BB59 -->|"branch false"| BB67
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB65
    BB61 -->|"branch false"| BB67
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB65
    BB63 -->|"branch false"| BB67
    BB63 -->|"branch true"| BB64
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"branch false"| BB67
    BB65 -->|"branch true"| BB66
    BB67 -->|"fallthrough"| BB68
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57fcbc | 0x57fcdc | 0 | 2 |
| 1 | 0x57fd00 | 0x57fd28 | 1 | 1 |
| 2 | 0x57fce0 | 0x57fce4 | 1 | 2 |
| 3 | 0x57fd2c | 0x57fd3c | 1 | 2 |
| 4 | 0x57fd60 | 0x57fd74 | 1 | 2 |
| 5 | 0x57fd40 | 0x57fd40 | 1 | 2 |
| 6 | 0x57fd44 | 0x57fd5c | 2 | 1 |
| 7 | 0x57fce8 | 0x57fce8 | 1 | 2 |
| 8 | 0x57fd78 | 0x57fd78 | 3 | 1 |
| 9 | 0x57fcec | 0x57fcfc | 1 | 1 |
| 10 | 0x57fd7c | 0x57fd80 | 4 | 2 |
| 11 | 0x57fd80 | 0x57fd80 | 1 | 1 |
| 12 | 0x57fd80 | 0x57fd84 | 2 | 2 |
| 13 | 0x57fec4 | 0x57fec8 | 1 | 2 |
| 14 | 0x580090 | 0x580098 | 1 | 0 |
| 15 | 0x57fd88 | 0x57fda4 | 1 | 2 |
| 16 | 0x57fda8 | 0x57fdb8 | 1 | 2 |
| 17 | 0x57fdbc | 0x57fdcc | 1 | 2 |
| 18 | 0x57fdd0 | 0x57fde0 | 1 | 2 |
| 19 | 0x57fde4 | 0x57fdf4 | 1 | 2 |
| 20 | 0x57fdf8 | 0x57fe08 | 1 | 2 |
| 21 | 0x57fe0c | 0x57fe1c | 1 | 2 |
| 22 | 0x57fe20 | 0x57fe30 | 1 | 2 |
| 23 | 0x57fe34 | 0x57fe44 | 1 | 2 |
| 24 | 0x57fe48 | 0x57fe58 | 1 | 2 |
| 25 | 0x57fe5c | 0x57fe6c | 1 | 2 |
| 26 | 0x57fe70 | 0x57fe80 | 1 | 2 |
| 27 | 0x57fe84 | 0x57fe94 | 1 | 2 |
| 28 | 0x57fe98 | 0x57fea8 | 1 | 2 |
| 29 | 0x57feac | 0x57febc | 1 | 2 |
| 30 | 0x580090 | 0x580098 | 1 | 0 |
| 31 | 0x57fecc | 0x57fed0 | 16 | 2 |
| 32 | 0x57ff54 | 0x57ff58 | 1 | 2 |
| 33 | 0x57ff68 | 0x57ff6c | 1 | 1 |
| 34 | 0x57ff5c | 0x57ff64 | 1 | 1 |
| 35 | 0x57ff70 | 0x57ff74 | 2 | 1 |
| 36 | 0x57fed4 | 0x57fee8 | 1 | 2 |
| 37 | 0x580090 | 0x580098 | 1 | 0 |
| 38 | 0x57feec | 0x57fef8 | 1 | 2 |
| 39 | 0x580090 | 0x580098 | 1 | 0 |
| 40 | 0x57fefc | 0x57ff14 | 1 | 2 |
| 41 | 0x57ff18 | 0x57ff24 | 1 | 2 |
| 42 | 0x57ff28 | 0x57ff34 | 2 | 2 |
| 43 | 0x57ff38 | 0x57ff3c | 1 | 1 |
| 44 | 0x57ff78 | 0x57ff84 | 1 | 2 |
| 45 | 0x57ff88 | 0x57ff94 | 1 | 2 |
| 46 | 0x57ff98 | 0x57ffa4 | 1 | 2 |
| 47 | 0x57ffa8 | 0x57ffb4 | 1 | 2 |
| 48 | 0x57ffb8 | 0x57ffc4 | 1 | 2 |
| 49 | 0x57ffc8 | 0x57ffd0 | 1 | 1 |
| 50 | 0x57ffd4 | 0x57ffe0 | 6 | 2 |
| 51 | 0x57ffe4 | 0x57fff0 | 1 | 2 |
| 52 | 0x57fff4 | 0x57fffc | 1 | 1 |
| 53 | 0x57ff40 | 0x57ff4c | 2 | 2 |
| 54 | 0x580090 | 0x580098 | 1 | 0 |
| 55 | 0x57ff50 | 0x57ff50 | 1 | 1 |
| 56 | 0x580000 | 0x580008 | 4 | 2 |
| 57 | 0x58002c | 0x580034 | 1 | 2 |
| 58 | 0x580058 | 0x580060 | 1 | 2 |
| 59 | 0x580064 | 0x580074 | 1 | 2 |
| 60 | 0x580078 | 0x58007c | 1 | 1 |
| 61 | 0x580038 | 0x580048 | 1 | 2 |
| 62 | 0x58004c | 0x580054 | 1 | 1 |
| 63 | 0x58000c | 0x58001c | 1 | 2 |
| 64 | 0x580020 | 0x580028 | 1 | 1 |
| 65 | 0x580080 | 0x58008c | 3 | 2 |
| 66 | 0x580090 | 0x580098 | 1 | 0 |
| 67 | 0x58009c | 0x5800a4 | 5 | 1 |
| 68 | 0x5800a8 | 0x5800b0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 63 | **Edges:** 106

```mermaid
flowchart TD
    BB0["Block 0\n0x57fcbc\n0x57fcdf"]
    BB1["Block 1\n0x57fce0\n0x57fce7"]
    BB2["Block 2\n0x57fce8\n0x57fceb"]
    BB3["Block 3\n0x57fcec\n0x57fcff"]
    BB4["Block 4\n0x57fd00\n0x57fd2b"]
    BB5["Block 5\n0x57fd2c\n0x57fd3f"]
    BB6["Block 6\n0x57fd40\n0x57fd43"]
    BB7["Block 7\n0x57fd44\n0x57fd5f"]
    BB8["Block 8\n0x57fd60\n0x57fd77"]
    BB9["Block 9\n0x57fd78\n0x57fd7b"]
    BB10["Block 10\n0x57fd7c\n0x57fd87"]
    BB11["Block 11\n0x57fd88\n0x57fda7"]
    BB12["Block 12\n0x57fda8\n0x57fdbb"]
    BB13["Block 13\n0x57fdbc\n0x57fdcf"]
    BB14["Block 14\n0x57fdd0\n0x57fde3"]
    BB15["Block 15\n0x57fde4\n0x57fdf7"]
    BB16["Block 16\n0x57fdf8\n0x57fe0b"]
    BB17["Block 17\n0x57fe0c\n0x57fe1f"]
    BB18["Block 18\n0x57fe20\n0x57fe33"]
    BB19["Block 19\n0x57fe34\n0x57fe47"]
    BB20["Block 20\n0x57fe48\n0x57fe5b"]
    BB21["Block 21\n0x57fe5c\n0x57fe6f"]
    BB22["Block 22\n0x57fe70\n0x57fe83"]
    BB23["Block 23\n0x57fe84\n0x57fe97"]
    BB24["Block 24\n0x57fe98\n0x57feab"]
    BB25["Block 25\n0x57feac\n0x57febf"]
    BB26["Block 26\n0x57fec0\n0x57fec3"]
    BB27["Block 27\n0x57fec4\n0x57fecb"]
    BB28["Block 28\n0x57fecc\n0x57fed3"]
    BB29["Block 29\n0x57fed4\n0x57feeb"]
    BB30["Block 30\n0x57feec\n0x57fefb"]
    BB31["Block 31\n0x57fefc\n0x57ff17"]
    BB32["Block 32\n0x57ff18\n0x57ff27"]
    BB33["Block 33\n0x57ff28\n0x57ff37"]
    BB34["Block 34\n0x57ff38\n0x57ff3f"]
    BB35["Block 35\n0x57ff40\n0x57ff4f"]
    BB36["Block 36\n0x57ff50\n0x57ff53"]
    BB37["Block 37\n0x57ff54\n0x57ff5b"]
    BB38["Block 38\n0x57ff5c\n0x57ff67"]
    BB39["Block 39\n0x57ff68\n0x57ff6f"]
    BB40["Block 40\n0x57ff70\n0x57ff77"]
    BB41["Block 41\n0x57ff78\n0x57ff87"]
    BB42["Block 42\n0x57ff88\n0x57ff97"]
    BB43["Block 43\n0x57ff98\n0x57ffa7"]
    BB44["Block 44\n0x57ffa8\n0x57ffb7"]
    BB45["Block 45\n0x57ffb8\n0x57ffc7"]
    BB46["Block 46\n0x57ffc8\n0x57ffd3"]
    BB47["Block 47\n0x57ffd4\n0x57ffe3"]
    BB48["Block 48\n0x57ffe4\n0x57fff3"]
    BB49["Block 49\n0x57fff4\n0x57ffff"]
    BB50["Block 50\n0x580000\n0x58000b"]
    BB51["Block 51\n0x58000c\n0x58001f"]
    BB52["Block 52\n0x580020\n0x58002b"]
    BB53["Block 53\n0x58002c\n0x580037"]
    BB54["Block 54\n0x580038\n0x58004b"]
    BB55["Block 55\n0x58004c\n0x580057"]
    BB56["Block 56\n0x580058\n0x580063"]
    BB57["Block 57\n0x580064\n0x580077"]
    BB58["Block 58\n0x580078\n0x58007f"]
    BB59["Block 59\n0x580080\n0x58008f"]
    BB60["Block 60\n0x580090\n0x58009b"]
    BB61["Block 61\n0x58009c\n0x5800a7"]
    BB62["Block 62\n0x5800a8\n0x5800b3"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB10
    BB4 -->|"UNCONDITIONAL JUMP"| BB10
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB10
    BB8 -->|"CONDITIONAL JUMP"| BB7
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB27
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB28
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB28
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB28
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB28
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB28
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB28
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB28
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB28
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB28
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB28
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB28
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB28
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB28
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB28
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB60
    BB27 -->|"CONDITIONAL JUMP"| BB60
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB37
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB60
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB60
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB41
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB50
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB60
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB50
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB40
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB62
    BB41 -->|"CONDITIONAL JUMP"| BB47
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB47
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB47
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB47
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB50
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB50
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB35
    BB50 -->|"CONDITIONAL JUMP"| BB53
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB61
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"UNCONDITIONAL JUMP"| BB59
    BB53 -->|"CONDITIONAL JUMP"| BB56
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB61
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"UNCONDITIONAL JUMP"| BB59
    BB56 -->|"CONDITIONAL JUMP"| BB61
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB61
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB61
    BB59 -->|"FALL THROUGH"| BB60
    BB61 -->|"FALL THROUGH"| BB62
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x57fcbc | 0x57fcdf | 9 |
| 1 | 0x57fce0 | 0x57fce7 | 2 |
| 2 | 0x57fce8 | 0x57fceb | 1 |
| 3 | 0x57fcec | 0x57fcff | 5 |
| 4 | 0x57fd00 | 0x57fd2b | 11 |
| 5 | 0x57fd2c | 0x57fd3f | 5 |
| 6 | 0x57fd40 | 0x57fd43 | 1 |
| 7 | 0x57fd44 | 0x57fd5f | 7 |
| 8 | 0x57fd60 | 0x57fd77 | 6 |
| 9 | 0x57fd78 | 0x57fd7b | 1 |
| 10 | 0x57fd7c | 0x57fd87 | 3 |
| 11 | 0x57fd88 | 0x57fda7 | 8 |
| 12 | 0x57fda8 | 0x57fdbb | 5 |
| 13 | 0x57fdbc | 0x57fdcf | 5 |
| 14 | 0x57fdd0 | 0x57fde3 | 5 |
| 15 | 0x57fde4 | 0x57fdf7 | 5 |
| 16 | 0x57fdf8 | 0x57fe0b | 5 |
| 17 | 0x57fe0c | 0x57fe1f | 5 |
| 18 | 0x57fe20 | 0x57fe33 | 5 |
| 19 | 0x57fe34 | 0x57fe47 | 5 |
| 20 | 0x57fe48 | 0x57fe5b | 5 |
| 21 | 0x57fe5c | 0x57fe6f | 5 |
| 22 | 0x57fe70 | 0x57fe83 | 5 |
| 23 | 0x57fe84 | 0x57fe97 | 5 |
| 24 | 0x57fe98 | 0x57feab | 5 |
| 25 | 0x57feac | 0x57febf | 5 |
| 26 | 0x57fec0 | 0x57fec3 | 1 |
| 27 | 0x57fec4 | 0x57fecb | 2 |
| 28 | 0x57fecc | 0x57fed3 | 2 |
| 29 | 0x57fed4 | 0x57feeb | 6 |
| 30 | 0x57feec | 0x57fefb | 4 |
| 31 | 0x57fefc | 0x57ff17 | 7 |
| 32 | 0x57ff18 | 0x57ff27 | 4 |
| 33 | 0x57ff28 | 0x57ff37 | 4 |
| 34 | 0x57ff38 | 0x57ff3f | 2 |
| 35 | 0x57ff40 | 0x57ff4f | 4 |
| 36 | 0x57ff50 | 0x57ff53 | 1 |
| 37 | 0x57ff54 | 0x57ff5b | 2 |
| 38 | 0x57ff5c | 0x57ff67 | 3 |
| 39 | 0x57ff68 | 0x57ff6f | 2 |
| 40 | 0x57ff70 | 0x57ff77 | 2 |
| 41 | 0x57ff78 | 0x57ff87 | 4 |
| 42 | 0x57ff88 | 0x57ff97 | 4 |
| 43 | 0x57ff98 | 0x57ffa7 | 4 |
| 44 | 0x57ffa8 | 0x57ffb7 | 4 |
| 45 | 0x57ffb8 | 0x57ffc7 | 4 |
| 46 | 0x57ffc8 | 0x57ffd3 | 3 |
| 47 | 0x57ffd4 | 0x57ffe3 | 4 |
| 48 | 0x57ffe4 | 0x57fff3 | 4 |
| 49 | 0x57fff4 | 0x57ffff | 3 |
| 50 | 0x580000 | 0x58000b | 3 |
| 51 | 0x58000c | 0x58001f | 5 |
| 52 | 0x580020 | 0x58002b | 3 |
| 53 | 0x58002c | 0x580037 | 3 |
| 54 | 0x580038 | 0x58004b | 5 |
| 55 | 0x58004c | 0x580057 | 3 |
| 56 | 0x580058 | 0x580063 | 3 |
| 57 | 0x580064 | 0x580077 | 5 |
| 58 | 0x580078 | 0x58007f | 2 |
| 59 | 0x580080 | 0x58008f | 4 |
| 60 | 0x580090 | 0x58009b | 3 |
| 61 | 0x58009c | 0x5800a7 | 3 |
| 62 | 0x5800a8 | 0x5800b3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 2 | 7 |
| 2 | 8 |
| 7 | 9 |
| 0 | 10 |
| 12 | 13 |
| 12 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 12 | 31 |
| 31 | 32 |
| 32 | 33 |
| 32 | 34 |
| 32 | 35 |
| 31 | 36 |
| 36 | 38 |
| 38 | 40 |
| 40 | 41 |
| 40 | 42 |
| 42 | 43 |
| 41 | 44 |
| 44 | 45 |
| 45 | 46 |
| 46 | 47 |
| 47 | 48 |
| 48 | 49 |
| 44 | 50 |
| 50 | 51 |
| 51 | 52 |
| 40 | 53 |
| 53 | 55 |
| 40 | 56 |
| 56 | 57 |
| 57 | 58 |
| 58 | 59 |
| 59 | 60 |
| 57 | 61 |
| 61 | 62 |
| 56 | 63 |
| 63 | 64 |
| 56 | 65 |
| 12 | 66 |
| 56 | 67 |
| 31 | 68 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Station | typedef Int8 char |
| parameter | this | CAERadioTrackManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x330320, 8) |
| call_arg | callee: (ram, 0x31c5c0, 8) |
| call_arg | callee: (ram, 0x31c5c0, 8) |
| call_arg | callee: (ram, 0x330320, 8) |
| call_arg | callee: (ram, 0x5806d8, 8) |
| call_arg | callee: (ram, 0x330c50, 8) |
| call_arg | callee: (ram, 0x31c5c0, 8) |
| call_arg | callee: (ram, 0x31c5c0, 8) |
| call_arg | callee: (ram, 0x31c5c0, 8) |
| call_arg | callee: (ram, 0x31c5c0, 8) |
| call_arg | callee: (ram, 0x31c5c0, 8) |
| call_arg | callee: (ram, 0x31c5c0, 8) |
| call_arg | callee: (ram, 0x31c5c0, 8) |
| call_arg | callee: (ram, 0x330320, 8) |
| call_arg | callee: (ram, 0x330320, 8) |
| call_arg | callee: (ram, 0x330320, 8) |
| call_arg | callee: (ram, 0x330320, 8) |
| call_arg | callee: (ram, 0x5806d8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x5806d8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ChooseDJBanterIndex["ChooseDJBanterIndex"]
    CheckForTrackConcatenation_caller["CheckForTrackConcatenation"]
    CheckForTrackConcatenation_caller --> ChooseDJBanterIndex
    ChooseTracksForStation_caller["ChooseTracksForStation"]
    ChooseTracksForStation_caller --> ChooseDJBanterIndex
    QueueUpTracksForStation_caller["QueueUpTracksForStation"]
    QueueUpTracksForStation_caller --> ChooseDJBanterIndex
    TrackRadioStation_caller["TrackRadioStation"]
    TrackRadioStation_caller --> ChooseDJBanterIndex
    ResolveProbability_callee["ResolveProbability"]
    ChooseDJBanterIndex -->|"call"| ResolveProbability_callee
    ForecastWeather_callee["ForecastWeather"]
    ChooseDJBanterIndex -->|"call"| ForecastWeather_callee
    ForecastWeather_callee["ForecastWeather"]
    ChooseDJBanterIndex -->|"call"| ForecastWeather_callee
    ResolveProbability_callee["ResolveProbability"]
    ChooseDJBanterIndex -->|"call"| ResolveProbability_callee
    ChooseDJBanterIndexFromList_callee["ChooseDJBanterIndexFromList"]
    ChooseDJBanterIndex -->|"call"| ChooseDJBanterIndexFromList_callee
    LaRiotsActiveHere_callee["LaRiotsActiveHere"]
    ChooseDJBanterIndex -->|"call"| LaRiotsActiveHere_callee
    ForecastWeather_callee["ForecastWeather"]
    ChooseDJBanterIndex -->|"call"| ForecastWeather_callee
    ForecastWeather_callee["ForecastWeather"]
    ChooseDJBanterIndex -->|"call"| ForecastWeather_callee
    ForecastWeather_callee["ForecastWeather"]
    ChooseDJBanterIndex -->|"call"| ForecastWeather_callee
    ForecastWeather_callee["ForecastWeather"]
    ChooseDJBanterIndex -->|"call"| ForecastWeather_callee
    ForecastWeather_callee["ForecastWeather"]
    ChooseDJBanterIndex -->|"call"| ForecastWeather_callee
    ForecastWeather_callee["ForecastWeather"]
    ChooseDJBanterIndex -->|"call"| ForecastWeather_callee
    ForecastWeather_callee["ForecastWeather"]
    ChooseDJBanterIndex -->|"call"| ForecastWeather_callee
    ResolveProbability_callee["ResolveProbability"]
    ChooseDJBanterIndex -->|"call"| ResolveProbability_callee
    ResolveProbability_callee["ResolveProbability"]
    ChooseDJBanterIndex -->|"call"| ResolveProbability_callee
    ResolveProbability_callee["ResolveProbability"]
    ChooseDJBanterIndex -->|"call"| ResolveProbability_callee
    ResolveProbability_callee["ResolveProbability"]
    ChooseDJBanterIndex -->|"call"| ResolveProbability_callee
    ChooseDJBanterIndexFromList_callee["ChooseDJBanterIndexFromList"]
    ChooseDJBanterIndex -->|"call"| ChooseDJBanterIndexFromList_callee
    ChooseDJBanterIndexFromList_callee["ChooseDJBanterIndexFromList"]
    ChooseDJBanterIndex -->|"call"| ChooseDJBanterIndexFromList_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CheckForTrackConcatenation` | `CAERadioTrackManager` | `0x57d524` |
| `ChooseTracksForStation` | `CAERadioTrackManager` | `0x57e638` |
| `QueueUpTracksForStation` | `CAERadioTrackManager` | `0x57ccc4` |
| `TrackRadioStation` | `CAERadioTrackManager` | `0x57defc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ResolveProbability` | `CAEAudioUtility` | `0x330320` | `0x57fedc` | No | Yes | ResolveProbability |
| `ForecastWeather` | `CWeather` | `0x31c5c0` | `0x57ff10` | No | Yes | ForecastWeather |
| `ForecastWeather` | `CWeather` | `0x31c5c0` | `0x57ff20` | No | Yes | ForecastWeather |
| `ResolveProbability` | `CAEAudioUtility` | `0x330320` | `0x57ff2c` | No | Yes | ResolveProbability |
| `ChooseDJBanterIndexFromList` | `CAERadioTrackManager` | `0x5806d8` | `0x57ff44` | No | No |  |
| `LaRiotsActiveHere` | `CGameLogic` | `0x330c50` | `0x57ff54` | No | Yes | LaRiotsActiveHere |
| `ForecastWeather` | `CWeather` | `0x31c5c0` | `0x57ff80` | No | Yes | ForecastWeather |
| `ForecastWeather` | `CWeather` | `0x31c5c0` | `0x57ff90` | No | Yes | ForecastWeather |
| `ForecastWeather` | `CWeather` | `0x31c5c0` | `0x57ffa0` | No | Yes | ForecastWeather |
| `ForecastWeather` | `CWeather` | `0x31c5c0` | `0x57ffb0` | No | Yes | ForecastWeather |
| `ForecastWeather` | `CWeather` | `0x31c5c0` | `0x57ffc0` | No | Yes | ForecastWeather |
| `ForecastWeather` | `CWeather` | `0x31c5c0` | `0x57ffd0` | No | Yes | ForecastWeather |
| `ForecastWeather` | `CWeather` | `0x31c5c0` | `0x57ffdc` | No | Yes | ForecastWeather |
| `ResolveProbability` | `CAEAudioUtility` | `0x330320` | `0x57ffe8` | No | Yes | ResolveProbability |
| `ResolveProbability` | `CAEAudioUtility` | `0x330320` | `0x580014` | No | Yes | ResolveProbability |
| `ResolveProbability` | `CAEAudioUtility` | `0x330320` | `0x580040` | No | Yes | ResolveProbability |
| `ResolveProbability` | `CAEAudioUtility` | `0x330320` | `0x58006c` | No | Yes | ResolveProbability |
| `ChooseDJBanterIndexFromList` | `CAERadioTrackManager` | `0x5806d8` | `0x580084` | No | No |  |
| `ChooseDJBanterIndexFromList` | `CAERadioTrackManager` | `0x5806d8` | `0x5800b0` | No | No |  |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876b60` | — | — | INDIRECTION | No | Yes |
| `0x8c89f0` | — | — | DATA | No | Yes |
| `0x57e564` | CAERadioTrackManager::TrackRadioStation | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57e5b8` | CAERadioTrackManager::TrackRadioStation | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57e794` | CAERadioTrackManager::ChooseTracksForStation | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57e83c` | CAERadioTrackManager::ChooseTracksForStation | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57e98c` | CAERadioTrackManager::ChooseTracksForStation | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57e9e0` | CAERadioTrackManager::ChooseTracksForStation | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d75c` | CAERadioTrackManager::CheckForTrackConcatenation | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d7b0` | CAERadioTrackManager::CheckForTrackConcatenation | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57e3a4` | CAERadioTrackManager::TrackRadioStation | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57e450` | CAERadioTrackManager::TrackRadioStation | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57cd5c` | CAERadioTrackManager::QueueUpTracksForStation | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAERadioTrackManager::ChooseDJBanterIndex | CAERadioTrackManager | WRITE | Yes | Yes |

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

