# Function: `SendTelemetry`

> **Qualified Name:** `Telemetry::SendTelemetry`

| Property | Value |
| -------- | ----- |
| **Address** | `0x46b950` |
| **Signature** | `void SendTelemetry(void)` |
| **Return Type** | `void` |
| **Namespace** | `Telemetry` |
| **Class** | `Telemetry` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 165 |
| **Body Range** | `0x46b950` .. `0x46bbe3` |

## Function Metadata

**Comment:**

Telemetry.cpp:224
DWARF DIE: 2f7505
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x46b950
 * Qualified namespace: Telemetry
 * Class / struct (namespace): Telemetry
 * Signature: void SendTelemetry(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: gettimeofday @ 0x3316c0 | <EXTERNAL>
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * CALLEE: TelemetryDataSend @ 0x32aaf0 | <EXTERNAL>
 * CALLEE: OS_SystemGetBuildinfo @ 0x323b50 | (global)
 * CALLEE: TelemetryDataFlush @ 0x320a70 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: /time.h/timeval
pack()
Structure timeval {
   0   __time_t   8   tv_sec   ""
   8   __suseconds_t    | /time.h/timeval
pack()
Structure timeval {
   0   __time_t   8   tv_sec   ""
   8   __suseconds_t   8   tv_usec   ""
}
Length: 16 Alignment: 8
 * TYPE: undefined8 | undefined8
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: char * | char
 * TYPE: long | long
 */

/* Telemetry.cpp:224
   DWARF DIE: 2f7505
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void Telemetry::SendTelemetry(void)

{
  int *piVar1;
  uint uVar2;
  undefined1[16] auVar3 [16];
  int *piVar4;
  int *piVar5;
  char *param2;
  char *param3;
  char *param4;
  uint param2_00;
  long lVar6;
  long lVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  undefined8 uVar28;
  timeval local_40;
  
                    /* Unresolved local var: uint timeInBackground@[???]
                       Unresolved local var: uint totalTime@[???]
                       Unresolved local var: int dayCount@[???]
                       Unresolved local var: int len@[???]
                       Unresolved local var: longlong currTime@[???]
                       Unresolved local var: longlong curTime@[???]
                       Unresolved local var: int index@[???]
                       Unresolved local var: char * device@[???] */
                    /* Begin: inline longlong getUnixTime(void)
                       Unresolved local var: timeval tv@[???] */
  gettimeofday(&local_40,(__timezone_ptr_t)0x0);
                    /* Begin: inline longlong getUnixTime(void)
                       Unresolved local var: timeval tv@[???] */
  gettimeofday(&local_40,(__timezone_ptr_t)0x0);
  auVar3 = SEXT816(local_40.tv_sec * 1000 - firstStartTime) * SEXT816(0x636ba875fd33dc87);
  iVar10 = (int)(auVar3._8_8_ >> 0x19) - (auVar3._12_4_ >> 0x1f);
  if (0x1d < iVar10) {
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: int i@[???] */
    param2_00 = (uint)(DailyUse[0x1d] +
                      DailyUse[0x1c] +
                      (int)DailyUse._96_8_ +
                      (int)DailyUse._80_8_ +
                      (int)DailyUse._64_8_ +
                      (int)DailyUse._48_8_ +
                      (int)DailyUse._32_8_ + (int)DailyUse._16_8_ + (int)DailyUse._0_8_ +
                      SUB84(DailyUse._96_8_,4) +
                      SUB84(DailyUse._80_8_,4) +
                      SUB84(DailyUse._64_8_,4) +
                      SUB84(DailyUse._48_8_,4) +
                      SUB84(DailyUse._32_8_,4) + SUB84(DailyUse._16_8_,4) + SUB84(DailyUse._0_8_,4)
                      + (int)DailyUse._104_8_ +
                        (int)DailyUse._88_8_ +
                        (int)DailyUse._72_8_ +
                        (int)DailyUse._56_8_ +
                        (int)DailyUse._40_8_ + (int)DailyUse._24_8_ + (int)DailyUse._8_8_ +
                        SUB84(DailyUse._104_8_,4) +
                        SUB84(DailyUse._88_8_,4) +
                        SUB84(DailyUse._72_8_,4) +
                        SUB84(DailyUse._56_8_,4) +
                        SUB84(DailyUse._40_8_,4) +
                        SUB84(DailyUse._24_8_,4) + SUB84(DailyUse._8_8_,4)) / 0x1e;
    uVar11 = (uint)(TimeInBackground[0x1d] +
                   TimeInBackground[0x1c] +
                   (int)TimeInBackground._96_8_ +
                   (int)TimeInBackground._80_8_ +
                   (int)TimeInBackground._64_8_ +
                   (int)TimeInBackground._48_8_ +
                   (int)TimeInBackground._32_8_ +
                   (int)TimeInBackground._16_8_ + (int)TimeInBackground._0_8_ +
                   SUB84(TimeInBackground._96_8_,4) +
                   SUB84(TimeInBackground._80_8_,4) +
                   SUB84(TimeInBackground._64_8_,4) +
                   SUB84(TimeInBackground._48_8_,4) +
                   SUB84(TimeInBackground._32_8_,4) +
                   SUB84(TimeInBackground._16_8_,4) + SUB84(TimeInBackground._0_8_,4) +
                   (int)TimeInBackground._104_8_ +
                   (int)TimeInBackground._88_8_ +
                   (int)TimeInBackground._72_8_ +
                   (int)TimeInBackground._56_8_ +
                   (int)TimeInBackground._40_8_ +
                   (int)TimeInBackground._24_8_ + (int)TimeInBackground._8_8_ +
                   SUB84(TimeInBackground._104_8_,4) +
                   SUB84(TimeInBackground._88_8_,4) +
                   SUB84(TimeInBackground._72_8_,4) +
                   SUB84(TimeInBackground._56_8_,4) +
                   SUB84(TimeInBackground._40_8_,4) +
                   SUB84(TimeInBackground._24_8_,4) + SUB84(TimeInBackground._8_8_,4)) / 0x1e;
    goto LAB_0046bb54;
  }
                    /* Begin: lexical_block_3
                       Unresolved local var: int i@[???] */
  uVar2 = iVar10 + 1;
  if (iVar10 < 0) {
    uVar16 = 0;
    uVar11 = 0;
  }
  else {
                    /* Begin: lexical_block_3_0 - Disjoint
                       Unresolved local var: int newIndex@[???] */
    if (uVar2 < 8) {
      lVar7 = 0;
LAB_0046bb0c:
      uVar11 = 0;
      uVar16 = 0;
    }
    else {
      lVar7 = (ulong)uVar2 - (ulong)(uVar2 & 7);
      if (lVar7 == 0) goto LAB_0046bb0c;
      iVar10 = 0;
      iVar12 = 0;
      iVar13 = 0;
      iVar14 = 0;
      iVar15 = 0;
      iVar17 = 0;
      iVar18 = 0;
      iVar19 = 0;
      iVar20 = 0;
      iVar21 = 0;
      iVar22 = 0;
      iVar23 = 0;
      piVar8 = DailyUse + 4;
      piVar9 = TimeInBackground + 4;
      iVar24 = 0;
      iVar25 = 0;
      iVar26 = 0;
      iVar27 = 0;
      lVar6 = lVar7;
      do {
        piVar1 = piVar8 + -4;
        piVar4 = piVar8 + -2;
        piVar5 = piVar8 + 2;
        uVar28 = *(undefined8 *)piVar8;
        piVar8 = piVar8 + 8;
        lVar6 = lVar6 + -8;
        iVar10 = (int)*(undefined8 *)piVar1 + iVar10;
        iVar12 = (int)((ulong)*(undefined8 *)piVar1 >> 0x20) + iVar12;
        iVar13 = (int)*(undefined8 *)piVar4 + iVar13;
        iVar14 = (int)((ulong)*(undefined8 *)piVar4 >> 0x20) + iVar14;
        iVar15 = (int)uVar28 + iVar15;
        iVar17 = (int)((ulong)uVar28 >> 0x20) + iVar17;
        iVar18 = (int)*(undefined8 *)piVar5 + iVar18;
        iVar19 = (int)((ulong)*(undefined8 *)piVar5 >> 0x20) + iVar19;
        iVar20 = (int)*(undefined8 *)(piVar9 + -4) + iVar20;
        iVar21 = (int)((ulong)*(undefined8 *)(piVar9 + -4) >> 0x20) + iVar21;
        iVar22 = (int)*(undefined8 *)(piVar9 + -2) + iVar22;
        iVar23 = (int)((ulong)*(undefined8 *)(piVar9 + -2) >> 0x20) + iVar23;
        iVar24 = (int)*(undefined8 *)piVar9 + iVar24;
        iVar25 = (int)((ulong)*(undefined8 *)piVar9 >> 0x20) + iVar25;
        iVar26 = (int)*(undefined8 *)(piVar9 + 2) + iVar26;
        iVar27 = (int)((ulong)*(undefined8 *)(piVar9 + 2) >> 0x20) + iVar27;
        piVar9 = piVar9 + 8;
      } while (lVar6 != 0);
      uVar16 = iVar24 + iVar20 + iVar25 + iVar21 + iVar26 + iVar22 + iVar27 + iVar23;
      uVar11 = iVar15 + iVar10 + iVar17 + iVar12 + iVar18 + iVar13 + iVar19 + iVar14;
      if ((uVar2 & 7) == 0) goto LAB_0046bb4c;
    }
    lVar6 = (ulong)uVar2 - lVar7;
    piVar8 = DailyUse + lVar7;
    piVar9 = TimeInBackground + lVar7;
    do {
      lVar6 = lVar6 + -1;
      uVar11 = *piVar8 + uVar11;
      uVar16 = *piVar9 + uVar16;
      piVar8 = piVar8 + 1;
      piVar9 = piVar9 + 1;
    } while (lVar6 != 0);
  }
LAB_0046bb4c:
  param2_00 = 0;
  if (uVar2 != 0) {
    param2_00 = uVar11 / uVar2;
  }
  uVar11 = 0;
  if (uVar2 != 0) {
    uVar11 = uVar16 / uVar2;
  }
LAB_0046bb54:
  sprintf(strforjson,"{\"u\":%d,\"i\":%d}",param2_00,uVar11);
  TelemetryDataSend("usage",strforjson);
  OS_SystemGetBuildinfo(0);
  param2 = OS_SystemGetBuildinfo(0);
  param3 = OS_SystemGetBuildinfo(1);
  param4 = OS_SystemGetBuildinfo(2);
  sprintf(strforjson,"{\"and_%s_%s_%s\"}",param2,param3,param4);
  TelemetryDataSend("device",strforjson);
  TelemetryDataFlush();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x46b950` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x46b950` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x46b96c` | **CALL** | `` | `(ram, 0x3316c0, 8), (register, 0x8, 8), (const, 0x0, 8)` | Direct function call |
| 3 | `0x46b96c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x46b96c` | **INDIRECT** | `(ram, 0x9bf118, 8)` | `(ram, 0x9bf118, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x46b96c` | **INDIRECT** | `(ram, 0x9d0afc, 8)` | `(ram, 0x9d0afc, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x46b96c` | **INDIRECT** | `(ram, 0x9d0b04, 8)` | `(ram, 0x9d0b04, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x46b96c` | **INDIRECT** | `(ram, 0x9d0b0c, 8)` | `(ram, 0x9d0b0c, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x46b96c` | **INDIRECT** | `(ram, 0x9d0b14, 8)` | `(ram, 0x9d0b14, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x46b96c` | **INDIRECT** | `(ram, 0x9d0b1c, 8)` | `(ram, 0x9d0b1c, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x46b96c` | **INDIRECT** | `(ram, 0x9d0b24, 8)` | `(ram, 0x9d0b24, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x46b96c` | **INDIRECT** | `(ram, 0x9d0b2c, 8)` | `(ram, 0x9d0b2c, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x46b96c` | **INDIRECT** | `(ram, 0x9d0b34, 8)` | `(ram, 0x9d0b34, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x46b96c` | **INDIRECT** | `(ram, 0x9d0b3c, 8)` | `(ram, 0x9d0b3c, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x46b96c` | **INDIRECT** | `(ram, 0x9d0b44, 8)` | `(ram, 0x9d0b44, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x46b96c` | **INDIRECT** | `(ram, 0x9d0b4c, 8)` | `(ram, 0x9d0b4c, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x46b96c` | **INDIRECT** | `(ram, 0x9d0b54, 8)` | `(ram, 0x9d0b54, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x46b96c` | **INDIRECT** | `(ram, 0x9d0b5c, 8)` | `(ram, 0x9d0b5c, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x46b96c` | **INDIRECT** | `(ram, 0x9d0b64, 8)` | `(ram, 0x9d0b64, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x46b96c` | **INDIRECT** | `(ram, 0x9d0b6c, 4)` | `(ram, 0x9d0b6c, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x46b96c` | **INDIRECT** | `(ram, 0x9d0b70, 4)` | `(ram, 0x9d0b70, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x46b96c` | **INDIRECT** | `(ram, 0x9d0b74, 8)` | `(ram, 0x9d0b74, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x46b96c` | **INDIRECT** | `(ram, 0x9d0b7c, 8)` | `(ram, 0x9d0b7c, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x46b96c` | **INDIRECT** | `(ram, 0x9d0b84, 8)` | `(ram, 0x9d0b84, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x46b96c` | **INDIRECT** | `(ram, 0x9d0b8c, 8)` | `(ram, 0x9d0b8c, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x46b96c` | **INDIRECT** | `(ram, 0x9d0b94, 8)` | `(ram, 0x9d0b94, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x46b96c` | **INDIRECT** | `(ram, 0x9d0b9c, 8)` | `(ram, 0x9d0b9c, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x46b96c` | **INDIRECT** | `(ram, 0x9d0ba4, 8)` | `(ram, 0x9d0ba4, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x46b96c` | **INDIRECT** | `(ram, 0x9d0bac, 8)` | `(ram, 0x9d0bac, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x46b96c` | **INDIRECT** | `(ram, 0x9d0bb4, 8)` | `(ram, 0x9d0bb4, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x46b96c` | **INDIRECT** | `(ram, 0x9d0bbc, 8)` | `(ram, 0x9d0bbc, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x46b96c` | **INDIRECT** | `(ram, 0x9d0bc4, 8)` | `(ram, 0x9d0bc4, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x46b96c` | **INDIRECT** | `(ram, 0x9d0bcc, 8)` | `(ram, 0x9d0bcc, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x46b96c` | **INDIRECT** | `(ram, 0x9d0bd4, 8)` | `(ram, 0x9d0bd4, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x46b96c` | **INDIRECT** | `(ram, 0x9d0bdc, 8)` | `(ram, 0x9d0bdc, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x46b96c` | **INDIRECT** | `(ram, 0x9d0be4, 4)` | `(ram, 0x9d0be4, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x46b96c` | **INDIRECT** | `(ram, 0x9d0be8, 4)` | `(ram, 0x9d0be8, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x46b978` | **CALL** | `` | `(ram, 0x3316c0, 8), (register, 0x8, 8), (const, 0x0, 8)` | Direct function call |
| 38 | `0x46b978` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x46b978` | **INDIRECT** | `(ram, 0x9bf118, 8)` | `(ram, 0x9bf118, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x46b978` | **INDIRECT** | `(ram, 0x9d0afc, 8)` | `(ram, 0x9d0afc, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x46b978` | **INDIRECT** | `(ram, 0x9d0b04, 8)` | `(ram, 0x9d0b04, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x46b978` | **INDIRECT** | `(ram, 0x9d0b0c, 8)` | `(ram, 0x9d0b0c, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x46b978` | **INDIRECT** | `(ram, 0x9d0b14, 8)` | `(ram, 0x9d0b14, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x46b978` | **INDIRECT** | `(ram, 0x9d0b1c, 8)` | `(ram, 0x9d0b1c, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x46b978` | **INDIRECT** | `(ram, 0x9d0b24, 8)` | `(ram, 0x9d0b24, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x46b978` | **INDIRECT** | `(ram, 0x9d0b2c, 8)` | `(ram, 0x9d0b2c, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x46b978` | **INDIRECT** | `(ram, 0x9d0b34, 8)` | `(ram, 0x9d0b34, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x46b978` | **INDIRECT** | `(ram, 0x9d0b3c, 8)` | `(ram, 0x9d0b3c, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x46b978` | **INDIRECT** | `(ram, 0x9d0b44, 8)` | `(ram, 0x9d0b44, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x46b978` | **INDIRECT** | `(ram, 0x9d0b4c, 8)` | `(ram, 0x9d0b4c, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x46b978` | **INDIRECT** | `(ram, 0x9d0b54, 8)` | `(ram, 0x9d0b54, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x46b978` | **INDIRECT** | `(ram, 0x9d0b5c, 8)` | `(ram, 0x9d0b5c, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x46b978` | **INDIRECT** | `(ram, 0x9d0b64, 8)` | `(ram, 0x9d0b64, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x46b978` | **INDIRECT** | `(ram, 0x9d0b6c, 4)` | `(ram, 0x9d0b6c, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x46b978` | **INDIRECT** | `(ram, 0x9d0b70, 4)` | `(ram, 0x9d0b70, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x46b978` | **INDIRECT** | `(ram, 0x9d0b74, 8)` | `(ram, 0x9d0b74, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x46b978` | **INDIRECT** | `(ram, 0x9d0b7c, 8)` | `(ram, 0x9d0b7c, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x46b978` | **INDIRECT** | `(ram, 0x9d0b84, 8)` | `(ram, 0x9d0b84, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x46b978` | **INDIRECT** | `(ram, 0x9d0b8c, 8)` | `(ram, 0x9d0b8c, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x46b978` | **INDIRECT** | `(ram, 0x9d0b94, 8)` | `(ram, 0x9d0b94, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x46b978` | **INDIRECT** | `(ram, 0x9d0b9c, 8)` | `(ram, 0x9d0b9c, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x46b978` | **INDIRECT** | `(ram, 0x9d0ba4, 8)` | `(ram, 0x9d0ba4, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x46b978` | **INDIRECT** | `(ram, 0x9d0bac, 8)` | `(ram, 0x9d0bac, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x46b978` | **INDIRECT** | `(ram, 0x9d0bb4, 8)` | `(ram, 0x9d0bb4, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x46b978` | **INDIRECT** | `(ram, 0x9d0bbc, 8)` | `(ram, 0x9d0bbc, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x46b978` | **INDIRECT** | `(ram, 0x9d0bc4, 8)` | `(ram, 0x9d0bc4, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x46b978` | **INDIRECT** | `(ram, 0x9d0bcc, 8)` | `(ram, 0x9d0bcc, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x46b978` | **INDIRECT** | `(ram, 0x9d0bd4, 8)` | `(ram, 0x9d0bd4, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x46b978` | **INDIRECT** | `(ram, 0x9d0bdc, 8)` | `(ram, 0x9d0bdc, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x46b978` | **INDIRECT** | `(ram, 0x9d0be4, 4)` | `(ram, 0x9d0be4, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x46b978` | **INDIRECT** | `(ram, 0x9d0be8, 4)` | `(ram, 0x9d0be8, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x46b9a4` | **INT_MULT** | `(unique, 0x51700, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x3e8, 8)` | Integer multiplication |
| 73 | `0x46b9a4` | **INT_SUB** | `(register, 0x4040, 8)` | `(unique, 0x51700, 8), (ram, 0x9bf118, 8)` | Integer subtraction |
| 74 | `0x46b9a8` | **INT_SEXT** | `(unique, 0x6fc00, 16)` | `(register, 0x4040, 8)` | Sign-extend integer to a larger bit-width |
| 75 | `0x46b9a8` | **INT_SEXT** | `(unique, 0x6fd00, 16)` | `(const, 0x636ba875fd33dc87, 8)` | Sign-extend integer to a larger bit-width |
| 76 | `0x46b9a8` | **INT_MULT** | `(unique, 0x6ff00, 16)` | `(unique, 0x6fc00, 16), (unique, 0x6fd00, 16)` | Integer multiplication |
| 77 | `0x46b9a8` | **SUBPIECE** | `(register, 0x4040, 8)` | `(unique, 0x6ff00, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 78 | `0x46b9b0` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x19, 8)` | Unsigned (logical) right bit shift |
| 79 | `0x46b9b4` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (unique, 0x100000ff, 4)` | Integer subtraction |
| 80 | `0x46b9b4` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 81 | `0x46b9b4` | **SUBPIECE** | `(unique, 0x100000fb, 4)` | `(unique, 0x6ff00, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 82 | `0x46b9b4` | **INT_SRIGHT** | `(unique, 0x100000ff, 4)` | `(unique, 0x100000fb, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 83 | `0x46b9bc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1d, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 84 | `0x46b9bc` | **CBRANCH** | `` | `(ram, 0x46ba64, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 85 | `0x46b9dc` | **INT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Integer addition |
| 86 | `0x46b9dc` | **INT_ADD** | `(register, 0x5004, 4)` | `(register, 0x5024, 4), (register, 0x5004, 4)` | Integer addition |
| 87 | `0x46b9dc` | **INT_ADD** | `(register, 0x5008, 4)` | `(register, 0x5028, 4), (register, 0x5008, 4)` | Integer addition |
| 88 | `0x46b9dc` | **INT_ADD** | `(register, 0x500c, 4)` | `(register, 0x502c, 4), (register, 0x500c, 4)` | Integer addition |
| 89 | `0x46b9dc` | **SUBPIECE** | `(register, 0x5000, 4)` | `(ram, 0x9d0afc, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 90 | `0x46b9dc` | **SUBPIECE** | `(register, 0x5004, 4)` | `(ram, 0x9d0afc, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 91 | `0x46b9dc` | **SUBPIECE** | `(register, 0x5008, 4)` | `(ram, 0x9d0b04, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 92 | `0x46b9dc` | **SUBPIECE** | `(register, 0x500c, 4)` | `(ram, 0x9d0b04, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 93 | `0x46b9dc` | **SUBPIECE** | `(register, 0x5020, 4)` | `(ram, 0x9d0b0c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 94 | `0x46b9dc` | **SUBPIECE** | `(register, 0x5024, 4)` | `(ram, 0x9d0b0c, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 95 | `0x46b9dc` | **SUBPIECE** | `(register, 0x5028, 4)` | `(ram, 0x9d0b14, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 96 | `0x46b9dc` | **SUBPIECE** | `(register, 0x502c, 4)` | `(ram, 0x9d0b14, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 97 | `0x46b9e0` | **INT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Integer addition |
| 98 | `0x46b9e0` | **INT_ADD** | `(register, 0x5044, 4)` | `(register, 0x5064, 4), (register, 0x5044, 4)` | Integer addition |
| 99 | `0x46b9e0` | **INT_ADD** | `(register, 0x5048, 4)` | `(register, 0x5068, 4), (register, 0x5048, 4)` | Integer addition |
| 100 | `0x46b9e0` | **INT_ADD** | `(register, 0x504c, 4)` | `(register, 0x506c, 4), (register, 0x504c, 4)` | Integer addition |
| 101 | `0x46b9e0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(ram, 0x9d0b74, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 102 | `0x46b9e0` | **SUBPIECE** | `(register, 0x5044, 4)` | `(ram, 0x9d0b74, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 103 | `0x46b9e0` | **SUBPIECE** | `(register, 0x5048, 4)` | `(ram, 0x9d0b7c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 104 | `0x46b9e0` | **SUBPIECE** | `(register, 0x504c, 4)` | `(ram, 0x9d0b7c, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 105 | `0x46b9e0` | **SUBPIECE** | `(register, 0x5060, 4)` | `(ram, 0x9d0b84, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 106 | `0x46b9e0` | **SUBPIECE** | `(register, 0x5064, 4)` | `(ram, 0x9d0b84, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 107 | `0x46b9e0` | **SUBPIECE** | `(register, 0x5068, 4)` | `(ram, 0x9d0b8c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 108 | `0x46b9e0` | **SUBPIECE** | `(register, 0x506c, 4)` | `(ram, 0x9d0b8c, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 109 | `0x46b9e8` | **INT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Integer addition |
| 110 | `0x46b9e8` | **INT_ADD** | `(register, 0x5004, 4)` | `(register, 0x5084, 4), (register, 0x5004, 4)` | Integer addition |
| 111 | `0x46b9e8` | **INT_ADD** | `(register, 0x5008, 4)` | `(register, 0x5088, 4), (register, 0x5008, 4)` | Integer addition |
| 112 | `0x46b9e8` | **INT_ADD** | `(register, 0x500c, 4)` | `(register, 0x508c, 4), (register, 0x500c, 4)` | Integer addition |
| 113 | `0x46b9e8` | **SUBPIECE** | `(register, 0x5080, 4)` | `(ram, 0x9d0b1c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 114 | `0x46b9e8` | **SUBPIECE** | `(register, 0x5084, 4)` | `(ram, 0x9d0b1c, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 115 | `0x46b9e8` | **SUBPIECE** | `(register, 0x5088, 4)` | `(ram, 0x9d0b24, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 116 | `0x46b9e8` | **SUBPIECE** | `(register, 0x508c, 4)` | `(ram, 0x9d0b24, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 117 | `0x46b9ec` | **INT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Integer addition |
| 118 | `0x46b9ec` | **INT_ADD** | `(register, 0x5004, 4)` | `(register, 0x50a4, 4), (register, 0x5004, 4)` | Integer addition |
| 119 | `0x46b9ec` | **INT_ADD** | `(register, 0x5008, 4)` | `(register, 0x50a8, 4), (register, 0x5008, 4)` | Integer addition |
| 120 | `0x46b9ec` | **INT_ADD** | `(register, 0x500c, 4)` | `(register, 0x50ac, 4), (register, 0x500c, 4)` | Integer addition |
| 121 | `0x46b9ec` | **SUBPIECE** | `(register, 0x50a0, 4)` | `(ram, 0x9d0b2c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 122 | `0x46b9ec` | **SUBPIECE** | `(register, 0x50a4, 4)` | `(ram, 0x9d0b2c, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 123 | `0x46b9ec` | **SUBPIECE** | `(register, 0x50a8, 4)` | `(ram, 0x9d0b34, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 124 | `0x46b9ec` | **SUBPIECE** | `(register, 0x50ac, 4)` | `(ram, 0x9d0b34, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 125 | `0x46b9f0` | **INT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Integer addition |
| 126 | `0x46b9f0` | **INT_ADD** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5044, 4)` | Integer addition |
| 127 | `0x46b9f0` | **INT_ADD** | `(register, 0x5028, 4)` | `(register, 0x5028, 4), (register, 0x5048, 4)` | Integer addition |
| 128 | `0x46b9f0` | **INT_ADD** | `(register, 0x502c, 4)` | `(register, 0x502c, 4), (register, 0x504c, 4)` | Integer addition |
| 129 | `0x46b9f0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(ram, 0x9d0b94, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 130 | `0x46b9f0` | **SUBPIECE** | `(register, 0x5024, 4)` | `(ram, 0x9d0b94, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 131 | `0x46b9f0` | **SUBPIECE** | `(register, 0x5028, 4)` | `(ram, 0x9d0b9c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 132 | `0x46b9f0` | **SUBPIECE** | `(register, 0x502c, 4)` | `(ram, 0x9d0b9c, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 133 | `0x46b9f8` | **INT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Integer addition |
| 134 | `0x46b9f8` | **INT_ADD** | `(register, 0x5024, 4)` | `(register, 0x5064, 4), (register, 0x5024, 4)` | Integer addition |
| 135 | `0x46b9f8` | **INT_ADD** | `(register, 0x5028, 4)` | `(register, 0x5068, 4), (register, 0x5028, 4)` | Integer addition |
| 136 | `0x46b9f8` | **INT_ADD** | `(register, 0x502c, 4)` | `(register, 0x506c, 4), (register, 0x502c, 4)` | Integer addition |
| 137 | `0x46b9f8` | **SUBPIECE** | `(register, 0x5060, 4)` | `(ram, 0x9d0ba4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 138 | `0x46b9f8` | **SUBPIECE** | `(register, 0x5064, 4)` | `(ram, 0x9d0ba4, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 139 | `0x46b9f8` | **SUBPIECE** | `(register, 0x5068, 4)` | `(ram, 0x9d0bac, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 140 | `0x46b9f8` | **SUBPIECE** | `(register, 0x506c, 4)` | `(ram, 0x9d0bac, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 141 | `0x46ba00` | **INT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Integer addition |
| 142 | `0x46ba00` | **INT_ADD** | `(register, 0x5004, 4)` | `(register, 0x5044, 4), (register, 0x5004, 4)` | Integer addition |
| 143 | `0x46ba00` | **INT_ADD** | `(register, 0x5008, 4)` | `(register, 0x5048, 4), (register, 0x5008, 4)` | Integer addition |
| 144 | `0x46ba00` | **INT_ADD** | `(register, 0x500c, 4)` | `(register, 0x504c, 4), (register, 0x500c, 4)` | Integer addition |
| 145 | `0x46ba00` | **SUBPIECE** | `(register, 0x5040, 4)` | `(ram, 0x9d0b3c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 146 | `0x46ba00` | **SUBPIECE** | `(register, 0x5044, 4)` | `(ram, 0x9d0b3c, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 147 | `0x46ba00` | **SUBPIECE** | `(register, 0x5048, 4)` | `(ram, 0x9d0b44, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 148 | `0x46ba00` | **SUBPIECE** | `(register, 0x504c, 4)` | `(ram, 0x9d0b44, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 149 | `0x46ba08` | **INT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Integer addition |
| 150 | `0x46ba08` | **INT_ADD** | `(register, 0x5004, 4)` | `(register, 0x5084, 4), (register, 0x5004, 4)` | Integer addition |
| 151 | `0x46ba08` | **INT_ADD** | `(register, 0x5008, 4)` | `(register, 0x5088, 4), (register, 0x5008, 4)` | Integer addition |
| 152 | `0x46ba08` | **INT_ADD** | `(register, 0x500c, 4)` | `(register, 0x508c, 4), (register, 0x500c, 4)` | Integer addition |
| 153 | `0x46ba08` | **SUBPIECE** | `(register, 0x5080, 4)` | `(ram, 0x9d0b4c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 154 | `0x46ba08` | **SUBPIECE** | `(register, 0x5084, 4)` | `(ram, 0x9d0b4c, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 155 | `0x46ba08` | **SUBPIECE** | `(register, 0x5088, 4)` | `(ram, 0x9d0b54, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 156 | `0x46ba08` | **SUBPIECE** | `(register, 0x508c, 4)` | `(ram, 0x9d0b54, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 157 | `0x46ba0c` | **INT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Integer addition |
| 158 | `0x46ba0c` | **INT_ADD** | `(register, 0x5024, 4)` | `(register, 0x5064, 4), (register, 0x5024, 4)` | Integer addition |
| 159 | `0x46ba0c` | **INT_ADD** | `(register, 0x5028, 4)` | `(register, 0x5068, 4), (register, 0x5028, 4)` | Integer addition |
| 160 | `0x46ba0c` | **INT_ADD** | `(register, 0x502c, 4)` | `(register, 0x506c, 4), (register, 0x502c, 4)` | Integer addition |
| 161 | `0x46ba0c` | **SUBPIECE** | `(register, 0x5060, 4)` | `(ram, 0x9d0bb4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 162 | `0x46ba0c` | **SUBPIECE** | `(register, 0x5064, 4)` | `(ram, 0x9d0bb4, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 163 | `0x46ba0c` | **SUBPIECE** | `(register, 0x5068, 4)` | `(ram, 0x9d0bbc, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 164 | `0x46ba0c` | **SUBPIECE** | `(register, 0x506c, 4)` | `(ram, 0x9d0bbc, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 165 | `0x46ba14` | **INT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Integer addition |
| 166 | `0x46ba14` | **INT_ADD** | `(register, 0x5004, 4)` | `(register, 0x5044, 4), (register, 0x5004, 4)` | Integer addition |
| 167 | `0x46ba14` | **INT_ADD** | `(register, 0x5008, 4)` | `(register, 0x5048, 4), (register, 0x5008, 4)` | Integer addition |
| 168 | `0x46ba14` | **INT_ADD** | `(register, 0x500c, 4)` | `(register, 0x504c, 4), (register, 0x500c, 4)` | Integer addition |
| 169 | `0x46ba14` | **SUBPIECE** | `(register, 0x5040, 4)` | `(ram, 0x9d0b5c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 170 | `0x46ba14` | **SUBPIECE** | `(register, 0x5044, 4)` | `(ram, 0x9d0b5c, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 171 | `0x46ba14` | **SUBPIECE** | `(register, 0x5048, 4)` | `(ram, 0x9d0b64, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 172 | `0x46ba14` | **SUBPIECE** | `(register, 0x504c, 4)` | `(ram, 0x9d0b64, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 173 | `0x46ba1c` | **INT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Integer addition |
| 174 | `0x46ba1c` | **INT_ADD** | `(register, 0x5024, 4)` | `(register, 0x50a4, 4), (register, 0x5024, 4)` | Integer addition |
| 175 | `0x46ba1c` | **INT_ADD** | `(register, 0x5028, 4)` | `(register, 0x50a8, 4), (register, 0x5028, 4)` | Integer addition |
| 176 | `0x46ba1c` | **INT_ADD** | `(register, 0x502c, 4)` | `(register, 0x50ac, 4), (register, 0x502c, 4)` | Integer addition |
| 177 | `0x46ba1c` | **SUBPIECE** | `(register, 0x50a0, 4)` | `(ram, 0x9d0bc4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 178 | `0x46ba1c` | **SUBPIECE** | `(register, 0x50a4, 4)` | `(ram, 0x9d0bc4, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 179 | `0x46ba1c` | **SUBPIECE** | `(register, 0x50a8, 4)` | `(ram, 0x9d0bcc, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 180 | `0x46ba1c` | **SUBPIECE** | `(register, 0x50ac, 4)` | `(ram, 0x9d0bcc, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 181 | `0x46ba24` | **INT_ADD** | `(unique, 0xada00, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Integer addition |
| 182 | `0x46ba24` | **INT_ADD** | `(unique, 0xade00, 4)` | `(register, 0x5008, 4), (register, 0x500c, 4)` | Integer addition |
| 183 | `0x46ba24` | **INT_ADD** | `(register, 0x5000, 4)` | `(unique, 0xada00, 4), (unique, 0xade00, 4)` | Integer addition |
| 184 | `0x46ba28` | **INT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Integer addition |
| 185 | `0x46ba28` | **INT_ADD** | `(register, 0x5024, 4)` | `(register, 0x5044, 4), (register, 0x5024, 4)` | Integer addition |
| 186 | `0x46ba28` | **INT_ADD** | `(register, 0x5028, 4)` | `(register, 0x5048, 4), (register, 0x5028, 4)` | Integer addition |
| 187 | `0x46ba28` | **INT_ADD** | `(register, 0x502c, 4)` | `(register, 0x504c, 4), (register, 0x502c, 4)` | Integer addition |
| 188 | `0x46ba28` | **SUBPIECE** | `(register, 0x5040, 4)` | `(ram, 0x9d0bd4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 189 | `0x46ba28` | **SUBPIECE** | `(register, 0x5044, 4)` | `(ram, 0x9d0bd4, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 190 | `0x46ba28` | **SUBPIECE** | `(register, 0x5048, 4)` | `(ram, 0x9d0bdc, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 191 | `0x46ba28` | **SUBPIECE** | `(register, 0x504c, 4)` | `(ram, 0x9d0bdc, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 192 | `0x46ba2c` | **INT_ADD** | `(unique, 0xada00, 4)` | `(register, 0x5020, 4), (register, 0x5024, 4)` | Integer addition |
| 193 | `0x46ba2c` | **INT_ADD** | `(unique, 0xade00, 4)` | `(register, 0x5028, 4), (register, 0x502c, 4)` | Integer addition |
| 194 | `0x46ba2c` | **INT_ADD** | `(register, 0x5020, 4)` | `(unique, 0xada00, 4), (unique, 0xade00, 4)` | Integer addition |
| 195 | `0x46ba34` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0x9d0b6c, 4), (register, 0x5000, 4)` | Integer addition |
| 196 | `0x46ba3c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0x9d0be4, 4), (register, 0x5020, 4)` | Integer addition |
| 197 | `0x46ba48` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0x9d0b70, 4), (unique, 0x23d00, 4)` | Integer addition |
| 198 | `0x46ba4c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0x9d0be8, 4), (unique, 0x23d00, 4)` | Integer addition |
| 199 | `0x46ba58` | **INT_DIV** | `(register, 0x4010, 4)` | `(unique, 0x100002c3, 4), (const, 0x1e, 4)` | Unsigned integer division |
| 200 | `0x46ba58` | **CAST** | `(unique, 0x100002c3, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 201 | `0x46ba5c` | **INT_DIV** | `(register, 0x4018, 4)` | `(unique, 0x100002c7, 4), (const, 0x1e, 4)` | Unsigned integer division |
| 202 | `0x46ba5c` | **CAST** | `(unique, 0x100002c7, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 203 | `0x46ba60` | **BRANCH** | `` | `(ram, 0x46bb54, 1)` | Unconditional jump to target address |
| 204 | `0x46ba64` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Integer addition |
| 205 | `0x46ba68` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x23d00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 206 | `0x46ba68` | **CBRANCH** | `` | `(ram, 0x46ba80, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 207 | `0x46ba70` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 208 | `0x46ba74` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x22f00, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 209 | `0x46ba74` | **CBRANCH** | `` | `(ram, 0x46ba8c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 210 | `0x46ba78` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 211 | `0x46ba7c` | **BRANCH** | `` | `(ram, 0x46bb0c, 1)` | Unconditional jump to target address |
| 212 | `0x46ba80` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 213 | `0x46ba84` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 214 | `0x46ba88` | **BRANCH** | `` | `(ram, 0x46bb4c, 1)` | Unconditional jump to target address |
| 215 | `0x46ba8c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 216 | `0x46ba8c` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 217 | `0x46ba90` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4048, 8), (register, 0x4060, 8)` | Integer subtraction |
| 218 | `0x46ba94` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 219 | `0x46ba94` | **CBRANCH** | `` | `(ram, 0x46bb0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 220 | `0x46baa8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 221 | `0x46baa8` | **COPY** | `(register, 0x5004, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 222 | `0x46baa8` | **COPY** | `(register, 0x5008, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 223 | `0x46baa8` | **COPY** | `(register, 0x500c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 224 | `0x46bab0` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 225 | `0x46bab0` | **COPY** | `(register, 0x5024, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 226 | `0x46bab0` | **COPY** | `(register, 0x5028, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 227 | `0x46bab0` | **COPY** | `(register, 0x502c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 228 | `0x46bab4` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 229 | `0x46bab4` | **COPY** | `(register, 0x5044, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 230 | `0x46bab4` | **COPY** | `(register, 0x5048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 231 | `0x46bab4` | **COPY** | `(register, 0x504c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 232 | `0x46bab8` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(const, 0x0, 8), (const, 0x9d0afc, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x46bab8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000163, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 234 | `0x46babc` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(const, 0x0, 8), (const, 0x9d0b74, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x46babc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000173, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x46bac0` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 237 | `0x46bac0` | **COPY** | `(register, 0x5064, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 238 | `0x46bac0` | **COPY** | `(register, 0x5068, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 239 | `0x46bac0` | **COPY** | `(register, 0x506c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 240 | `0x46bac0` | **COPY** | `(unique, 0x1000029b, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 241 | `0x46bac4` | **LOAD** | `(register, 0x5088, 8)` | `(const, 0x1b1, 4), (unique, 0x100002cb, 8)` | Load value from memory address |
| 242 | `0x46bac4` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x100002d3, 8)` | Load value from memory address |
| 243 | `0x46bac4` | **LOAD** | `(register, 0x50a8, 8)` | `(const, 0x1b1, 4), (unique, 0x100002db, 8)` | Load value from memory address |
| 244 | `0x46bac4` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x100002e3, 8)` | Load value from memory address |
| 245 | `0x46bac4` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x1000029b, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x46bac4` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x46bac4` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x46bac4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x46bac4` | **MULTIEQUAL** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x46bac4` | **MULTIEQUAL** | `(register, 0x5008, 4)` | `(register, 0x5008, 4), (register, 0x5008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x46bac4` | **MULTIEQUAL** | `(register, 0x500c, 4)` | `(register, 0x500c, 4), (register, 0x500c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x46bac4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x46bac4` | **MULTIEQUAL** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x46bac4` | **MULTIEQUAL** | `(register, 0x5028, 4)` | `(register, 0x5028, 4), (register, 0x5028, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x46bac4` | **MULTIEQUAL** | `(register, 0x502c, 4)` | `(register, 0x502c, 4), (register, 0x502c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x46bac4` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x46bac4` | **MULTIEQUAL** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x46bac4` | **MULTIEQUAL** | `(register, 0x5048, 4)` | `(register, 0x5048, 4), (register, 0x5048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x46bac4` | **MULTIEQUAL** | `(register, 0x504c, 4)` | `(register, 0x504c, 4), (register, 0x504c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x46bac4` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x46bac4` | **MULTIEQUAL** | `(register, 0x5064, 4)` | `(register, 0x5064, 4), (register, 0x5064, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x46bac4` | **MULTIEQUAL** | `(register, 0x5068, 4)` | `(register, 0x5068, 4), (register, 0x5068, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x46bac4` | **MULTIEQUAL** | `(register, 0x506c, 4)` | `(register, 0x506c, 4), (register, 0x506c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x46bac4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 265 | `0x46bac4` | **PTRADD** | `(unique, 0x100000c3, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 266 | `0x46bac4` | **PTRADD** | `(unique, 0x100000db, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 267 | `0x46bac4` | **CAST** | `(unique, 0x100002cb, 8)` | `(unique, 0x100000c3, 8)` | Type cast without changing bit representation |
| 268 | `0x46bac4` | **CAST** | `(unique, 0x100002d3, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 269 | `0x46bac4` | **CAST** | `(unique, 0x100002db, 8)` | `(unique, 0x100000db, 8)` | Type cast without changing bit representation |
| 270 | `0x46bac4` | **CAST** | `(unique, 0x100002e3, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 271 | `0x46bac8` | **LOAD** | `(register, 0x50c8, 8)` | `(const, 0x1b1, 4), (unique, 0x100002eb, 8)` | Load value from memory address |
| 272 | `0x46bac8` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0x100002f3, 8)` | Load value from memory address |
| 273 | `0x46bac8` | **LOAD** | `(register, 0x50e8, 8)` | `(const, 0x1b1, 4), (unique, 0x100002fb, 8)` | Load value from memory address |
| 274 | `0x46bac8` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000303, 8)` | Load value from memory address |
| 275 | `0x46bac8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 276 | `0x46bac8` | **PTRADD** | `(unique, 0x100000e3, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 277 | `0x46bac8` | **PTRADD** | `(unique, 0x100000eb, 8)` | `(register, 0x4070, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 278 | `0x46bac8` | **CAST** | `(unique, 0x100002eb, 8)` | `(unique, 0x100000e3, 8)` | Type cast without changing bit representation |
| 279 | `0x46bac8` | **CAST** | `(unique, 0x100002f3, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 280 | `0x46bac8` | **CAST** | `(unique, 0x100002fb, 8)` | `(unique, 0x100000eb, 8)` | Type cast without changing bit representation |
| 281 | `0x46bac8` | **CAST** | `(unique, 0x10000303, 8)` | `(register, 0x4070, 8)` | Type cast without changing bit representation |
| 282 | `0x46bacc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 283 | `0x46bad0` | **INT_ADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 284 | `0x46bad4` | **INT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Integer addition |
| 285 | `0x46bad4` | **INT_ADD** | `(register, 0x5004, 4)` | `(register, 0x5084, 4), (register, 0x5004, 4)` | Integer addition |
| 286 | `0x46bad4` | **INT_ADD** | `(register, 0x5008, 4)` | `(register, 0x5088, 4), (register, 0x5008, 4)` | Integer addition |
| 287 | `0x46bad4` | **INT_ADD** | `(register, 0x500c, 4)` | `(register, 0x508c, 4), (register, 0x500c, 4)` | Integer addition |
| 288 | `0x46bad4` | **SUBPIECE** | `(register, 0x5080, 4)` | `(register, 0x5080, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 289 | `0x46bad4` | **SUBPIECE** | `(register, 0x5084, 4)` | `(unique, 0x1000025b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 290 | `0x46bad4` | **SUBPIECE** | `(register, 0x5088, 4)` | `(register, 0x5088, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 291 | `0x46bad4` | **SUBPIECE** | `(register, 0x508c, 4)` | `(unique, 0x10000263, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 292 | `0x46bad4` | **INT_RIGHT** | `(unique, 0x1000025b, 8)` | `(unique, 0x1000030b, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 293 | `0x46bad4` | **INT_RIGHT** | `(unique, 0x10000263, 8)` | `(unique, 0x10000313, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 294 | `0x46bad4` | **CAST** | `(unique, 0x1000030b, 8)` | `(register, 0x5080, 8)` | Type cast without changing bit representation |
| 295 | `0x46bad4` | **CAST** | `(unique, 0x10000313, 8)` | `(register, 0x5088, 8)` | Type cast without changing bit representation |
| 296 | `0x46bad8` | **INT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Integer addition |
| 297 | `0x46bad8` | **INT_ADD** | `(register, 0x5024, 4)` | `(register, 0x50a4, 4), (register, 0x5024, 4)` | Integer addition |
| 298 | `0x46bad8` | **INT_ADD** | `(register, 0x5028, 4)` | `(register, 0x50a8, 4), (register, 0x5028, 4)` | Integer addition |
| 299 | `0x46bad8` | **INT_ADD** | `(register, 0x502c, 4)` | `(register, 0x50ac, 4), (register, 0x502c, 4)` | Integer addition |
| 300 | `0x46bad8` | **SUBPIECE** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 301 | `0x46bad8` | **SUBPIECE** | `(register, 0x50a4, 4)` | `(unique, 0x1000026b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 302 | `0x46bad8` | **SUBPIECE** | `(register, 0x50a8, 4)` | `(register, 0x50a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 303 | `0x46bad8` | **SUBPIECE** | `(register, 0x50ac, 4)` | `(unique, 0x10000273, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 304 | `0x46bad8` | **INT_RIGHT** | `(unique, 0x1000026b, 8)` | `(unique, 0x1000031b, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 305 | `0x46bad8` | **INT_RIGHT** | `(unique, 0x10000273, 8)` | `(unique, 0x10000323, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 306 | `0x46bad8` | **CAST** | `(unique, 0x1000031b, 8)` | `(register, 0x50a0, 8)` | Type cast without changing bit representation |
| 307 | `0x46bad8` | **CAST** | `(unique, 0x10000323, 8)` | `(register, 0x50a8, 8)` | Type cast without changing bit representation |
| 308 | `0x46badc` | **INT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Integer addition |
| 309 | `0x46badc` | **INT_ADD** | `(register, 0x5044, 4)` | `(register, 0x50c4, 4), (register, 0x5044, 4)` | Integer addition |
| 310 | `0x46badc` | **INT_ADD** | `(register, 0x5048, 4)` | `(register, 0x50c8, 4), (register, 0x5048, 4)` | Integer addition |
| 311 | `0x46badc` | **INT_ADD** | `(register, 0x504c, 4)` | `(register, 0x50cc, 4), (register, 0x504c, 4)` | Integer addition |
| 312 | `0x46badc` | **SUBPIECE** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 313 | `0x46badc` | **SUBPIECE** | `(register, 0x50c4, 4)` | `(unique, 0x1000027b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 314 | `0x46badc` | **SUBPIECE** | `(register, 0x50c8, 4)` | `(register, 0x50c8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 315 | `0x46badc` | **SUBPIECE** | `(register, 0x50cc, 4)` | `(unique, 0x10000283, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 316 | `0x46badc` | **INT_RIGHT** | `(unique, 0x1000027b, 8)` | `(unique, 0x1000032b, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 317 | `0x46badc` | **INT_RIGHT** | `(unique, 0x10000283, 8)` | `(unique, 0x10000333, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 318 | `0x46badc` | **CAST** | `(unique, 0x1000032b, 8)` | `(register, 0x50c0, 8)` | Type cast without changing bit representation |
| 319 | `0x46badc` | **CAST** | `(unique, 0x10000333, 8)` | `(register, 0x50c8, 8)` | Type cast without changing bit representation |
| 320 | `0x46bae0` | **INT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50e0, 4), (register, 0x5060, 4)` | Integer addition |
| 321 | `0x46bae0` | **INT_ADD** | `(register, 0x5064, 4)` | `(register, 0x50e4, 4), (register, 0x5064, 4)` | Integer addition |
| 322 | `0x46bae0` | **INT_ADD** | `(register, 0x5068, 4)` | `(register, 0x50e8, 4), (register, 0x5068, 4)` | Integer addition |
| 323 | `0x46bae0` | **INT_ADD** | `(register, 0x506c, 4)` | `(register, 0x50ec, 4), (register, 0x506c, 4)` | Integer addition |
| 324 | `0x46bae0` | **SUBPIECE** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 325 | `0x46bae0` | **SUBPIECE** | `(register, 0x50e4, 4)` | `(unique, 0x1000028b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 326 | `0x46bae0` | **SUBPIECE** | `(register, 0x50e8, 4)` | `(register, 0x50e8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 327 | `0x46bae0` | **SUBPIECE** | `(register, 0x50ec, 4)` | `(unique, 0x10000293, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 328 | `0x46bae0` | **INT_RIGHT** | `(unique, 0x1000028b, 8)` | `(unique, 0x1000033b, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 329 | `0x46bae0` | **INT_RIGHT** | `(unique, 0x10000293, 8)` | `(unique, 0x10000343, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 330 | `0x46bae0` | **CAST** | `(unique, 0x1000033b, 8)` | `(register, 0x50e0, 8)` | Type cast without changing bit representation |
| 331 | `0x46bae0` | **CAST** | `(unique, 0x10000343, 8)` | `(register, 0x50e8, 8)` | Type cast without changing bit representation |
| 332 | `0x46bae4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 333 | `0x46bae8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 334 | `0x46bae8` | **CBRANCH** | `` | `(ram, 0x46bac4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 335 | `0x46baec` | **INT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Integer addition |
| 336 | `0x46baec` | **INT_ADD** | `(register, 0x5044, 4)` | `(register, 0x5064, 4), (register, 0x5044, 4)` | Integer addition |
| 337 | `0x46baec` | **INT_ADD** | `(register, 0x5048, 4)` | `(register, 0x5068, 4), (register, 0x5048, 4)` | Integer addition |
| 338 | `0x46baec` | **INT_ADD** | `(register, 0x504c, 4)` | `(register, 0x506c, 4), (register, 0x504c, 4)` | Integer addition |
| 339 | `0x46baf0` | **INT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Integer addition |
| 340 | `0x46baf0` | **INT_ADD** | `(register, 0x5004, 4)` | `(register, 0x5024, 4), (register, 0x5004, 4)` | Integer addition |
| 341 | `0x46baf0` | **INT_ADD** | `(register, 0x5008, 4)` | `(register, 0x5028, 4), (register, 0x5008, 4)` | Integer addition |
| 342 | `0x46baf0` | **INT_ADD** | `(register, 0x500c, 4)` | `(register, 0x502c, 4), (register, 0x500c, 4)` | Integer addition |
| 343 | `0x46baf4` | **INT_ADD** | `(unique, 0xada00, 4)` | `(register, 0x5040, 4), (register, 0x5044, 4)` | Integer addition |
| 344 | `0x46baf4` | **INT_ADD** | `(unique, 0xade00, 4)` | `(register, 0x5048, 4), (register, 0x504c, 4)` | Integer addition |
| 345 | `0x46baf4` | **INT_ADD** | `(register, 0x5020, 4)` | `(unique, 0xada00, 4), (unique, 0xade00, 4)` | Integer addition |
| 346 | `0x46baf8` | **INT_ADD** | `(unique, 0xada00, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Integer addition |
| 347 | `0x46baf8` | **INT_ADD** | `(unique, 0xade00, 4)` | `(register, 0x5008, 4), (register, 0x500c, 4)` | Integer addition |
| 348 | `0x46baf8` | **INT_ADD** | `(register, 0x5000, 4)` | `(unique, 0xada00, 4), (unique, 0xade00, 4)` | Integer addition |
| 349 | `0x46bb04` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 350 | `0x46bb04` | **CBRANCH** | `` | `(ram, 0x46bb14, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 351 | `0x46bb0c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x46bb0c` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 353 | `0x46bb10` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 354 | `0x46bb14` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x46bb14` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x46bb14` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(register, 0x4068, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x46bb28` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8)` | Integer subtraction |
| 358 | `0x46bb2c` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(const, 0x0, 8), (const, 0x9d0afc, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x46bb2c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000015b, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 360 | `0x46bb30` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(const, 0x0, 8), (const, 0x9d0b74, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x46bb30` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000016b, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 362 | `0x46bb30` | **COPY** | `(unique, 0x100002a3, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 363 | `0x46bb30` | **COPY** | `(unique, 0x100002b3, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 364 | `0x46bb34` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 365 | `0x46bb34` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x46bb34` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x100002a3, 8), (unique, 0x100002ab, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x46bb34` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x100002b3, 8), (unique, 0x100002bb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x46bb34` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x46bb34` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(register, 0x4068, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x46bb34` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 371 | `0x46bb38` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 372 | `0x46bb38` | **PTRADD** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 373 | `0x46bb3c` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 374 | `0x46bb40` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49300, 4), (register, 0x4068, 4)` | Integer addition |
| 375 | `0x46bb44` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49300, 4), (register, 0x4058, 4)` | Integer addition |
| 376 | `0x46bb48` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 377 | `0x46bb48` | **CBRANCH** | `` | `(ram, 0x46bb34, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 378 | `0x46bb48` | **COPY** | `(unique, 0x100002ab, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 379 | `0x46bb48` | **COPY** | `(unique, 0x100002bb, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 380 | `0x46bb4c` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 381 | `0x46bb4c` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 382 | `0x46bb4c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 383 | `0x46bb4c` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(register, 0x4068, 4), (unique, 0x22f00, 4)` | Unsigned integer division |
| 384 | `0x46bb4c` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x46bb4c` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x23d00, 4), (register, 0x4058, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x46bb4c` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(unique, 0x23d00, 4), (register, 0x4068, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x46bb50` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 388 | `0x46bb50` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 389 | `0x46bb50` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 390 | `0x46bb50` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(register, 0x4058, 4), (unique, 0x22f00, 4)` | Unsigned integer division |
| 391 | `0x46bb54` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x46bb54` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(register, 0x4018, 4), (unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x46bb68` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x1000017b, 8), (unique, 0x1000013b, 8),...` | Direct function call |
| 394 | `0x46bb68` | **INDIRECT** | `(ram, 0x9bf118, 8)` | `(ram, 0x9bf118, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x46bb68` | **INDIRECT** | `(ram, 0x9d0afc, 8)` | `(ram, 0x9d0afc, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x46bb68` | **INDIRECT** | `(ram, 0x9d0b04, 8)` | `(ram, 0x9d0b04, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x46bb68` | **INDIRECT** | `(ram, 0x9d0b0c, 8)` | `(ram, 0x9d0b0c, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x46bb68` | **INDIRECT** | `(ram, 0x9d0b14, 8)` | `(ram, 0x9d0b14, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x46bb68` | **INDIRECT** | `(ram, 0x9d0b1c, 8)` | `(ram, 0x9d0b1c, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x46bb68` | **INDIRECT** | `(ram, 0x9d0b24, 8)` | `(ram, 0x9d0b24, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x46bb68` | **INDIRECT** | `(ram, 0x9d0b2c, 8)` | `(ram, 0x9d0b2c, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x46bb68` | **INDIRECT** | `(ram, 0x9d0b34, 8)` | `(ram, 0x9d0b34, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x46bb68` | **INDIRECT** | `(ram, 0x9d0b3c, 8)` | `(ram, 0x9d0b3c, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x46bb68` | **INDIRECT** | `(ram, 0x9d0b44, 8)` | `(ram, 0x9d0b44, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x46bb68` | **INDIRECT** | `(ram, 0x9d0b4c, 8)` | `(ram, 0x9d0b4c, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x46bb68` | **INDIRECT** | `(ram, 0x9d0b54, 8)` | `(ram, 0x9d0b54, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x46bb68` | **INDIRECT** | `(ram, 0x9d0b5c, 8)` | `(ram, 0x9d0b5c, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x46bb68` | **INDIRECT** | `(ram, 0x9d0b64, 8)` | `(ram, 0x9d0b64, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x46bb68` | **INDIRECT** | `(ram, 0x9d0b6c, 4)` | `(ram, 0x9d0b6c, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x46bb68` | **INDIRECT** | `(ram, 0x9d0b70, 4)` | `(ram, 0x9d0b70, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x46bb68` | **INDIRECT** | `(ram, 0x9d0b74, 8)` | `(ram, 0x9d0b74, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x46bb68` | **INDIRECT** | `(ram, 0x9d0b7c, 8)` | `(ram, 0x9d0b7c, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x46bb68` | **INDIRECT** | `(ram, 0x9d0b84, 8)` | `(ram, 0x9d0b84, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x46bb68` | **INDIRECT** | `(ram, 0x9d0b8c, 8)` | `(ram, 0x9d0b8c, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x46bb68` | **INDIRECT** | `(ram, 0x9d0b94, 8)` | `(ram, 0x9d0b94, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x46bb68` | **INDIRECT** | `(ram, 0x9d0b9c, 8)` | `(ram, 0x9d0b9c, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x46bb68` | **INDIRECT** | `(ram, 0x9d0ba4, 8)` | `(ram, 0x9d0ba4, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x46bb68` | **INDIRECT** | `(ram, 0x9d0bac, 8)` | `(ram, 0x9d0bac, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x46bb68` | **INDIRECT** | `(ram, 0x9d0bb4, 8)` | `(ram, 0x9d0bb4, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x46bb68` | **INDIRECT** | `(ram, 0x9d0bbc, 8)` | `(ram, 0x9d0bbc, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x46bb68` | **INDIRECT** | `(ram, 0x9d0bc4, 8)` | `(ram, 0x9d0bc4, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x46bb68` | **INDIRECT** | `(ram, 0x9d0bcc, 8)` | `(ram, 0x9d0bcc, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x46bb68` | **INDIRECT** | `(ram, 0x9d0bd4, 8)` | `(ram, 0x9d0bd4, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x46bb68` | **INDIRECT** | `(ram, 0x9d0bdc, 8)` | `(ram, 0x9d0bdc, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x46bb68` | **INDIRECT** | `(ram, 0x9d0be4, 4)` | `(ram, 0x9d0be4, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x46bb68` | **INDIRECT** | `(ram, 0x9d0be8, 4)` | `(ram, 0x9d0be8, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x46bb68` | **COPY** | `(unique, 0x1000013b, 8)` | `(const, 0x83b980, 8)` | Direct copy/assignment of a value |
| 428 | `0x46bb68` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(const, 0x0, 8), (const, 0x9d0c00, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x46bb78` | **CALL** | `` | `(ram, 0x32aaf0, 8), (unique, 0x10000143, 8), (unique, 0x10000183, 8)` | Direct function call |
| 430 | `0x46bb78` | **INDIRECT** | `(ram, 0x9bf118, 8)` | `(ram, 0x9bf118, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x46bb78` | **INDIRECT** | `(ram, 0x9d0afc, 8)` | `(ram, 0x9d0afc, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x46bb78` | **INDIRECT** | `(ram, 0x9d0b04, 8)` | `(ram, 0x9d0b04, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x46bb78` | **INDIRECT** | `(ram, 0x9d0b0c, 8)` | `(ram, 0x9d0b0c, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x46bb78` | **INDIRECT** | `(ram, 0x9d0b14, 8)` | `(ram, 0x9d0b14, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x46bb78` | **INDIRECT** | `(ram, 0x9d0b1c, 8)` | `(ram, 0x9d0b1c, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x46bb78` | **INDIRECT** | `(ram, 0x9d0b24, 8)` | `(ram, 0x9d0b24, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x46bb78` | **INDIRECT** | `(ram, 0x9d0b2c, 8)` | `(ram, 0x9d0b2c, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x46bb78` | **INDIRECT** | `(ram, 0x9d0b34, 8)` | `(ram, 0x9d0b34, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x46bb78` | **INDIRECT** | `(ram, 0x9d0b3c, 8)` | `(ram, 0x9d0b3c, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x46bb78` | **INDIRECT** | `(ram, 0x9d0b44, 8)` | `(ram, 0x9d0b44, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x46bb78` | **INDIRECT** | `(ram, 0x9d0b4c, 8)` | `(ram, 0x9d0b4c, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x46bb78` | **INDIRECT** | `(ram, 0x9d0b54, 8)` | `(ram, 0x9d0b54, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x46bb78` | **INDIRECT** | `(ram, 0x9d0b5c, 8)` | `(ram, 0x9d0b5c, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x46bb78` | **INDIRECT** | `(ram, 0x9d0b64, 8)` | `(ram, 0x9d0b64, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x46bb78` | **INDIRECT** | `(ram, 0x9d0b6c, 4)` | `(ram, 0x9d0b6c, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x46bb78` | **INDIRECT** | `(ram, 0x9d0b70, 4)` | `(ram, 0x9d0b70, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x46bb78` | **INDIRECT** | `(ram, 0x9d0b74, 8)` | `(ram, 0x9d0b74, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x46bb78` | **INDIRECT** | `(ram, 0x9d0b7c, 8)` | `(ram, 0x9d0b7c, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x46bb78` | **INDIRECT** | `(ram, 0x9d0b84, 8)` | `(ram, 0x9d0b84, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x46bb78` | **INDIRECT** | `(ram, 0x9d0b8c, 8)` | `(ram, 0x9d0b8c, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x46bb78` | **INDIRECT** | `(ram, 0x9d0b94, 8)` | `(ram, 0x9d0b94, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x46bb78` | **INDIRECT** | `(ram, 0x9d0b9c, 8)` | `(ram, 0x9d0b9c, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x46bb78` | **INDIRECT** | `(ram, 0x9d0ba4, 8)` | `(ram, 0x9d0ba4, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x46bb78` | **INDIRECT** | `(ram, 0x9d0bac, 8)` | `(ram, 0x9d0bac, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x46bb78` | **INDIRECT** | `(ram, 0x9d0bb4, 8)` | `(ram, 0x9d0bb4, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x46bb78` | **INDIRECT** | `(ram, 0x9d0bbc, 8)` | `(ram, 0x9d0bbc, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x46bb78` | **INDIRECT** | `(ram, 0x9d0bc4, 8)` | `(ram, 0x9d0bc4, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x46bb78` | **INDIRECT** | `(ram, 0x9d0bcc, 8)` | `(ram, 0x9d0bcc, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x46bb78` | **INDIRECT** | `(ram, 0x9d0bd4, 8)` | `(ram, 0x9d0bd4, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x46bb78` | **INDIRECT** | `(ram, 0x9d0bdc, 8)` | `(ram, 0x9d0bdc, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x46bb78` | **INDIRECT** | `(ram, 0x9d0be4, 4)` | `(ram, 0x9d0be4, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x46bb78` | **INDIRECT** | `(ram, 0x9d0be8, 4)` | `(ram, 0x9d0be8, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x46bb78` | **COPY** | `(unique, 0x10000143, 8)` | `(const, 0x83b990, 8)` | Direct copy/assignment of a value |
| 464 | `0x46bb78` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(const, 0x0, 8), (const, 0x9d0c00, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x46bb80` | **CALL** | `` | `(ram, 0x323b50, 8), (const, 0x0, 4)` | Direct function call |
| 466 | `0x46bb80` | **INDIRECT** | `(ram, 0x9bf118, 8)` | `(ram, 0x9bf118, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x46bb80` | **INDIRECT** | `(ram, 0x9d0afc, 8)` | `(ram, 0x9d0afc, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x46bb80` | **INDIRECT** | `(ram, 0x9d0b04, 8)` | `(ram, 0x9d0b04, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x46bb80` | **INDIRECT** | `(ram, 0x9d0b0c, 8)` | `(ram, 0x9d0b0c, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x46bb80` | **INDIRECT** | `(ram, 0x9d0b14, 8)` | `(ram, 0x9d0b14, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x46bb80` | **INDIRECT** | `(ram, 0x9d0b1c, 8)` | `(ram, 0x9d0b1c, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x46bb80` | **INDIRECT** | `(ram, 0x9d0b24, 8)` | `(ram, 0x9d0b24, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x46bb80` | **INDIRECT** | `(ram, 0x9d0b2c, 8)` | `(ram, 0x9d0b2c, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x46bb80` | **INDIRECT** | `(ram, 0x9d0b34, 8)` | `(ram, 0x9d0b34, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x46bb80` | **INDIRECT** | `(ram, 0x9d0b3c, 8)` | `(ram, 0x9d0b3c, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x46bb80` | **INDIRECT** | `(ram, 0x9d0b44, 8)` | `(ram, 0x9d0b44, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x46bb80` | **INDIRECT** | `(ram, 0x9d0b4c, 8)` | `(ram, 0x9d0b4c, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x46bb80` | **INDIRECT** | `(ram, 0x9d0b54, 8)` | `(ram, 0x9d0b54, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x46bb80` | **INDIRECT** | `(ram, 0x9d0b5c, 8)` | `(ram, 0x9d0b5c, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x46bb80` | **INDIRECT** | `(ram, 0x9d0b64, 8)` | `(ram, 0x9d0b64, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x46bb80` | **INDIRECT** | `(ram, 0x9d0b6c, 4)` | `(ram, 0x9d0b6c, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x46bb80` | **INDIRECT** | `(ram, 0x9d0b70, 4)` | `(ram, 0x9d0b70, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x46bb80` | **INDIRECT** | `(ram, 0x9d0b74, 8)` | `(ram, 0x9d0b74, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x46bb80` | **INDIRECT** | `(ram, 0x9d0b7c, 8)` | `(ram, 0x9d0b7c, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x46bb80` | **INDIRECT** | `(ram, 0x9d0b84, 8)` | `(ram, 0x9d0b84, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x46bb80` | **INDIRECT** | `(ram, 0x9d0b8c, 8)` | `(ram, 0x9d0b8c, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x46bb80` | **INDIRECT** | `(ram, 0x9d0b94, 8)` | `(ram, 0x9d0b94, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x46bb80` | **INDIRECT** | `(ram, 0x9d0b9c, 8)` | `(ram, 0x9d0b9c, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x46bb80` | **INDIRECT** | `(ram, 0x9d0ba4, 8)` | `(ram, 0x9d0ba4, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x46bb80` | **INDIRECT** | `(ram, 0x9d0bac, 8)` | `(ram, 0x9d0bac, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x46bb80` | **INDIRECT** | `(ram, 0x9d0bb4, 8)` | `(ram, 0x9d0bb4, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x46bb80` | **INDIRECT** | `(ram, 0x9d0bbc, 8)` | `(ram, 0x9d0bbc, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x46bb80` | **INDIRECT** | `(ram, 0x9d0bc4, 8)` | `(ram, 0x9d0bc4, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x46bb80` | **INDIRECT** | `(ram, 0x9d0bcc, 8)` | `(ram, 0x9d0bcc, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x46bb80` | **INDIRECT** | `(ram, 0x9d0bd4, 8)` | `(ram, 0x9d0bd4, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x46bb80` | **INDIRECT** | `(ram, 0x9d0bdc, 8)` | `(ram, 0x9d0bdc, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x46bb80` | **INDIRECT** | `(ram, 0x9d0be4, 4)` | `(ram, 0x9d0be4, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x46bb80` | **INDIRECT** | `(ram, 0x9d0be8, 4)` | `(ram, 0x9d0be8, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x46bb88` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b50, 8), (const, 0x0, 4)` | Direct function call |
| 500 | `0x46bb88` | **INDIRECT** | `(ram, 0x9bf118, 8)` | `(ram, 0x9bf118, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x46bb88` | **INDIRECT** | `(ram, 0x9d0afc, 8)` | `(ram, 0x9d0afc, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x46bb88` | **INDIRECT** | `(ram, 0x9d0b04, 8)` | `(ram, 0x9d0b04, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x46bb88` | **INDIRECT** | `(ram, 0x9d0b0c, 8)` | `(ram, 0x9d0b0c, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x46bb88` | **INDIRECT** | `(ram, 0x9d0b14, 8)` | `(ram, 0x9d0b14, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x46bb88` | **INDIRECT** | `(ram, 0x9d0b1c, 8)` | `(ram, 0x9d0b1c, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x46bb88` | **INDIRECT** | `(ram, 0x9d0b24, 8)` | `(ram, 0x9d0b24, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x46bb88` | **INDIRECT** | `(ram, 0x9d0b2c, 8)` | `(ram, 0x9d0b2c, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x46bb88` | **INDIRECT** | `(ram, 0x9d0b34, 8)` | `(ram, 0x9d0b34, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x46bb88` | **INDIRECT** | `(ram, 0x9d0b3c, 8)` | `(ram, 0x9d0b3c, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x46bb88` | **INDIRECT** | `(ram, 0x9d0b44, 8)` | `(ram, 0x9d0b44, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x46bb88` | **INDIRECT** | `(ram, 0x9d0b4c, 8)` | `(ram, 0x9d0b4c, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x46bb88` | **INDIRECT** | `(ram, 0x9d0b54, 8)` | `(ram, 0x9d0b54, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x46bb88` | **INDIRECT** | `(ram, 0x9d0b5c, 8)` | `(ram, 0x9d0b5c, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x46bb88` | **INDIRECT** | `(ram, 0x9d0b64, 8)` | `(ram, 0x9d0b64, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x46bb88` | **INDIRECT** | `(ram, 0x9d0b6c, 4)` | `(ram, 0x9d0b6c, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x46bb88` | **INDIRECT** | `(ram, 0x9d0b70, 4)` | `(ram, 0x9d0b70, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x46bb88` | **INDIRECT** | `(ram, 0x9d0b74, 8)` | `(ram, 0x9d0b74, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x46bb88` | **INDIRECT** | `(ram, 0x9d0b7c, 8)` | `(ram, 0x9d0b7c, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x46bb88` | **INDIRECT** | `(ram, 0x9d0b84, 8)` | `(ram, 0x9d0b84, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x46bb88` | **INDIRECT** | `(ram, 0x9d0b8c, 8)` | `(ram, 0x9d0b8c, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x46bb88` | **INDIRECT** | `(ram, 0x9d0b94, 8)` | `(ram, 0x9d0b94, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x46bb88` | **INDIRECT** | `(ram, 0x9d0b9c, 8)` | `(ram, 0x9d0b9c, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x46bb88` | **INDIRECT** | `(ram, 0x9d0ba4, 8)` | `(ram, 0x9d0ba4, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x46bb88` | **INDIRECT** | `(ram, 0x9d0bac, 8)` | `(ram, 0x9d0bac, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x46bb88` | **INDIRECT** | `(ram, 0x9d0bb4, 8)` | `(ram, 0x9d0bb4, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x46bb88` | **INDIRECT** | `(ram, 0x9d0bbc, 8)` | `(ram, 0x9d0bbc, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x46bb88` | **INDIRECT** | `(ram, 0x9d0bc4, 8)` | `(ram, 0x9d0bc4, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x46bb88` | **INDIRECT** | `(ram, 0x9d0bcc, 8)` | `(ram, 0x9d0bcc, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x46bb88` | **INDIRECT** | `(ram, 0x9d0bd4, 8)` | `(ram, 0x9d0bd4, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x46bb88` | **INDIRECT** | `(ram, 0x9d0bdc, 8)` | `(ram, 0x9d0bdc, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x46bb88` | **INDIRECT** | `(ram, 0x9d0be4, 4)` | `(ram, 0x9d0be4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x46bb88` | **INDIRECT** | `(ram, 0x9d0be8, 4)` | `(ram, 0x9d0be8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x46bb94` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b50, 8), (const, 0x1, 4)` | Direct function call |
| 534 | `0x46bb94` | **INDIRECT** | `(ram, 0x9bf118, 8)` | `(ram, 0x9bf118, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x46bb94` | **INDIRECT** | `(ram, 0x9d0afc, 8)` | `(ram, 0x9d0afc, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x46bb94` | **INDIRECT** | `(ram, 0x9d0b04, 8)` | `(ram, 0x9d0b04, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x46bb94` | **INDIRECT** | `(ram, 0x9d0b0c, 8)` | `(ram, 0x9d0b0c, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x46bb94` | **INDIRECT** | `(ram, 0x9d0b14, 8)` | `(ram, 0x9d0b14, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x46bb94` | **INDIRECT** | `(ram, 0x9d0b1c, 8)` | `(ram, 0x9d0b1c, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x46bb94` | **INDIRECT** | `(ram, 0x9d0b24, 8)` | `(ram, 0x9d0b24, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x46bb94` | **INDIRECT** | `(ram, 0x9d0b2c, 8)` | `(ram, 0x9d0b2c, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x46bb94` | **INDIRECT** | `(ram, 0x9d0b34, 8)` | `(ram, 0x9d0b34, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x46bb94` | **INDIRECT** | `(ram, 0x9d0b3c, 8)` | `(ram, 0x9d0b3c, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x46bb94` | **INDIRECT** | `(ram, 0x9d0b44, 8)` | `(ram, 0x9d0b44, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x46bb94` | **INDIRECT** | `(ram, 0x9d0b4c, 8)` | `(ram, 0x9d0b4c, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x46bb94` | **INDIRECT** | `(ram, 0x9d0b54, 8)` | `(ram, 0x9d0b54, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x46bb94` | **INDIRECT** | `(ram, 0x9d0b5c, 8)` | `(ram, 0x9d0b5c, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x46bb94` | **INDIRECT** | `(ram, 0x9d0b64, 8)` | `(ram, 0x9d0b64, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x46bb94` | **INDIRECT** | `(ram, 0x9d0b6c, 4)` | `(ram, 0x9d0b6c, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x46bb94` | **INDIRECT** | `(ram, 0x9d0b70, 4)` | `(ram, 0x9d0b70, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x46bb94` | **INDIRECT** | `(ram, 0x9d0b74, 8)` | `(ram, 0x9d0b74, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x46bb94` | **INDIRECT** | `(ram, 0x9d0b7c, 8)` | `(ram, 0x9d0b7c, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x46bb94` | **INDIRECT** | `(ram, 0x9d0b84, 8)` | `(ram, 0x9d0b84, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x46bb94` | **INDIRECT** | `(ram, 0x9d0b8c, 8)` | `(ram, 0x9d0b8c, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x46bb94` | **INDIRECT** | `(ram, 0x9d0b94, 8)` | `(ram, 0x9d0b94, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x46bb94` | **INDIRECT** | `(ram, 0x9d0b9c, 8)` | `(ram, 0x9d0b9c, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x46bb94` | **INDIRECT** | `(ram, 0x9d0ba4, 8)` | `(ram, 0x9d0ba4, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x46bb94` | **INDIRECT** | `(ram, 0x9d0bac, 8)` | `(ram, 0x9d0bac, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x46bb94` | **INDIRECT** | `(ram, 0x9d0bb4, 8)` | `(ram, 0x9d0bb4, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x46bb94` | **INDIRECT** | `(ram, 0x9d0bbc, 8)` | `(ram, 0x9d0bbc, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x46bb94` | **INDIRECT** | `(ram, 0x9d0bc4, 8)` | `(ram, 0x9d0bc4, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x46bb94` | **INDIRECT** | `(ram, 0x9d0bcc, 8)` | `(ram, 0x9d0bcc, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x46bb94` | **INDIRECT** | `(ram, 0x9d0bd4, 8)` | `(ram, 0x9d0bd4, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x46bb94` | **INDIRECT** | `(ram, 0x9d0bdc, 8)` | `(ram, 0x9d0bdc, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x46bb94` | **INDIRECT** | `(ram, 0x9d0be4, 4)` | `(ram, 0x9d0be4, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x46bb94` | **INDIRECT** | `(ram, 0x9d0be8, 4)` | `(ram, 0x9d0be8, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x46bba0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b50, 8), (const, 0x2, 4)` | Direct function call |
| 568 | `0x46bba0` | **INDIRECT** | `(ram, 0x9bf118, 8)` | `(ram, 0x9bf118, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x46bba0` | **INDIRECT** | `(ram, 0x9d0afc, 8)` | `(ram, 0x9d0afc, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x46bba0` | **INDIRECT** | `(ram, 0x9d0b04, 8)` | `(ram, 0x9d0b04, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x46bba0` | **INDIRECT** | `(ram, 0x9d0b0c, 8)` | `(ram, 0x9d0b0c, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x46bba0` | **INDIRECT** | `(ram, 0x9d0b14, 8)` | `(ram, 0x9d0b14, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x46bba0` | **INDIRECT** | `(ram, 0x9d0b1c, 8)` | `(ram, 0x9d0b1c, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x46bba0` | **INDIRECT** | `(ram, 0x9d0b24, 8)` | `(ram, 0x9d0b24, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x46bba0` | **INDIRECT** | `(ram, 0x9d0b2c, 8)` | `(ram, 0x9d0b2c, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x46bba0` | **INDIRECT** | `(ram, 0x9d0b34, 8)` | `(ram, 0x9d0b34, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x46bba0` | **INDIRECT** | `(ram, 0x9d0b3c, 8)` | `(ram, 0x9d0b3c, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x46bba0` | **INDIRECT** | `(ram, 0x9d0b44, 8)` | `(ram, 0x9d0b44, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x46bba0` | **INDIRECT** | `(ram, 0x9d0b4c, 8)` | `(ram, 0x9d0b4c, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x46bba0` | **INDIRECT** | `(ram, 0x9d0b54, 8)` | `(ram, 0x9d0b54, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x46bba0` | **INDIRECT** | `(ram, 0x9d0b5c, 8)` | `(ram, 0x9d0b5c, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x46bba0` | **INDIRECT** | `(ram, 0x9d0b64, 8)` | `(ram, 0x9d0b64, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x46bba0` | **INDIRECT** | `(ram, 0x9d0b6c, 4)` | `(ram, 0x9d0b6c, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x46bba0` | **INDIRECT** | `(ram, 0x9d0b70, 4)` | `(ram, 0x9d0b70, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x46bba0` | **INDIRECT** | `(ram, 0x9d0b74, 8)` | `(ram, 0x9d0b74, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x46bba0` | **INDIRECT** | `(ram, 0x9d0b7c, 8)` | `(ram, 0x9d0b7c, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x46bba0` | **INDIRECT** | `(ram, 0x9d0b84, 8)` | `(ram, 0x9d0b84, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x46bba0` | **INDIRECT** | `(ram, 0x9d0b8c, 8)` | `(ram, 0x9d0b8c, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x46bba0` | **INDIRECT** | `(ram, 0x9d0b94, 8)` | `(ram, 0x9d0b94, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x46bba0` | **INDIRECT** | `(ram, 0x9d0b9c, 8)` | `(ram, 0x9d0b9c, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x46bba0` | **INDIRECT** | `(ram, 0x9d0ba4, 8)` | `(ram, 0x9d0ba4, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x46bba0` | **INDIRECT** | `(ram, 0x9d0bac, 8)` | `(ram, 0x9d0bac, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x46bba0` | **INDIRECT** | `(ram, 0x9d0bb4, 8)` | `(ram, 0x9d0bb4, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x46bba0` | **INDIRECT** | `(ram, 0x9d0bbc, 8)` | `(ram, 0x9d0bbc, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x46bba0` | **INDIRECT** | `(ram, 0x9d0bc4, 8)` | `(ram, 0x9d0bc4, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x46bba0` | **INDIRECT** | `(ram, 0x9d0bcc, 8)` | `(ram, 0x9d0bcc, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x46bba0` | **INDIRECT** | `(ram, 0x9d0bd4, 8)` | `(ram, 0x9d0bd4, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x46bba0` | **INDIRECT** | `(ram, 0x9d0bdc, 8)` | `(ram, 0x9d0bdc, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x46bba0` | **INDIRECT** | `(ram, 0x9d0be4, 4)` | `(ram, 0x9d0be4, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x46bba0` | **INDIRECT** | `(ram, 0x9d0be8, 4)` | `(ram, 0x9d0be8, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x46bbbc` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x1000018b, 8), (unique, 0x1000014b, 8),...` | Direct function call |
| 602 | `0x46bbbc` | **INDIRECT** | `(ram, 0x9bf118, 8)` | `(ram, 0x9bf118, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x46bbbc` | **INDIRECT** | `(ram, 0x9d0afc, 8)` | `(ram, 0x9d0afc, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x46bbbc` | **INDIRECT** | `(ram, 0x9d0b04, 8)` | `(ram, 0x9d0b04, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x46bbbc` | **INDIRECT** | `(ram, 0x9d0b0c, 8)` | `(ram, 0x9d0b0c, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x46bbbc` | **INDIRECT** | `(ram, 0x9d0b14, 8)` | `(ram, 0x9d0b14, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x46bbbc` | **INDIRECT** | `(ram, 0x9d0b1c, 8)` | `(ram, 0x9d0b1c, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x46bbbc` | **INDIRECT** | `(ram, 0x9d0b24, 8)` | `(ram, 0x9d0b24, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x46bbbc` | **INDIRECT** | `(ram, 0x9d0b2c, 8)` | `(ram, 0x9d0b2c, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x46bbbc` | **INDIRECT** | `(ram, 0x9d0b34, 8)` | `(ram, 0x9d0b34, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x46bbbc` | **INDIRECT** | `(ram, 0x9d0b3c, 8)` | `(ram, 0x9d0b3c, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x46bbbc` | **INDIRECT** | `(ram, 0x9d0b44, 8)` | `(ram, 0x9d0b44, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x46bbbc` | **INDIRECT** | `(ram, 0x9d0b4c, 8)` | `(ram, 0x9d0b4c, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x46bbbc` | **INDIRECT** | `(ram, 0x9d0b54, 8)` | `(ram, 0x9d0b54, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x46bbbc` | **INDIRECT** | `(ram, 0x9d0b5c, 8)` | `(ram, 0x9d0b5c, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x46bbbc` | **INDIRECT** | `(ram, 0x9d0b64, 8)` | `(ram, 0x9d0b64, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x46bbbc` | **INDIRECT** | `(ram, 0x9d0b6c, 4)` | `(ram, 0x9d0b6c, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x46bbbc` | **INDIRECT** | `(ram, 0x9d0b70, 4)` | `(ram, 0x9d0b70, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x46bbbc` | **INDIRECT** | `(ram, 0x9d0b74, 8)` | `(ram, 0x9d0b74, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x46bbbc` | **INDIRECT** | `(ram, 0x9d0b7c, 8)` | `(ram, 0x9d0b7c, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x46bbbc` | **INDIRECT** | `(ram, 0x9d0b84, 8)` | `(ram, 0x9d0b84, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x46bbbc` | **INDIRECT** | `(ram, 0x9d0b8c, 8)` | `(ram, 0x9d0b8c, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x46bbbc` | **INDIRECT** | `(ram, 0x9d0b94, 8)` | `(ram, 0x9d0b94, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x46bbbc` | **INDIRECT** | `(ram, 0x9d0b9c, 8)` | `(ram, 0x9d0b9c, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x46bbbc` | **INDIRECT** | `(ram, 0x9d0ba4, 8)` | `(ram, 0x9d0ba4, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x46bbbc` | **INDIRECT** | `(ram, 0x9d0bac, 8)` | `(ram, 0x9d0bac, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x46bbbc` | **INDIRECT** | `(ram, 0x9d0bb4, 8)` | `(ram, 0x9d0bb4, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x46bbbc` | **INDIRECT** | `(ram, 0x9d0bbc, 8)` | `(ram, 0x9d0bbc, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x46bbbc` | **INDIRECT** | `(ram, 0x9d0bc4, 8)` | `(ram, 0x9d0bc4, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x46bbbc` | **INDIRECT** | `(ram, 0x9d0bcc, 8)` | `(ram, 0x9d0bcc, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x46bbbc` | **INDIRECT** | `(ram, 0x9d0bd4, 8)` | `(ram, 0x9d0bd4, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x46bbbc` | **INDIRECT** | `(ram, 0x9d0bdc, 8)` | `(ram, 0x9d0bdc, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x46bbbc` | **INDIRECT** | `(ram, 0x9d0be4, 4)` | `(ram, 0x9d0be4, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x46bbbc` | **INDIRECT** | `(ram, 0x9d0be8, 4)` | `(ram, 0x9d0be8, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x46bbbc` | **COPY** | `(unique, 0x1000014b, 8)` | `(const, 0x83b996, 8)` | Direct copy/assignment of a value |
| 636 | `0x46bbbc` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(const, 0x0, 8), (const, 0x9d0c00, 8)` | Pointer subtraction or struct field offset access |
| 637 | `0x46bbcc` | **CALL** | `` | `(ram, 0x32aaf0, 8), (unique, 0x10000153, 8), (unique, 0x10000193, 8)` | Direct function call |
| 638 | `0x46bbcc` | **INDIRECT** | `(ram, 0x9bf118, 8)` | `(ram, 0x9bf118, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x46bbcc` | **INDIRECT** | `(ram, 0x9d0afc, 8)` | `(ram, 0x9d0afc, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x46bbcc` | **INDIRECT** | `(ram, 0x9d0b04, 8)` | `(ram, 0x9d0b04, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x46bbcc` | **INDIRECT** | `(ram, 0x9d0b0c, 8)` | `(ram, 0x9d0b0c, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x46bbcc` | **INDIRECT** | `(ram, 0x9d0b14, 8)` | `(ram, 0x9d0b14, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x46bbcc` | **INDIRECT** | `(ram, 0x9d0b1c, 8)` | `(ram, 0x9d0b1c, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x46bbcc` | **INDIRECT** | `(ram, 0x9d0b24, 8)` | `(ram, 0x9d0b24, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x46bbcc` | **INDIRECT** | `(ram, 0x9d0b2c, 8)` | `(ram, 0x9d0b2c, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x46bbcc` | **INDIRECT** | `(ram, 0x9d0b34, 8)` | `(ram, 0x9d0b34, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x46bbcc` | **INDIRECT** | `(ram, 0x9d0b3c, 8)` | `(ram, 0x9d0b3c, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x46bbcc` | **INDIRECT** | `(ram, 0x9d0b44, 8)` | `(ram, 0x9d0b44, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x46bbcc` | **INDIRECT** | `(ram, 0x9d0b4c, 8)` | `(ram, 0x9d0b4c, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x46bbcc` | **INDIRECT** | `(ram, 0x9d0b54, 8)` | `(ram, 0x9d0b54, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x46bbcc` | **INDIRECT** | `(ram, 0x9d0b5c, 8)` | `(ram, 0x9d0b5c, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x46bbcc` | **INDIRECT** | `(ram, 0x9d0b64, 8)` | `(ram, 0x9d0b64, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x46bbcc` | **INDIRECT** | `(ram, 0x9d0b6c, 4)` | `(ram, 0x9d0b6c, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x46bbcc` | **INDIRECT** | `(ram, 0x9d0b70, 4)` | `(ram, 0x9d0b70, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x46bbcc` | **INDIRECT** | `(ram, 0x9d0b74, 8)` | `(ram, 0x9d0b74, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x46bbcc` | **INDIRECT** | `(ram, 0x9d0b7c, 8)` | `(ram, 0x9d0b7c, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x46bbcc` | **INDIRECT** | `(ram, 0x9d0b84, 8)` | `(ram, 0x9d0b84, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x46bbcc` | **INDIRECT** | `(ram, 0x9d0b8c, 8)` | `(ram, 0x9d0b8c, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x46bbcc` | **INDIRECT** | `(ram, 0x9d0b94, 8)` | `(ram, 0x9d0b94, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x46bbcc` | **INDIRECT** | `(ram, 0x9d0b9c, 8)` | `(ram, 0x9d0b9c, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x46bbcc` | **INDIRECT** | `(ram, 0x9d0ba4, 8)` | `(ram, 0x9d0ba4, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x46bbcc` | **INDIRECT** | `(ram, 0x9d0bac, 8)` | `(ram, 0x9d0bac, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x46bbcc` | **INDIRECT** | `(ram, 0x9d0bb4, 8)` | `(ram, 0x9d0bb4, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x46bbcc` | **INDIRECT** | `(ram, 0x9d0bbc, 8)` | `(ram, 0x9d0bbc, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x46bbcc` | **INDIRECT** | `(ram, 0x9d0bc4, 8)` | `(ram, 0x9d0bc4, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x46bbcc` | **INDIRECT** | `(ram, 0x9d0bcc, 8)` | `(ram, 0x9d0bcc, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x46bbcc` | **INDIRECT** | `(ram, 0x9d0bd4, 8)` | `(ram, 0x9d0bd4, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x46bbcc` | **INDIRECT** | `(ram, 0x9d0bdc, 8)` | `(ram, 0x9d0bdc, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x46bbcc` | **INDIRECT** | `(ram, 0x9d0be4, 4)` | `(ram, 0x9d0be4, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x46bbcc` | **INDIRECT** | `(ram, 0x9d0be8, 4)` | `(ram, 0x9d0be8, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x46bbcc` | **COPY** | `(unique, 0x10000153, 8)` | `(const, 0x83b9a7, 8)` | Direct copy/assignment of a value |
| 672 | `0x46bbcc` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(const, 0x0, 8), (const, 0x9d0c00, 8)` | Pointer subtraction or struct field offset access |
| 673 | `0x46bbe0` | **CALL** | `` | `(ram, 0x320a70, 8)` | Direct function call |
| 674 | `0x46bbe0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 675 | `0x46bbe0` | **INDIRECT** | `(ram, 0x9bf118, 8)` | `(ram, 0x9bf118, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x46bbe0` | **COPY** | `(ram, 0x9bf118, 8)` | `(ram, 0x9bf118, 8)` | Direct copy/assignment of a value |
| 677 | `0x46bbe0` | **INDIRECT** | `(ram, 0x9d0afc, 8)` | `(ram, 0x9d0afc, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x46bbe0` | **COPY** | `(ram, 0x9d0afc, 8)` | `(ram, 0x9d0afc, 8)` | Direct copy/assignment of a value |
| 679 | `0x46bbe0` | **INDIRECT** | `(ram, 0x9d0b04, 8)` | `(ram, 0x9d0b04, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x46bbe0` | **COPY** | `(ram, 0x9d0b04, 8)` | `(ram, 0x9d0b04, 8)` | Direct copy/assignment of a value |
| 681 | `0x46bbe0` | **INDIRECT** | `(ram, 0x9d0b0c, 8)` | `(ram, 0x9d0b0c, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x46bbe0` | **COPY** | `(ram, 0x9d0b0c, 8)` | `(ram, 0x9d0b0c, 8)` | Direct copy/assignment of a value |
| 683 | `0x46bbe0` | **INDIRECT** | `(ram, 0x9d0b14, 8)` | `(ram, 0x9d0b14, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x46bbe0` | **COPY** | `(ram, 0x9d0b14, 8)` | `(ram, 0x9d0b14, 8)` | Direct copy/assignment of a value |
| 685 | `0x46bbe0` | **INDIRECT** | `(ram, 0x9d0b1c, 8)` | `(ram, 0x9d0b1c, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x46bbe0` | **COPY** | `(ram, 0x9d0b1c, 8)` | `(ram, 0x9d0b1c, 8)` | Direct copy/assignment of a value |
| 687 | `0x46bbe0` | **INDIRECT** | `(ram, 0x9d0b24, 8)` | `(ram, 0x9d0b24, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x46bbe0` | **COPY** | `(ram, 0x9d0b24, 8)` | `(ram, 0x9d0b24, 8)` | Direct copy/assignment of a value |
| 689 | `0x46bbe0` | **INDIRECT** | `(ram, 0x9d0b2c, 8)` | `(ram, 0x9d0b2c, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x46bbe0` | **COPY** | `(ram, 0x9d0b2c, 8)` | `(ram, 0x9d0b2c, 8)` | Direct copy/assignment of a value |
| 691 | `0x46bbe0` | **INDIRECT** | `(ram, 0x9d0b34, 8)` | `(ram, 0x9d0b34, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x46bbe0` | **COPY** | `(ram, 0x9d0b34, 8)` | `(ram, 0x9d0b34, 8)` | Direct copy/assignment of a value |
| 693 | `0x46bbe0` | **INDIRECT** | `(ram, 0x9d0b3c, 8)` | `(ram, 0x9d0b3c, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x46bbe0` | **COPY** | `(ram, 0x9d0b3c, 8)` | `(ram, 0x9d0b3c, 8)` | Direct copy/assignment of a value |
| 695 | `0x46bbe0` | **INDIRECT** | `(ram, 0x9d0b44, 8)` | `(ram, 0x9d0b44, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x46bbe0` | **COPY** | `(ram, 0x9d0b44, 8)` | `(ram, 0x9d0b44, 8)` | Direct copy/assignment of a value |
| 697 | `0x46bbe0` | **INDIRECT** | `(ram, 0x9d0b4c, 8)` | `(ram, 0x9d0b4c, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x46bbe0` | **COPY** | `(ram, 0x9d0b4c, 8)` | `(ram, 0x9d0b4c, 8)` | Direct copy/assignment of a value |
| 699 | `0x46bbe0` | **INDIRECT** | `(ram, 0x9d0b54, 8)` | `(ram, 0x9d0b54, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x46bbe0` | **COPY** | `(ram, 0x9d0b54, 8)` | `(ram, 0x9d0b54, 8)` | Direct copy/assignment of a value |
| 701 | `0x46bbe0` | **INDIRECT** | `(ram, 0x9d0b5c, 8)` | `(ram, 0x9d0b5c, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x46bbe0` | **COPY** | `(ram, 0x9d0b5c, 8)` | `(ram, 0x9d0b5c, 8)` | Direct copy/assignment of a value |
| 703 | `0x46bbe0` | **INDIRECT** | `(ram, 0x9d0b64, 8)` | `(ram, 0x9d0b64, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x46bbe0` | **COPY** | `(ram, 0x9d0b64, 8)` | `(ram, 0x9d0b64, 8)` | Direct copy/assignment of a value |
| 705 | `0x46bbe0` | **INDIRECT** | `(ram, 0x9d0b6c, 4)` | `(ram, 0x9d0b6c, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x46bbe0` | **COPY** | `(ram, 0x9d0b6c, 4)` | `(ram, 0x9d0b6c, 4)` | Direct copy/assignment of a value |
| 707 | `0x46bbe0` | **INDIRECT** | `(ram, 0x9d0b70, 4)` | `(ram, 0x9d0b70, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x46bbe0` | **COPY** | `(ram, 0x9d0b70, 4)` | `(ram, 0x9d0b70, 4)` | Direct copy/assignment of a value |
| 709 | `0x46bbe0` | **INDIRECT** | `(ram, 0x9d0b74, 8)` | `(ram, 0x9d0b74, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x46bbe0` | **COPY** | `(ram, 0x9d0b74, 8)` | `(ram, 0x9d0b74, 8)` | Direct copy/assignment of a value |
| 711 | `0x46bbe0` | **INDIRECT** | `(ram, 0x9d0b7c, 8)` | `(ram, 0x9d0b7c, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x46bbe0` | **COPY** | `(ram, 0x9d0b7c, 8)` | `(ram, 0x9d0b7c, 8)` | Direct copy/assignment of a value |
| 713 | `0x46bbe0` | **INDIRECT** | `(ram, 0x9d0b84, 8)` | `(ram, 0x9d0b84, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x46bbe0` | **COPY** | `(ram, 0x9d0b84, 8)` | `(ram, 0x9d0b84, 8)` | Direct copy/assignment of a value |
| 715 | `0x46bbe0` | **INDIRECT** | `(ram, 0x9d0b8c, 8)` | `(ram, 0x9d0b8c, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x46bbe0` | **COPY** | `(ram, 0x9d0b8c, 8)` | `(ram, 0x9d0b8c, 8)` | Direct copy/assignment of a value |
| 717 | `0x46bbe0` | **INDIRECT** | `(ram, 0x9d0b94, 8)` | `(ram, 0x9d0b94, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x46bbe0` | **COPY** | `(ram, 0x9d0b94, 8)` | `(ram, 0x9d0b94, 8)` | Direct copy/assignment of a value |
| 719 | `0x46bbe0` | **INDIRECT** | `(ram, 0x9d0b9c, 8)` | `(ram, 0x9d0b9c, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x46bbe0` | **COPY** | `(ram, 0x9d0b9c, 8)` | `(ram, 0x9d0b9c, 8)` | Direct copy/assignment of a value |
| 721 | `0x46bbe0` | **INDIRECT** | `(ram, 0x9d0ba4, 8)` | `(ram, 0x9d0ba4, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x46bbe0` | **COPY** | `(ram, 0x9d0ba4, 8)` | `(ram, 0x9d0ba4, 8)` | Direct copy/assignment of a value |
| 723 | `0x46bbe0` | **INDIRECT** | `(ram, 0x9d0bac, 8)` | `(ram, 0x9d0bac, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x46bbe0` | **COPY** | `(ram, 0x9d0bac, 8)` | `(ram, 0x9d0bac, 8)` | Direct copy/assignment of a value |
| 725 | `0x46bbe0` | **INDIRECT** | `(ram, 0x9d0bb4, 8)` | `(ram, 0x9d0bb4, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x46bbe0` | **COPY** | `(ram, 0x9d0bb4, 8)` | `(ram, 0x9d0bb4, 8)` | Direct copy/assignment of a value |
| 727 | `0x46bbe0` | **INDIRECT** | `(ram, 0x9d0bbc, 8)` | `(ram, 0x9d0bbc, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x46bbe0` | **COPY** | `(ram, 0x9d0bbc, 8)` | `(ram, 0x9d0bbc, 8)` | Direct copy/assignment of a value |
| 729 | `0x46bbe0` | **INDIRECT** | `(ram, 0x9d0bc4, 8)` | `(ram, 0x9d0bc4, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x46bbe0` | **COPY** | `(ram, 0x9d0bc4, 8)` | `(ram, 0x9d0bc4, 8)` | Direct copy/assignment of a value |
| 731 | `0x46bbe0` | **INDIRECT** | `(ram, 0x9d0bcc, 8)` | `(ram, 0x9d0bcc, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x46bbe0` | **COPY** | `(ram, 0x9d0bcc, 8)` | `(ram, 0x9d0bcc, 8)` | Direct copy/assignment of a value |
| 733 | `0x46bbe0` | **INDIRECT** | `(ram, 0x9d0bd4, 8)` | `(ram, 0x9d0bd4, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x46bbe0` | **COPY** | `(ram, 0x9d0bd4, 8)` | `(ram, 0x9d0bd4, 8)` | Direct copy/assignment of a value |
| 735 | `0x46bbe0` | **INDIRECT** | `(ram, 0x9d0bdc, 8)` | `(ram, 0x9d0bdc, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x46bbe0` | **COPY** | `(ram, 0x9d0bdc, 8)` | `(ram, 0x9d0bdc, 8)` | Direct copy/assignment of a value |
| 737 | `0x46bbe0` | **INDIRECT** | `(ram, 0x9d0be4, 4)` | `(ram, 0x9d0be4, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x46bbe0` | **COPY** | `(ram, 0x9d0be4, 4)` | `(ram, 0x9d0be4, 4)` | Direct copy/assignment of a value |
| 739 | `0x46bbe0` | **INDIRECT** | `(ram, 0x9d0be8, 4)` | `(ram, 0x9d0be8, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x46bbe0` | **COPY** | `(ram, 0x9d0be8, 4)` | `(ram, 0x9d0be8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_MULT | Integer multiplication |
| INT_SUB | Integer subtraction |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| INT_DIV | Unsigned integer division |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar18 | (register, 0x5028, 4) | ? | — | 538 | 2013 | 1475 |
| iVar18 | (register, 0x5028, 4) | ? | — | 2013 | 2017 | 4 |
| iVar18 | (register, 0x5028, 4) | ? | — | 538 | 2013 | 1475 |
| iVar19 | (register, 0x502c, 4) | ? | — | 539 | 2014 | 1475 |
| iVar19 | (register, 0x502c, 4) | ? | — | 2014 | 2018 | 4 |
| iVar19 | (register, 0x502c, 4) | ? | — | 539 | 2014 | 1475 |
| uVar16 | (unique, 0x23d00, 4) | ? | — | 444 | 1983 | 1539 |
| uVar16 | (register, 0x4058, 4) | ? | — | 444 | 1983 | 1539 |
| uVar16 | (register, 0x4058, 4) | ? | — | 1982 | 1983 | 1 |
| uVar16 | (register, 0x4058, 4) | ? | — | 1982 | 1984 | 2 |
| uVar16 | (register, 0x4058, 4) | ? | — | 458 | 1980 | 1522 |
| uVar16 | (register, 0x4058, 4) | ? | — | 1979 | 1980 | 1 |
| uVar16 | (register, 0x5020, 4) | ? | — | 577 | 1982 | 1405 |
| iVar17 | (register, 0x5024, 4) | ? | — | 537 | 2008 | 1471 |
| iVar17 | (register, 0x5024, 4) | ? | — | 2008 | 2012 | 4 |
| iVar17 | (register, 0x5024, 4) | ? | — | 537 | 2008 | 1471 |
| iVar22 | (register, 0x5048, 4) | ? | — | 544 | 2025 | 1481 |
| iVar22 | (register, 0x5048, 4) | ? | — | 2025 | 2029 | 4 |
| iVar22 | (register, 0x5048, 4) | ? | — | 544 | 2025 | 1481 |
| iVar23 | (register, 0x504c, 4) | ? | — | 545 | 2026 | 1481 |
| iVar23 | (register, 0x504c, 4) | ? | — | 2026 | 2030 | 4 |
| iVar23 | (register, 0x504c, 4) | ? | — | 545 | 2026 | 1481 |
| iVar20 | (register, 0x5040, 4) | ? | — | 542 | 2019 | 1477 |
| iVar20 | (register, 0x5040, 4) | ? | — | 2019 | 2023 | 4 |
| iVar20 | (register, 0x5040, 4) | ? | — | 542 | 2019 | 1477 |
| iVar21 | (register, 0x5044, 4) | ? | — | 543 | 2020 | 1477 |
| iVar21 | (register, 0x5044, 4) | ? | — | 2020 | 2024 | 4 |
| iVar21 | (register, 0x5044, 4) | ? | — | 543 | 2020 | 1477 |
| iVar26 | (register, 0x5068, 4) | ? | — | 550 | 2037 | 1487 |
| iVar26 | (register, 0x5068, 4) | ? | — | 2037 | 2041 | 4 |
| iVar26 | (register, 0x5068, 4) | ? | — | 550 | 2037 | 1487 |
| iVar27 | (register, 0x506c, 4) | ? | — | 551 | 2038 | 1487 |
| iVar27 | (register, 0x506c, 4) | ? | — | 2038 | 2042 | 4 |
| iVar27 | (register, 0x506c, 4) | ? | — | 551 | 2038 | 1487 |
| iVar24 | (register, 0x5060, 4) | ? | — | 548 | 2031 | 1483 |
| iVar24 | (register, 0x5060, 4) | ? | — | 2031 | 2035 | 4 |
| iVar24 | (register, 0x5060, 4) | ? | — | 548 | 2031 | 1483 |
| iVar25 | (register, 0x5064, 4) | ? | — | 549 | 2032 | 1483 |
| iVar25 | (register, 0x5064, 4) | ? | — | 2032 | 2036 | 4 |
| iVar25 | (register, 0x5064, 4) | ? | — | 549 | 2032 | 1483 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 2064 | 2064 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 2064 | 2065 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 46 | 2065 | 2019 |
| uVar28 | (register, 0x50a0, 8) | ? | — | 673 | 2593 | 1920 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 374 | 460 | 86 |
| auVar3 | (unique, 0x6ff00, 16) | ? | — | 50 | 1953 | 1903 |
| piVar1 | (unique, 0xef00, 8) | ? | — | 2560 | 2584 | 24 |
| param2 | (register, 0x4000, 8) | ? | — | 314 | 336 | 22 |
| param3 | (register, 0x4000, 8) | ? | — | 318 | 336 | 18 |
| piVar4 | (unique, 0x100000c3, 8) | ? | — | 2561 | 2583 | 22 |
| piVar5 | (unique, 0x100000db, 8) | ? | — | 2562 | 2585 | 23 |
| lVar6 | (unique, 0x1000029b, 8) | ? | — | 1059 | 2576 | 1517 |
| lVar6 | (register, 0x4048, 8) | ? | — | 433 | 1011 | 578 |
| lVar6 | (register, 0x4048, 8) | ? | — | 410 | 1011 | 601 |
| lVar6 | (register, 0x4048, 8) | ? | — | 433 | 1011 | 578 |
| lVar6 | (register, 0x4058, 8) | ? | — | 529 | 1059 | 530 |
| lVar6 | (register, 0x4058, 8) | ? | — | 529 | 1059 | 530 |
| lVar7 | (register, 0x4050, 8) | ? | — | 410 | 2557 | 2147 |
| lVar7 | (register, 0x4050, 8) | ? | — | 1033 | 1034 | 1 |
| lVar7 | (register, 0x4050, 8) | ? | — | 397 | 1033 | 636 |
| lVar7 | (register, 0x4050, 8) | ? | — | 462 | 2576 | 2114 |
| param4 | (register, 0x4000, 8) | ? | — | 322 | 336 | 14 |
| param2_00 | (unique, 0x82b00, 4) | ? | — | 755 | 2055 | 1300 |
| param2_00 | (unique, 0x82b00, 4) | ? | — | 450 | 755 | 305 |
| param2_00 | (unique, 0x82b00, 4) | ? | — | 453 | 755 | 302 |
| param2_00 | (register, 0x4010, 4) | ? | — | 295 | 2055 | 1760 |
| param2_00 | (register, 0x4010, 4) | ? | — | 2053 | 2055 | 2 |
| iVar10 | (unique, 0x23d00, 4) | ? | — | 57 | 380 | 323 |
| iVar10 | (register, 0x5000, 4) | ? | — | 530 | 1995 | 1465 |
| iVar10 | (register, 0x5000, 4) | ? | — | 1995 | 1999 | 4 |
| iVar10 | (register, 0x5000, 4) | ? | — | 530 | 1995 | 1465 |
| uVar11 | (unique, 0x23d00, 4) | ? | — | 437 | 1990 | 1553 |
| uVar11 | (unique, 0x82b00, 4) | ? | — | 455 | 2058 | 1603 |
| uVar11 | (unique, 0x82b00, 4) | ? | — | 458 | 2058 | 1600 |
| uVar11 | (register, 0x4018, 4) | ? | — | 295 | 2058 | 1763 |
| uVar11 | (register, 0x4018, 4) | ? | — | 2056 | 2058 | 2 |
| uVar11 | (register, 0x4068, 4) | ? | — | 437 | 1990 | 1553 |
| uVar11 | (register, 0x4068, 4) | ? | — | 1989 | 1990 | 1 |
| uVar11 | (register, 0x4068, 4) | ? | — | 1989 | 1991 | 2 |
| uVar11 | (register, 0x4068, 4) | ? | — | 453 | 1987 | 1534 |
| uVar11 | (register, 0x4068, 4) | ? | — | 1986 | 1987 | 1 |
| uVar11 | (register, 0x5000, 4) | ? | — | 584 | 1989 | 1405 |
| piVar8 | (unique, 0x23700, 8) | ? | — | 1111 | 2546 | 1435 |
| piVar8 | (unique, 0x23700, 8) | ? | — | 1111 | 2566 | 1455 |
| piVar8 | (unique, 0x100002a3, 8) | ? | — | 1088 | 2577 | 1489 |
| piVar8 | (unique, 0x100002ab, 8) | ? | — | 1088 | 2578 | 1490 |
| piVar8 | (register, 0x4060, 8) | ? | — | 427 | 2558 | 2131 |
| piVar8 | (register, 0x4068, 8) | ? | — | 1111 | 2586 | 1475 |
| piVar9 | (unique, 0x23700, 8) | ? | — | 1125 | 2547 | 1422 |
| piVar9 | (unique, 0x23700, 8) | ? | — | 1125 | 2567 | 1442 |
| piVar9 | (unique, 0x100002b3, 8) | ? | — | 1128 | 2579 | 1451 |
| piVar9 | (unique, 0x100002bb, 8) | ? | — | 1128 | 2580 | 1452 |
| piVar9 | (register, 0x4070, 8) | ? | — | 1125 | 2590 | 1465 |
| piVar9 | (register, 0x4070, 8) | ? | — | 431 | 2559 | 2128 |
| iVar14 | (register, 0x500c, 4) | ? | — | 533 | 2002 | 1469 |
| iVar14 | (register, 0x500c, 4) | ? | — | 2002 | 2006 | 4 |
| iVar14 | (register, 0x500c, 4) | ? | — | 533 | 2002 | 1469 |
| iVar15 | (register, 0x5020, 4) | ? | — | 536 | 2007 | 1471 |
| iVar15 | (register, 0x5020, 4) | ? | — | 2007 | 2011 | 4 |
| iVar15 | (register, 0x5020, 4) | ? | — | 536 | 2007 | 1471 |
| iVar12 | (register, 0x5004, 4) | ? | — | 531 | 1996 | 1465 |
| iVar12 | (register, 0x5004, 4) | ? | — | 1996 | 2000 | 4 |
| iVar12 | (register, 0x5004, 4) | ? | — | 531 | 1996 | 1465 |
| iVar13 | (register, 0x5008, 4) | ? | — | 532 | 2001 | 1469 |
| iVar13 | (register, 0x5008, 4) | ? | — | 2001 | 2005 | 4 |
| iVar13 | (register, 0x5008, 4) | ? | — | 532 | 2001 | 1469 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar18 | (register, 0x5028, 4) | 0x46bac4 | INT_ADD@0x46bad8 |
| iVar19 | (register, 0x502c, 4) | 0x46bac4 | INT_ADD@0x46bad8 |
| uVar16 | (register, 0x4058, 4) | 0x46bb34 | INT_ADD@0x46bb44 |
| uVar16 | (register, 0x4058, 4) | 0x46bb14 | MULTIEQUAL@0x46bb34 |
| uVar16 | (register, 0x4058, 4) | 0x46bb4c | INT_DIV@0x46bb50 |
| iVar17 | (register, 0x5024, 4) | 0x46bac4 | INT_ADD@0x46bad8 |
| iVar22 | (register, 0x5048, 4) | 0x46bac4 | INT_ADD@0x46badc |
| iVar23 | (register, 0x504c, 4) | 0x46bac4 | INT_ADD@0x46badc |
| iVar20 | (register, 0x5040, 4) | 0x46bac4 | INT_ADD@0x46badc |
| iVar21 | (register, 0x5044, 4) | 0x46bac4 | INT_ADD@0x46badc |
| iVar26 | (register, 0x5068, 4) | 0x46bac4 | INT_ADD@0x46bae0 |
| iVar27 | (register, 0x506c, 4) | 0x46bac4 | INT_ADD@0x46bae0 |
| iVar24 | (register, 0x5060, 4) | 0x46bac4 | INT_ADD@0x46bae0 |
| iVar25 | (register, 0x5064, 4) | 0x46bac4 | INT_ADD@0x46bae0 |
| lVar6 | (register, 0x4048, 8) | 0x46bb34 | INT_ADD@0x46bb3c |
| lVar6 | (register, 0x4058, 8) | 0x46bac4 | INT_ADD@0x46bad0 |
| lVar7 | (register, 0x4050, 8) | 0x46bb14 | INT_SUB@0x46bb28, PTRADD@0x46bb2c, PTRADD@0x46bb30 |
| lVar7 | (register, 0x4050, 8) | 0x46bb0c | MULTIEQUAL@0x46bb14 |
| param2_00 | (unique, 0x82b00, 4) | 0x46bb4c | MULTIEQUAL@0x46bb54, MULTIEQUAL@0x46bb54 |
| param2_00 | (register, 0x4010, 4) | 0x46bb54 | CALL@0x46bb68 |
| iVar10 | (register, 0x5000, 4) | 0x46bac4 | INT_ADD@0x46bad4 |
| uVar11 | (register, 0x4018, 4) | 0x46bb54 | CALL@0x46bb68 |
| uVar11 | (register, 0x4068, 4) | 0x46bb34 | INT_ADD@0x46bb40 |
| uVar11 | (register, 0x4068, 4) | 0x46bb14 | MULTIEQUAL@0x46bb34 |
| uVar11 | (register, 0x4068, 4) | 0x46bb4c | INT_DIV@0x46bb4c |
| piVar8 | (register, 0x4060, 8) | 0x46bb34 | PTRADD@0x46bb34, LOAD@0x46bb34 |
| piVar8 | (register, 0x4068, 8) | 0x46bac4 | PTRADD@0x46bac4, PTRADD@0x46bac4, PTRADD@0x46bac4, CAST@0x46bac4, PTRADD@0x46bacc |
| piVar9 | (register, 0x4070, 8) | 0x46bac4 | PTRADD@0x46bac8, PTRADD@0x46bac8, PTRADD@0x46bac8, CAST@0x46bac8, PTRADD@0x46bae4 |
| piVar9 | (register, 0x4070, 8) | 0x46bb34 | PTRADD@0x46bb38, LOAD@0x46bb38 |
| iVar14 | (register, 0x500c, 4) | 0x46bac4 | INT_ADD@0x46bad4 |
| iVar15 | (register, 0x5020, 4) | 0x46bac4 | INT_ADD@0x46bad8 |
| iVar12 | (register, 0x5004, 4) | 0x46bac4 | INT_ADD@0x46bad4 |
| iVar13 | (register, 0x5008, 4) | 0x46bac4 | INT_ADD@0x46bad4 |

### SSA Def-Use Graph

Nodes: 106 | Edges: 259

## Decompiler AST

Nodes: 1501 | Edges: 1500

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x46b950 | — |
| block_1 | BlockNode | B1 | 0x46b9c0 | — |
| block_2 | BlockNode | B2 | 0x46ba64 | — |
| block_3 | BlockNode | B3 | 0x46ba80 | — |
| block_4 | BlockNode | B4 | 0x46ba6c | — |
| block_5 | BlockNode | B5 | 0x46ba8c | — |
| block_6 | BlockNode | B6 | 0x46ba98 | — |
| block_7 | BlockNode | B7 | 0x46bac4 | — |
| block_8 | BlockNode | B8 | 0x46baec | — |
| block_9 | BlockNode | B9 | 0x46ba78 | — |
| block_10 | BlockNode | B10 | 0x46bb0c | — |
| block_11 | BlockNode | B11 | 0x46bb14 | — |
| block_12 | BlockNode | B12 | 0x46bb34 | — |
| block_13 | BlockNode | B13 | 0x46bb4c | — |
| block_14 | BlockNode | B14 | 0x46bb4c | — |
| block_15 | BlockNode | B15 | 0x46bb4c | — |
| block_16 | BlockNode | B16 | 0x46bb50 | — |
| block_17 | BlockNode | B17 | 0x46bb54 | — |
| stmt_0 | StmtNode | assignment | 0x46b950 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x46b950 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_4 | StmtNode | call | 0x46b96c | 2 |
| expr_5 | ExprNode | None (ram, 0x3316c0, 8), (register, 0x8, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x46b96c | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x19, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x46b96c | 4 |
| expr_9 | ExprNode | (ram, 0x9bf118, 8) (ram, 0x9bf118, 8), (const, 0x19, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x46b96c | 5 |
| expr_11 | ExprNode | (ram, 0x9d0afc, 8) (ram, 0x9d0afc, 8), (const, 0x19, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x46b96c | 6 |
| expr_13 | ExprNode | (ram, 0x9d0b04, 8) (ram, 0x9d0b04, 8), (const, 0x19, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x46b96c | 7 |
| expr_15 | ExprNode | (ram, 0x9d0b0c, 8) (ram, 0x9d0b0c, 8), (const, 0x19, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x46b96c | 8 |
| expr_17 | ExprNode | (ram, 0x9d0b14, 8) (ram, 0x9d0b14, 8), (const, 0x19, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x46b96c | 9 |
| expr_19 | ExprNode | (ram, 0x9d0b1c, 8) (ram, 0x9d0b1c, 8), (const, 0x19, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x46b96c | 10 |
| expr_21 | ExprNode | (ram, 0x9d0b24, 8) (ram, 0x9d0b24, 8), (const, 0x19, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x46b96c | 11 |
| expr_23 | ExprNode | (ram, 0x9d0b2c, 8) (ram, 0x9d0b2c, 8), (const, 0x19, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x46b96c | 12 |
| expr_25 | ExprNode | (ram, 0x9d0b34, 8) (ram, 0x9d0b34, 8), (const, 0x19, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x46b96c | 13 |
| expr_27 | ExprNode | (ram, 0x9d0b3c, 8) (ram, 0x9d0b3c, 8), (const, 0x19, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x46b96c | 14 |
| expr_29 | ExprNode | (ram, 0x9d0b44, 8) (ram, 0x9d0b44, 8), (const, 0x19, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x46b96c | 15 |
| expr_31 | ExprNode | (ram, 0x9d0b4c, 8) (ram, 0x9d0b4c, 8), (const, 0x19, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x46b96c | 16 |
| expr_33 | ExprNode | (ram, 0x9d0b54, 8) (ram, 0x9d0b54, 8), (const, 0x19, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x46b96c | 17 |
| expr_35 | ExprNode | (ram, 0x9d0b5c, 8) (ram, 0x9d0b5c, 8), (const, 0x19, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x46b96c | 18 |
| expr_37 | ExprNode | (ram, 0x9d0b64, 8) (ram, 0x9d0b64, 8), (const, 0x19, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x46b96c | 19 |
| expr_39 | ExprNode | (ram, 0x9d0b6c, 4) (ram, 0x9d0b6c, 4), (const, 0x19, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x46b96c | 20 |
| expr_41 | ExprNode | (ram, 0x9d0b70, 4) (ram, 0x9d0b70, 4), (const, 0x19, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x46b96c | 21 |
| expr_43 | ExprNode | (ram, 0x9d0b74, 8) (ram, 0x9d0b74, 8), (const, 0x19, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x46b96c | 22 |
| expr_45 | ExprNode | (ram, 0x9d0b7c, 8) (ram, 0x9d0b7c, 8), (const, 0x19, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x46b96c | 23 |
| expr_47 | ExprNode | (ram, 0x9d0b84, 8) (ram, 0x9d0b84, 8), (const, 0x19, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x46b96c | 24 |
| expr_49 | ExprNode | (ram, 0x9d0b8c, 8) (ram, 0x9d0b8c, 8), (const, 0x19, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x46b96c | 25 |
| expr_51 | ExprNode | (ram, 0x9d0b94, 8) (ram, 0x9d0b94, 8), (const, 0x19, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x46b96c | 26 |
| expr_53 | ExprNode | (ram, 0x9d0b9c, 8) (ram, 0x9d0b9c, 8), (const, 0x19, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x46b96c | 27 |
| expr_55 | ExprNode | (ram, 0x9d0ba4, 8) (ram, 0x9d0ba4, 8), (const, 0x19, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x46b96c | 28 |
| expr_57 | ExprNode | (ram, 0x9d0bac, 8) (ram, 0x9d0bac, 8), (const, 0x19, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x46b96c | 29 |
| expr_59 | ExprNode | (ram, 0x9d0bb4, 8) (ram, 0x9d0bb4, 8), (const, 0x19, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x46b96c | 30 |
| expr_61 | ExprNode | (ram, 0x9d0bbc, 8) (ram, 0x9d0bbc, 8), (const, 0x19, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x46b96c | 31 |
| expr_63 | ExprNode | (ram, 0x9d0bc4, 8) (ram, 0x9d0bc4, 8), (const, 0x19, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x46b96c | 32 |
| expr_65 | ExprNode | (ram, 0x9d0bcc, 8) (ram, 0x9d0bcc, 8), (const, 0x19, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x46b96c | 33 |
| expr_67 | ExprNode | (ram, 0x9d0bd4, 8) (ram, 0x9d0bd4, 8), (const, 0x19, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x46b96c | 34 |
| expr_69 | ExprNode | (ram, 0x9d0bdc, 8) (ram, 0x9d0bdc, 8), (const, 0x19, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x46b96c | 35 |
| expr_71 | ExprNode | (ram, 0x9d0be4, 4) (ram, 0x9d0be4, 4), (const, 0x19, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x46b96c | 36 |
| expr_73 | ExprNode | (ram, 0x9d0be8, 4) (ram, 0x9d0be8, 4), (const, 0x19, 4) | — | — |
| stmt_74 | StmtNode | call | 0x46b978 | 37 |
| expr_75 | ExprNode | None (ram, 0x3316c0, 8), (register, 0x8, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x46b978 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x1d, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x46b978 | 39 |
| expr_79 | ExprNode | (ram, 0x9bf118, 8) (ram, 0x9bf118, 8), (const, 0x1d, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x46b978 | 40 |
| expr_81 | ExprNode | (ram, 0x9d0afc, 8) (ram, 0x9d0afc, 8), (const, 0x1d, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x46b978 | 41 |
| expr_83 | ExprNode | (ram, 0x9d0b04, 8) (ram, 0x9d0b04, 8), (const, 0x1d, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x46b978 | 42 |
| expr_85 | ExprNode | (ram, 0x9d0b0c, 8) (ram, 0x9d0b0c, 8), (const, 0x1d, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x46b978 | 43 |
| expr_87 | ExprNode | (ram, 0x9d0b14, 8) (ram, 0x9d0b14, 8), (const, 0x1d, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x46b978 | 44 |
| expr_89 | ExprNode | (ram, 0x9d0b1c, 8) (ram, 0x9d0b1c, 8), (const, 0x1d, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x46b978 | 45 |
| expr_91 | ExprNode | (ram, 0x9d0b24, 8) (ram, 0x9d0b24, 8), (const, 0x1d, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x46b978 | 46 |
| expr_93 | ExprNode | (ram, 0x9d0b2c, 8) (ram, 0x9d0b2c, 8), (const, 0x1d, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x46b978 | 47 |
| expr_95 | ExprNode | (ram, 0x9d0b34, 8) (ram, 0x9d0b34, 8), (const, 0x1d, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x46b978 | 48 |
| expr_97 | ExprNode | (ram, 0x9d0b3c, 8) (ram, 0x9d0b3c, 8), (const, 0x1d, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x46b978 | 49 |
| expr_99 | ExprNode | (ram, 0x9d0b44, 8) (ram, 0x9d0b44, 8), (const, 0x1d, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x46b978 | 50 |
| expr_101 | ExprNode | (ram, 0x9d0b4c, 8) (ram, 0x9d0b4c, 8), (const, 0x1d, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x46b978 | 51 |
| expr_103 | ExprNode | (ram, 0x9d0b54, 8) (ram, 0x9d0b54, 8), (const, 0x1d, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x46b978 | 52 |
| expr_105 | ExprNode | (ram, 0x9d0b5c, 8) (ram, 0x9d0b5c, 8), (const, 0x1d, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x46b978 | 53 |
| expr_107 | ExprNode | (ram, 0x9d0b64, 8) (ram, 0x9d0b64, 8), (const, 0x1d, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x46b978 | 54 |
| expr_109 | ExprNode | (ram, 0x9d0b6c, 4) (ram, 0x9d0b6c, 4), (const, 0x1d, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x46b978 | 55 |
| expr_111 | ExprNode | (ram, 0x9d0b70, 4) (ram, 0x9d0b70, 4), (const, 0x1d, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x46b978 | 56 |
| expr_113 | ExprNode | (ram, 0x9d0b74, 8) (ram, 0x9d0b74, 8), (const, 0x1d, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x46b978 | 57 |
| expr_115 | ExprNode | (ram, 0x9d0b7c, 8) (ram, 0x9d0b7c, 8), (const, 0x1d, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x46b978 | 58 |
| expr_117 | ExprNode | (ram, 0x9d0b84, 8) (ram, 0x9d0b84, 8), (const, 0x1d, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x46b978 | 59 |
| expr_119 | ExprNode | (ram, 0x9d0b8c, 8) (ram, 0x9d0b8c, 8), (const, 0x1d, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x46b978 | 60 |
| expr_121 | ExprNode | (ram, 0x9d0b94, 8) (ram, 0x9d0b94, 8), (const, 0x1d, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x46b978 | 61 |
| expr_123 | ExprNode | (ram, 0x9d0b9c, 8) (ram, 0x9d0b9c, 8), (const, 0x1d, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x46b978 | 62 |
| expr_125 | ExprNode | (ram, 0x9d0ba4, 8) (ram, 0x9d0ba4, 8), (const, 0x1d, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x46b978 | 63 |
| expr_127 | ExprNode | (ram, 0x9d0bac, 8) (ram, 0x9d0bac, 8), (const, 0x1d, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x46b978 | 64 |
| expr_129 | ExprNode | (ram, 0x9d0bb4, 8) (ram, 0x9d0bb4, 8), (const, 0x1d, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x46b978 | 65 |
| expr_131 | ExprNode | (ram, 0x9d0bbc, 8) (ram, 0x9d0bbc, 8), (const, 0x1d, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x46b978 | 66 |
| expr_133 | ExprNode | (ram, 0x9d0bc4, 8) (ram, 0x9d0bc4, 8), (const, 0x1d, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x46b978 | 67 |
| expr_135 | ExprNode | (ram, 0x9d0bcc, 8) (ram, 0x9d0bcc, 8), (const, 0x1d, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x46b978 | 68 |
| expr_137 | ExprNode | (ram, 0x9d0bd4, 8) (ram, 0x9d0bd4, 8), (const, 0x1d, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x46b978 | 69 |
| expr_139 | ExprNode | (ram, 0x9d0bdc, 8) (ram, 0x9d0bdc, 8), (const, 0x1d, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x46b978 | 70 |
| expr_141 | ExprNode | (ram, 0x9d0be4, 4) (ram, 0x9d0be4, 4), (const, 0x1d, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x46b978 | 71 |
| expr_143 | ExprNode | (ram, 0x9d0be8, 4) (ram, 0x9d0be8, 4), (const, 0x1d, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x46b9a4 | 72 |
| expr_145 | ExprNode | (unique, 0x51700, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x3e8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x46b9a4 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (unique, 0x51700, 8), (ram, 0x9bf118, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x46b9a8 | 74 |
| expr_149 | ExprNode | (unique, 0x6fc00, 16) (register, 0x4040, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x46b9a8 | 75 |
| expr_151 | ExprNode | (unique, 0x6fd00, 16) (const, 0x636ba875fd33dc87, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x46b9a8 | 76 |
| expr_153 | ExprNode | (unique, 0x6ff00, 16) (unique, 0x6fc00, 16), (unique, 0x6fd00, 16) | — | — |
| stmt_154 | StmtNode | assignment | 0x46b9a8 | 77 |
| expr_155 | ExprNode | (register, 0x4040, 8) (unique, 0x6ff00, 16), (const, 0x8, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x46b9b0 | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x19, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x46b9b4 | 79 |
| expr_159 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (unique, 0x100000ff, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x46b9b4 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x46b9b4 | 81 |
| expr_163 | ExprNode | (unique, 0x100000fb, 4) (unique, 0x6ff00, 16), (const, 0xc, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x46b9b4 | 82 |
| expr_165 | ExprNode | (unique, 0x100000ff, 4) (unique, 0x100000fb, 4), (const, 0x1f, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x46b9bc | 83 |
| expr_167 | ExprNode | (unique, 0x2400, 1) (const, 0x1d, 4), (unique, 0x23d00, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x46b9bc | 84 |
| expr_169 | ExprNode | None (ram, 0x46ba64, 1), (unique, 0x2400, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x46b9dc | 85 |
| expr_171 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x46b9dc | 86 |
| expr_173 | ExprNode | (register, 0x5004, 4) (register, 0x5024, 4), (register, 0x5004, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x46b9dc | 87 |
| expr_175 | ExprNode | (register, 0x5008, 4) (register, 0x5028, 4), (register, 0x5008, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x46b9dc | 88 |
| expr_177 | ExprNode | (register, 0x500c, 4) (register, 0x502c, 4), (register, 0x500c, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x46b9dc | 89 |
| expr_179 | ExprNode | (register, 0x5000, 4) (ram, 0x9d0afc, 8), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x46b9dc | 90 |
| expr_181 | ExprNode | (register, 0x5004, 4) (ram, 0x9d0afc, 8), (const, 0x4, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x46b9dc | 91 |
| expr_183 | ExprNode | (register, 0x5008, 4) (ram, 0x9d0b04, 8), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x46b9dc | 92 |
| expr_185 | ExprNode | (register, 0x500c, 4) (ram, 0x9d0b04, 8), (const, 0x4, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x46b9dc | 93 |
| expr_187 | ExprNode | (register, 0x5020, 4) (ram, 0x9d0b0c, 8), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x46b9dc | 94 |
| expr_189 | ExprNode | (register, 0x5024, 4) (ram, 0x9d0b0c, 8), (const, 0x4, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x46b9dc | 95 |
| expr_191 | ExprNode | (register, 0x5028, 4) (ram, 0x9d0b14, 8), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x46b9dc | 96 |
| expr_193 | ExprNode | (register, 0x502c, 4) (ram, 0x9d0b14, 8), (const, 0x4, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x46b9e0 | 97 |
| expr_195 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x46b9e0 | 98 |
| expr_197 | ExprNode | (register, 0x5044, 4) (register, 0x5064, 4), (register, 0x5044, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x46b9e0 | 99 |
| expr_199 | ExprNode | (register, 0x5048, 4) (register, 0x5068, 4), (register, 0x5048, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x46b9e0 | 100 |
| expr_201 | ExprNode | (register, 0x504c, 4) (register, 0x506c, 4), (register, 0x504c, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x46b9e0 | 101 |
| expr_203 | ExprNode | (register, 0x5040, 4) (ram, 0x9d0b74, 8), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x46b9e0 | 102 |
| expr_205 | ExprNode | (register, 0x5044, 4) (ram, 0x9d0b74, 8), (const, 0x4, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x46b9e0 | 103 |
| expr_207 | ExprNode | (register, 0x5048, 4) (ram, 0x9d0b7c, 8), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x46b9e0 | 104 |
| expr_209 | ExprNode | (register, 0x504c, 4) (ram, 0x9d0b7c, 8), (const, 0x4, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x46b9e0 | 105 |
| expr_211 | ExprNode | (register, 0x5060, 4) (ram, 0x9d0b84, 8), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x46b9e0 | 106 |
| expr_213 | ExprNode | (register, 0x5064, 4) (ram, 0x9d0b84, 8), (const, 0x4, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x46b9e0 | 107 |
| expr_215 | ExprNode | (register, 0x5068, 4) (ram, 0x9d0b8c, 8), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x46b9e0 | 108 |
| expr_217 | ExprNode | (register, 0x506c, 4) (ram, 0x9d0b8c, 8), (const, 0x4, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x46b9e8 | 109 |
| expr_219 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x46b9e8 | 110 |
| expr_221 | ExprNode | (register, 0x5004, 4) (register, 0x5084, 4), (register, 0x5004, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x46b9e8 | 111 |
| expr_223 | ExprNode | (register, 0x5008, 4) (register, 0x5088, 4), (register, 0x5008, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x46b9e8 | 112 |
| expr_225 | ExprNode | (register, 0x500c, 4) (register, 0x508c, 4), (register, 0x500c, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x46b9e8 | 113 |
| expr_227 | ExprNode | (register, 0x5080, 4) (ram, 0x9d0b1c, 8), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x46b9e8 | 114 |
| expr_229 | ExprNode | (register, 0x5084, 4) (ram, 0x9d0b1c, 8), (const, 0x4, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x46b9e8 | 115 |
| expr_231 | ExprNode | (register, 0x5088, 4) (ram, 0x9d0b24, 8), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x46b9e8 | 116 |
| expr_233 | ExprNode | (register, 0x508c, 4) (ram, 0x9d0b24, 8), (const, 0x4, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x46b9ec | 117 |
| expr_235 | ExprNode | (register, 0x5000, 4) (register, 0x50a0, 4), (register, 0x5000, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x46b9ec | 118 |
| expr_237 | ExprNode | (register, 0x5004, 4) (register, 0x50a4, 4), (register, 0x5004, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x46b9ec | 119 |
| expr_239 | ExprNode | (register, 0x5008, 4) (register, 0x50a8, 4), (register, 0x5008, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x46b9ec | 120 |
| expr_241 | ExprNode | (register, 0x500c, 4) (register, 0x50ac, 4), (register, 0x500c, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x46b9ec | 121 |
| expr_243 | ExprNode | (register, 0x50a0, 4) (ram, 0x9d0b2c, 8), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x46b9ec | 122 |
| expr_245 | ExprNode | (register, 0x50a4, 4) (ram, 0x9d0b2c, 8), (const, 0x4, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x46b9ec | 123 |
| expr_247 | ExprNode | (register, 0x50a8, 4) (ram, 0x9d0b34, 8), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x46b9ec | 124 |
| expr_249 | ExprNode | (register, 0x50ac, 4) (ram, 0x9d0b34, 8), (const, 0x4, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x46b9f0 | 125 |
| expr_251 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x46b9f0 | 126 |
| expr_253 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5044, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x46b9f0 | 127 |
| expr_255 | ExprNode | (register, 0x5028, 4) (register, 0x5028, 4), (register, 0x5048, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x46b9f0 | 128 |
| expr_257 | ExprNode | (register, 0x502c, 4) (register, 0x502c, 4), (register, 0x504c, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x46b9f0 | 129 |
| expr_259 | ExprNode | (register, 0x5020, 4) (ram, 0x9d0b94, 8), (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x46b9f0 | 130 |
| expr_261 | ExprNode | (register, 0x5024, 4) (ram, 0x9d0b94, 8), (const, 0x4, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x46b9f0 | 131 |
| expr_263 | ExprNode | (register, 0x5028, 4) (ram, 0x9d0b9c, 8), (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x46b9f0 | 132 |
| expr_265 | ExprNode | (register, 0x502c, 4) (ram, 0x9d0b9c, 8), (const, 0x4, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x46b9f8 | 133 |
| expr_267 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x46b9f8 | 134 |
| expr_269 | ExprNode | (register, 0x5024, 4) (register, 0x5064, 4), (register, 0x5024, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x46b9f8 | 135 |
| expr_271 | ExprNode | (register, 0x5028, 4) (register, 0x5068, 4), (register, 0x5028, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x46b9f8 | 136 |
| expr_273 | ExprNode | (register, 0x502c, 4) (register, 0x506c, 4), (register, 0x502c, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x46b9f8 | 137 |
| expr_275 | ExprNode | (register, 0x5060, 4) (ram, 0x9d0ba4, 8), (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x46b9f8 | 138 |
| expr_277 | ExprNode | (register, 0x5064, 4) (ram, 0x9d0ba4, 8), (const, 0x4, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x46b9f8 | 139 |
| expr_279 | ExprNode | (register, 0x5068, 4) (ram, 0x9d0bac, 8), (const, 0x0, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x46b9f8 | 140 |
| expr_281 | ExprNode | (register, 0x506c, 4) (ram, 0x9d0bac, 8), (const, 0x4, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x46ba00 | 141 |
| expr_283 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x46ba00 | 142 |
| expr_285 | ExprNode | (register, 0x5004, 4) (register, 0x5044, 4), (register, 0x5004, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x46ba00 | 143 |
| expr_287 | ExprNode | (register, 0x5008, 4) (register, 0x5048, 4), (register, 0x5008, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x46ba00 | 144 |
| expr_289 | ExprNode | (register, 0x500c, 4) (register, 0x504c, 4), (register, 0x500c, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x46ba00 | 145 |
| expr_291 | ExprNode | (register, 0x5040, 4) (ram, 0x9d0b3c, 8), (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x46ba00 | 146 |
| expr_293 | ExprNode | (register, 0x5044, 4) (ram, 0x9d0b3c, 8), (const, 0x4, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x46ba00 | 147 |
| expr_295 | ExprNode | (register, 0x5048, 4) (ram, 0x9d0b44, 8), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x46ba00 | 148 |
| expr_297 | ExprNode | (register, 0x504c, 4) (ram, 0x9d0b44, 8), (const, 0x4, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x46ba08 | 149 |
| expr_299 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x46ba08 | 150 |
| expr_301 | ExprNode | (register, 0x5004, 4) (register, 0x5084, 4), (register, 0x5004, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x46ba08 | 151 |
| expr_303 | ExprNode | (register, 0x5008, 4) (register, 0x5088, 4), (register, 0x5008, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x46ba08 | 152 |
| expr_305 | ExprNode | (register, 0x500c, 4) (register, 0x508c, 4), (register, 0x500c, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x46ba08 | 153 |
| expr_307 | ExprNode | (register, 0x5080, 4) (ram, 0x9d0b4c, 8), (const, 0x0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x46ba08 | 154 |
| expr_309 | ExprNode | (register, 0x5084, 4) (ram, 0x9d0b4c, 8), (const, 0x4, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x46ba08 | 155 |
| expr_311 | ExprNode | (register, 0x5088, 4) (ram, 0x9d0b54, 8), (const, 0x0, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x46ba08 | 156 |
| expr_313 | ExprNode | (register, 0x508c, 4) (ram, 0x9d0b54, 8), (const, 0x4, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x46ba0c | 157 |
| expr_315 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x46ba0c | 158 |
| expr_317 | ExprNode | (register, 0x5024, 4) (register, 0x5064, 4), (register, 0x5024, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x46ba0c | 159 |
| expr_319 | ExprNode | (register, 0x5028, 4) (register, 0x5068, 4), (register, 0x5028, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x46ba0c | 160 |
| expr_321 | ExprNode | (register, 0x502c, 4) (register, 0x506c, 4), (register, 0x502c, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x46ba0c | 161 |
| expr_323 | ExprNode | (register, 0x5060, 4) (ram, 0x9d0bb4, 8), (const, 0x0, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x46ba0c | 162 |
| expr_325 | ExprNode | (register, 0x5064, 4) (ram, 0x9d0bb4, 8), (const, 0x4, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x46ba0c | 163 |
| expr_327 | ExprNode | (register, 0x5068, 4) (ram, 0x9d0bbc, 8), (const, 0x0, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x46ba0c | 164 |
| expr_329 | ExprNode | (register, 0x506c, 4) (ram, 0x9d0bbc, 8), (const, 0x4, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x46ba14 | 165 |
| expr_331 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x46ba14 | 166 |
| expr_333 | ExprNode | (register, 0x5004, 4) (register, 0x5044, 4), (register, 0x5004, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x46ba14 | 167 |
| expr_335 | ExprNode | (register, 0x5008, 4) (register, 0x5048, 4), (register, 0x5008, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x46ba14 | 168 |
| expr_337 | ExprNode | (register, 0x500c, 4) (register, 0x504c, 4), (register, 0x500c, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x46ba14 | 169 |
| expr_339 | ExprNode | (register, 0x5040, 4) (ram, 0x9d0b5c, 8), (const, 0x0, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x46ba14 | 170 |
| expr_341 | ExprNode | (register, 0x5044, 4) (ram, 0x9d0b5c, 8), (const, 0x4, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x46ba14 | 171 |
| expr_343 | ExprNode | (register, 0x5048, 4) (ram, 0x9d0b64, 8), (const, 0x0, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x46ba14 | 172 |
| expr_345 | ExprNode | (register, 0x504c, 4) (ram, 0x9d0b64, 8), (const, 0x4, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x46ba1c | 173 |
| expr_347 | ExprNode | (register, 0x5020, 4) (register, 0x50a0, 4), (register, 0x5020, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x46ba1c | 174 |
| expr_349 | ExprNode | (register, 0x5024, 4) (register, 0x50a4, 4), (register, 0x5024, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x46ba1c | 175 |
| expr_351 | ExprNode | (register, 0x5028, 4) (register, 0x50a8, 4), (register, 0x5028, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x46ba1c | 176 |
| expr_353 | ExprNode | (register, 0x502c, 4) (register, 0x50ac, 4), (register, 0x502c, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x46ba1c | 177 |
| expr_355 | ExprNode | (register, 0x50a0, 4) (ram, 0x9d0bc4, 8), (const, 0x0, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x46ba1c | 178 |
| expr_357 | ExprNode | (register, 0x50a4, 4) (ram, 0x9d0bc4, 8), (const, 0x4, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x46ba1c | 179 |
| expr_359 | ExprNode | (register, 0x50a8, 4) (ram, 0x9d0bcc, 8), (const, 0x0, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x46ba1c | 180 |
| expr_361 | ExprNode | (register, 0x50ac, 4) (ram, 0x9d0bcc, 8), (const, 0x4, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x46ba24 | 181 |
| expr_363 | ExprNode | (unique, 0xada00, 4) (register, 0x5000, 4), (register, 0x5004, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x46ba24 | 182 |
| expr_365 | ExprNode | (unique, 0xade00, 4) (register, 0x5008, 4), (register, 0x500c, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x46ba24 | 183 |
| expr_367 | ExprNode | (register, 0x5000, 4) (unique, 0xada00, 4), (unique, 0xade00, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x46ba28 | 184 |
| expr_369 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x46ba28 | 185 |
| expr_371 | ExprNode | (register, 0x5024, 4) (register, 0x5044, 4), (register, 0x5024, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x46ba28 | 186 |
| expr_373 | ExprNode | (register, 0x5028, 4) (register, 0x5048, 4), (register, 0x5028, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x46ba28 | 187 |
| expr_375 | ExprNode | (register, 0x502c, 4) (register, 0x504c, 4), (register, 0x502c, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x46ba28 | 188 |
| expr_377 | ExprNode | (register, 0x5040, 4) (ram, 0x9d0bd4, 8), (const, 0x0, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x46ba28 | 189 |
| expr_379 | ExprNode | (register, 0x5044, 4) (ram, 0x9d0bd4, 8), (const, 0x4, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x46ba28 | 190 |
| expr_381 | ExprNode | (register, 0x5048, 4) (ram, 0x9d0bdc, 8), (const, 0x0, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x46ba28 | 191 |
| expr_383 | ExprNode | (register, 0x504c, 4) (ram, 0x9d0bdc, 8), (const, 0x4, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x46ba2c | 192 |
| expr_385 | ExprNode | (unique, 0xada00, 4) (register, 0x5020, 4), (register, 0x5024, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x46ba2c | 193 |
| expr_387 | ExprNode | (unique, 0xade00, 4) (register, 0x5028, 4), (register, 0x502c, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x46ba2c | 194 |
| expr_389 | ExprNode | (register, 0x5020, 4) (unique, 0xada00, 4), (unique, 0xade00, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x46ba34 | 195 |
| expr_391 | ExprNode | (unique, 0x23d00, 4) (ram, 0x9d0b6c, 4), (register, 0x5000, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x46ba3c | 196 |
| expr_393 | ExprNode | (unique, 0x23d00, 4) (ram, 0x9d0be4, 4), (register, 0x5020, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x46ba48 | 197 |
| expr_395 | ExprNode | (unique, 0x23d00, 4) (ram, 0x9d0b70, 4), (unique, 0x23d00, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x46ba4c | 198 |
| expr_397 | ExprNode | (unique, 0x23d00, 4) (ram, 0x9d0be8, 4), (unique, 0x23d00, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x46ba58 | 199 |
| expr_399 | ExprNode | (register, 0x4010, 4) (unique, 0x100002c3, 4), (const, 0x1e, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x46ba58 | 200 |
| expr_401 | ExprNode | (unique, 0x100002c3, 4) (unique, 0x23d00, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x46ba5c | 201 |
| expr_403 | ExprNode | (register, 0x4018, 4) (unique, 0x100002c7, 4), (const, 0x1e, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x46ba5c | 202 |
| expr_405 | ExprNode | (unique, 0x100002c7, 4) (unique, 0x23d00, 4) | — | — |
| stmt_406 | StmtNode | branch | 0x46ba60 | 203 |
| expr_407 | ExprNode | None (ram, 0x46bb54, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x46ba64 | 204 |
| expr_409 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x1, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x46ba68 | 205 |
| expr_411 | ExprNode | (unique, 0x30c00, 1) (unique, 0x23d00, 4), (const, 0x0, 4) | — | — |
| stmt_412 | StmtNode | branch | 0x46ba68 | 206 |
| expr_413 | ExprNode | None (ram, 0x46ba80, 1), (unique, 0x30c00, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x46ba70 | 207 |
| expr_415 | ExprNode | (register, 0x4048, 8) (unique, 0x22f00, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x46ba74 | 208 |
| expr_417 | ExprNode | (unique, 0x1d00, 1) (unique, 0x22f00, 4), (const, 0x8, 4) | — | — |
| stmt_418 | StmtNode | branch | 0x46ba74 | 209 |
| expr_419 | ExprNode | None (ram, 0x46ba8c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x46ba78 | 210 |
| expr_421 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | branch | 0x46ba7c | 211 |
| expr_423 | ExprNode | None (ram, 0x46bb0c, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x46ba80 | 212 |
| expr_425 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x46ba84 | 213 |
| expr_427 | ExprNode | (register, 0x4068, 4) (const, 0x0, 4) | — | — |
| stmt_428 | StmtNode | branch | 0x46ba88 | 214 |
| expr_429 | ExprNode | None (ram, 0x46bb4c, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x46ba8c | 215 |
| expr_431 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0x7, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x46ba8c | 216 |
| expr_433 | ExprNode | (register, 0x4060, 8) (unique, 0x24300, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x46ba90 | 217 |
| expr_435 | ExprNode | (register, 0x4050, 8) (register, 0x4048, 8), (register, 0x4060, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x46ba94 | 218 |
| expr_437 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | branch | 0x46ba94 | 219 |
| expr_439 | ExprNode | None (ram, 0x46bb0c, 1), (unique, 0x31600, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x46baa8 | 220 |
| expr_441 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x46baa8 | 221 |
| expr_443 | ExprNode | (register, 0x5004, 4) (const, 0x0, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x46baa8 | 222 |
| expr_445 | ExprNode | (register, 0x5008, 4) (const, 0x0, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x46baa8 | 223 |
| expr_447 | ExprNode | (register, 0x500c, 4) (const, 0x0, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x46bab0 | 224 |
| expr_449 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x46bab0 | 225 |
| expr_451 | ExprNode | (register, 0x5024, 4) (const, 0x0, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x46bab0 | 226 |
| expr_453 | ExprNode | (register, 0x5028, 4) (const, 0x0, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x46bab0 | 227 |
| expr_455 | ExprNode | (register, 0x502c, 4) (const, 0x0, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x46bab4 | 228 |
| expr_457 | ExprNode | (register, 0x5040, 4) (const, 0x0, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x46bab4 | 229 |
| expr_459 | ExprNode | (register, 0x5044, 4) (const, 0x0, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x46bab4 | 230 |
| expr_461 | ExprNode | (register, 0x5048, 4) (const, 0x0, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x46bab4 | 231 |
| expr_463 | ExprNode | (register, 0x504c, 4) (const, 0x0, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x46bab8 | 232 |
| expr_465 | ExprNode | (unique, 0x10000163, 8) (const, 0x0, 8), (const, 0x9d0afc, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x46bab8 | 233 |
| expr_467 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000163, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x46babc | 234 |
| expr_469 | ExprNode | (unique, 0x10000173, 8) (const, 0x0, 8), (const, 0x9d0b74, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x46babc | 235 |
| expr_471 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000173, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x46bac0 | 236 |
| expr_473 | ExprNode | (register, 0x5060, 4) (const, 0x0, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x46bac0 | 237 |
| expr_475 | ExprNode | (register, 0x5064, 4) (const, 0x0, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x46bac0 | 238 |
| expr_477 | ExprNode | (register, 0x5068, 4) (const, 0x0, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x46bac0 | 239 |
| expr_479 | ExprNode | (register, 0x506c, 4) (const, 0x0, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x46bac0 | 240 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x46b950 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x46b950 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 2 | 0x46b96c | (ram, 0x3316c0, 8)((register, 0x8, 8), (const, 0x0, 8)) |  | (ram, 0x3316c0, 8), (register, 0x8, 8), (const, 0x0, 8) | inferred |
| 3 | 0x46b96c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x19, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x19, 4) | inferred |
| 4 | 0x46b96c | (ram, 0x9bf118, 8) = indirect((ram, 0x9bf118, 8), (const, 0x19, 4)) | (ram, 0x9bf118, 8) | (ram, 0x9bf118, 8), (const, 0x19, 4) | inferred |
| 5 | 0x46b96c | (ram, 0x9d0afc, 8) = indirect((ram, 0x9d0afc, 8), (const, 0x19, 4)) | (ram, 0x9d0afc, 8) | (ram, 0x9d0afc, 8), (const, 0x19, 4) | inferred |
| 6 | 0x46b96c | (ram, 0x9d0b04, 8) = indirect((ram, 0x9d0b04, 8), (const, 0x19, 4)) | (ram, 0x9d0b04, 8) | (ram, 0x9d0b04, 8), (const, 0x19, 4) | inferred |
| 7 | 0x46b96c | (ram, 0x9d0b0c, 8) = indirect((ram, 0x9d0b0c, 8), (const, 0x19, 4)) | (ram, 0x9d0b0c, 8) | (ram, 0x9d0b0c, 8), (const, 0x19, 4) | inferred |
| 8 | 0x46b96c | (ram, 0x9d0b14, 8) = indirect((ram, 0x9d0b14, 8), (const, 0x19, 4)) | (ram, 0x9d0b14, 8) | (ram, 0x9d0b14, 8), (const, 0x19, 4) | inferred |
| 9 | 0x46b96c | (ram, 0x9d0b1c, 8) = indirect((ram, 0x9d0b1c, 8), (const, 0x19, 4)) | (ram, 0x9d0b1c, 8) | (ram, 0x9d0b1c, 8), (const, 0x19, 4) | inferred |
| 10 | 0x46b96c | (ram, 0x9d0b24, 8) = indirect((ram, 0x9d0b24, 8), (const, 0x19, 4)) | (ram, 0x9d0b24, 8) | (ram, 0x9d0b24, 8), (const, 0x19, 4) | inferred |
| 11 | 0x46b96c | (ram, 0x9d0b2c, 8) = indirect((ram, 0x9d0b2c, 8), (const, 0x19, 4)) | (ram, 0x9d0b2c, 8) | (ram, 0x9d0b2c, 8), (const, 0x19, 4) | inferred |
| 12 | 0x46b96c | (ram, 0x9d0b34, 8) = indirect((ram, 0x9d0b34, 8), (const, 0x19, 4)) | (ram, 0x9d0b34, 8) | (ram, 0x9d0b34, 8), (const, 0x19, 4) | inferred |
| 13 | 0x46b96c | (ram, 0x9d0b3c, 8) = indirect((ram, 0x9d0b3c, 8), (const, 0x19, 4)) | (ram, 0x9d0b3c, 8) | (ram, 0x9d0b3c, 8), (const, 0x19, 4) | inferred |
| 14 | 0x46b96c | (ram, 0x9d0b44, 8) = indirect((ram, 0x9d0b44, 8), (const, 0x19, 4)) | (ram, 0x9d0b44, 8) | (ram, 0x9d0b44, 8), (const, 0x19, 4) | inferred |
| 15 | 0x46b96c | (ram, 0x9d0b4c, 8) = indirect((ram, 0x9d0b4c, 8), (const, 0x19, 4)) | (ram, 0x9d0b4c, 8) | (ram, 0x9d0b4c, 8), (const, 0x19, 4) | inferred |
| 16 | 0x46b96c | (ram, 0x9d0b54, 8) = indirect((ram, 0x9d0b54, 8), (const, 0x19, 4)) | (ram, 0x9d0b54, 8) | (ram, 0x9d0b54, 8), (const, 0x19, 4) | inferred |
| 17 | 0x46b96c | (ram, 0x9d0b5c, 8) = indirect((ram, 0x9d0b5c, 8), (const, 0x19, 4)) | (ram, 0x9d0b5c, 8) | (ram, 0x9d0b5c, 8), (const, 0x19, 4) | inferred |
| 18 | 0x46b96c | (ram, 0x9d0b64, 8) = indirect((ram, 0x9d0b64, 8), (const, 0x19, 4)) | (ram, 0x9d0b64, 8) | (ram, 0x9d0b64, 8), (const, 0x19, 4) | inferred |
| 19 | 0x46b96c | (ram, 0x9d0b6c, 4) = indirect((ram, 0x9d0b6c, 4), (const, 0x19, 4)) | (ram, 0x9d0b6c, 4) | (ram, 0x9d0b6c, 4), (const, 0x19, 4) | inferred |
| 20 | 0x46b96c | (ram, 0x9d0b70, 4) = indirect((ram, 0x9d0b70, 4), (const, 0x19, 4)) | (ram, 0x9d0b70, 4) | (ram, 0x9d0b70, 4), (const, 0x19, 4) | inferred |
| 21 | 0x46b96c | (ram, 0x9d0b74, 8) = indirect((ram, 0x9d0b74, 8), (const, 0x19, 4)) | (ram, 0x9d0b74, 8) | (ram, 0x9d0b74, 8), (const, 0x19, 4) | inferred |
| 22 | 0x46b96c | (ram, 0x9d0b7c, 8) = indirect((ram, 0x9d0b7c, 8), (const, 0x19, 4)) | (ram, 0x9d0b7c, 8) | (ram, 0x9d0b7c, 8), (const, 0x19, 4) | inferred |
| 23 | 0x46b96c | (ram, 0x9d0b84, 8) = indirect((ram, 0x9d0b84, 8), (const, 0x19, 4)) | (ram, 0x9d0b84, 8) | (ram, 0x9d0b84, 8), (const, 0x19, 4) | inferred |
| 24 | 0x46b96c | (ram, 0x9d0b8c, 8) = indirect((ram, 0x9d0b8c, 8), (const, 0x19, 4)) | (ram, 0x9d0b8c, 8) | (ram, 0x9d0b8c, 8), (const, 0x19, 4) | inferred |
| 25 | 0x46b96c | (ram, 0x9d0b94, 8) = indirect((ram, 0x9d0b94, 8), (const, 0x19, 4)) | (ram, 0x9d0b94, 8) | (ram, 0x9d0b94, 8), (const, 0x19, 4) | inferred |
| 26 | 0x46b96c | (ram, 0x9d0b9c, 8) = indirect((ram, 0x9d0b9c, 8), (const, 0x19, 4)) | (ram, 0x9d0b9c, 8) | (ram, 0x9d0b9c, 8), (const, 0x19, 4) | inferred |
| 27 | 0x46b96c | (ram, 0x9d0ba4, 8) = indirect((ram, 0x9d0ba4, 8), (const, 0x19, 4)) | (ram, 0x9d0ba4, 8) | (ram, 0x9d0ba4, 8), (const, 0x19, 4) | inferred |
| 28 | 0x46b96c | (ram, 0x9d0bac, 8) = indirect((ram, 0x9d0bac, 8), (const, 0x19, 4)) | (ram, 0x9d0bac, 8) | (ram, 0x9d0bac, 8), (const, 0x19, 4) | inferred |
| 29 | 0x46b96c | (ram, 0x9d0bb4, 8) = indirect((ram, 0x9d0bb4, 8), (const, 0x19, 4)) | (ram, 0x9d0bb4, 8) | (ram, 0x9d0bb4, 8), (const, 0x19, 4) | inferred |
| 30 | 0x46b96c | (ram, 0x9d0bbc, 8) = indirect((ram, 0x9d0bbc, 8), (const, 0x19, 4)) | (ram, 0x9d0bbc, 8) | (ram, 0x9d0bbc, 8), (const, 0x19, 4) | inferred |
| 31 | 0x46b96c | (ram, 0x9d0bc4, 8) = indirect((ram, 0x9d0bc4, 8), (const, 0x19, 4)) | (ram, 0x9d0bc4, 8) | (ram, 0x9d0bc4, 8), (const, 0x19, 4) | inferred |
| 32 | 0x46b96c | (ram, 0x9d0bcc, 8) = indirect((ram, 0x9d0bcc, 8), (const, 0x19, 4)) | (ram, 0x9d0bcc, 8) | (ram, 0x9d0bcc, 8), (const, 0x19, 4) | inferred |
| 33 | 0x46b96c | (ram, 0x9d0bd4, 8) = indirect((ram, 0x9d0bd4, 8), (const, 0x19, 4)) | (ram, 0x9d0bd4, 8) | (ram, 0x9d0bd4, 8), (const, 0x19, 4) | inferred |
| 34 | 0x46b96c | (ram, 0x9d0bdc, 8) = indirect((ram, 0x9d0bdc, 8), (const, 0x19, 4)) | (ram, 0x9d0bdc, 8) | (ram, 0x9d0bdc, 8), (const, 0x19, 4) | inferred |
| 35 | 0x46b96c | (ram, 0x9d0be4, 4) = indirect((ram, 0x9d0be4, 4), (const, 0x19, 4)) | (ram, 0x9d0be4, 4) | (ram, 0x9d0be4, 4), (const, 0x19, 4) | inferred |
| 36 | 0x46b96c | (ram, 0x9d0be8, 4) = indirect((ram, 0x9d0be8, 4), (const, 0x19, 4)) | (ram, 0x9d0be8, 4) | (ram, 0x9d0be8, 4), (const, 0x19, 4) | inferred |
| 37 | 0x46b978 | (ram, 0x3316c0, 8)((register, 0x8, 8), (const, 0x0, 8)) |  | (ram, 0x3316c0, 8), (register, 0x8, 8), (const, 0x0, 8) | inferred |
| 38 | 0x46b978 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x1d, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x1d, 4) | inferred |
| 39 | 0x46b978 | (ram, 0x9bf118, 8) = indirect((ram, 0x9bf118, 8), (const, 0x1d, 4)) | (ram, 0x9bf118, 8) | (ram, 0x9bf118, 8), (const, 0x1d, 4) | inferred |
| 40 | 0x46b978 | (ram, 0x9d0afc, 8) = indirect((ram, 0x9d0afc, 8), (const, 0x1d, 4)) | (ram, 0x9d0afc, 8) | (ram, 0x9d0afc, 8), (const, 0x1d, 4) | inferred |
| 41 | 0x46b978 | (ram, 0x9d0b04, 8) = indirect((ram, 0x9d0b04, 8), (const, 0x1d, 4)) | (ram, 0x9d0b04, 8) | (ram, 0x9d0b04, 8), (const, 0x1d, 4) | inferred |
| 42 | 0x46b978 | (ram, 0x9d0b0c, 8) = indirect((ram, 0x9d0b0c, 8), (const, 0x1d, 4)) | (ram, 0x9d0b0c, 8) | (ram, 0x9d0b0c, 8), (const, 0x1d, 4) | inferred |
| 43 | 0x46b978 | (ram, 0x9d0b14, 8) = indirect((ram, 0x9d0b14, 8), (const, 0x1d, 4)) | (ram, 0x9d0b14, 8) | (ram, 0x9d0b14, 8), (const, 0x1d, 4) | inferred |
| 44 | 0x46b978 | (ram, 0x9d0b1c, 8) = indirect((ram, 0x9d0b1c, 8), (const, 0x1d, 4)) | (ram, 0x9d0b1c, 8) | (ram, 0x9d0b1c, 8), (const, 0x1d, 4) | inferred |
| 45 | 0x46b978 | (ram, 0x9d0b24, 8) = indirect((ram, 0x9d0b24, 8), (const, 0x1d, 4)) | (ram, 0x9d0b24, 8) | (ram, 0x9d0b24, 8), (const, 0x1d, 4) | inferred |
| 46 | 0x46b978 | (ram, 0x9d0b2c, 8) = indirect((ram, 0x9d0b2c, 8), (const, 0x1d, 4)) | (ram, 0x9d0b2c, 8) | (ram, 0x9d0b2c, 8), (const, 0x1d, 4) | inferred |
| 47 | 0x46b978 | (ram, 0x9d0b34, 8) = indirect((ram, 0x9d0b34, 8), (const, 0x1d, 4)) | (ram, 0x9d0b34, 8) | (ram, 0x9d0b34, 8), (const, 0x1d, 4) | inferred |
| 48 | 0x46b978 | (ram, 0x9d0b3c, 8) = indirect((ram, 0x9d0b3c, 8), (const, 0x1d, 4)) | (ram, 0x9d0b3c, 8) | (ram, 0x9d0b3c, 8), (const, 0x1d, 4) | inferred |
| 49 | 0x46b978 | (ram, 0x9d0b44, 8) = indirect((ram, 0x9d0b44, 8), (const, 0x1d, 4)) | (ram, 0x9d0b44, 8) | (ram, 0x9d0b44, 8), (const, 0x1d, 4) | inferred |
| 50 | 0x46b978 | (ram, 0x9d0b4c, 8) = indirect((ram, 0x9d0b4c, 8), (const, 0x1d, 4)) | (ram, 0x9d0b4c, 8) | (ram, 0x9d0b4c, 8), (const, 0x1d, 4) | inferred |
| 51 | 0x46b978 | (ram, 0x9d0b54, 8) = indirect((ram, 0x9d0b54, 8), (const, 0x1d, 4)) | (ram, 0x9d0b54, 8) | (ram, 0x9d0b54, 8), (const, 0x1d, 4) | inferred |
| 52 | 0x46b978 | (ram, 0x9d0b5c, 8) = indirect((ram, 0x9d0b5c, 8), (const, 0x1d, 4)) | (ram, 0x9d0b5c, 8) | (ram, 0x9d0b5c, 8), (const, 0x1d, 4) | inferred |
| 53 | 0x46b978 | (ram, 0x9d0b64, 8) = indirect((ram, 0x9d0b64, 8), (const, 0x1d, 4)) | (ram, 0x9d0b64, 8) | (ram, 0x9d0b64, 8), (const, 0x1d, 4) | inferred |
| 54 | 0x46b978 | (ram, 0x9d0b6c, 4) = indirect((ram, 0x9d0b6c, 4), (const, 0x1d, 4)) | (ram, 0x9d0b6c, 4) | (ram, 0x9d0b6c, 4), (const, 0x1d, 4) | inferred |
| 55 | 0x46b978 | (ram, 0x9d0b70, 4) = indirect((ram, 0x9d0b70, 4), (const, 0x1d, 4)) | (ram, 0x9d0b70, 4) | (ram, 0x9d0b70, 4), (const, 0x1d, 4) | inferred |
| 56 | 0x46b978 | (ram, 0x9d0b74, 8) = indirect((ram, 0x9d0b74, 8), (const, 0x1d, 4)) | (ram, 0x9d0b74, 8) | (ram, 0x9d0b74, 8), (const, 0x1d, 4) | inferred |
| 57 | 0x46b978 | (ram, 0x9d0b7c, 8) = indirect((ram, 0x9d0b7c, 8), (const, 0x1d, 4)) | (ram, 0x9d0b7c, 8) | (ram, 0x9d0b7c, 8), (const, 0x1d, 4) | inferred |
| 58 | 0x46b978 | (ram, 0x9d0b84, 8) = indirect((ram, 0x9d0b84, 8), (const, 0x1d, 4)) | (ram, 0x9d0b84, 8) | (ram, 0x9d0b84, 8), (const, 0x1d, 4) | inferred |
| 59 | 0x46b978 | (ram, 0x9d0b8c, 8) = indirect((ram, 0x9d0b8c, 8), (const, 0x1d, 4)) | (ram, 0x9d0b8c, 8) | (ram, 0x9d0b8c, 8), (const, 0x1d, 4) | inferred |
| 60 | 0x46b978 | (ram, 0x9d0b94, 8) = indirect((ram, 0x9d0b94, 8), (const, 0x1d, 4)) | (ram, 0x9d0b94, 8) | (ram, 0x9d0b94, 8), (const, 0x1d, 4) | inferred |
| 61 | 0x46b978 | (ram, 0x9d0b9c, 8) = indirect((ram, 0x9d0b9c, 8), (const, 0x1d, 4)) | (ram, 0x9d0b9c, 8) | (ram, 0x9d0b9c, 8), (const, 0x1d, 4) | inferred |
| 62 | 0x46b978 | (ram, 0x9d0ba4, 8) = indirect((ram, 0x9d0ba4, 8), (const, 0x1d, 4)) | (ram, 0x9d0ba4, 8) | (ram, 0x9d0ba4, 8), (const, 0x1d, 4) | inferred |
| 63 | 0x46b978 | (ram, 0x9d0bac, 8) = indirect((ram, 0x9d0bac, 8), (const, 0x1d, 4)) | (ram, 0x9d0bac, 8) | (ram, 0x9d0bac, 8), (const, 0x1d, 4) | inferred |
| 64 | 0x46b978 | (ram, 0x9d0bb4, 8) = indirect((ram, 0x9d0bb4, 8), (const, 0x1d, 4)) | (ram, 0x9d0bb4, 8) | (ram, 0x9d0bb4, 8), (const, 0x1d, 4) | inferred |
| 65 | 0x46b978 | (ram, 0x9d0bbc, 8) = indirect((ram, 0x9d0bbc, 8), (const, 0x1d, 4)) | (ram, 0x9d0bbc, 8) | (ram, 0x9d0bbc, 8), (const, 0x1d, 4) | inferred |
| 66 | 0x46b978 | (ram, 0x9d0bc4, 8) = indirect((ram, 0x9d0bc4, 8), (const, 0x1d, 4)) | (ram, 0x9d0bc4, 8) | (ram, 0x9d0bc4, 8), (const, 0x1d, 4) | inferred |
| 67 | 0x46b978 | (ram, 0x9d0bcc, 8) = indirect((ram, 0x9d0bcc, 8), (const, 0x1d, 4)) | (ram, 0x9d0bcc, 8) | (ram, 0x9d0bcc, 8), (const, 0x1d, 4) | inferred |
| 68 | 0x46b978 | (ram, 0x9d0bd4, 8) = indirect((ram, 0x9d0bd4, 8), (const, 0x1d, 4)) | (ram, 0x9d0bd4, 8) | (ram, 0x9d0bd4, 8), (const, 0x1d, 4) | inferred |
| 69 | 0x46b978 | (ram, 0x9d0bdc, 8) = indirect((ram, 0x9d0bdc, 8), (const, 0x1d, 4)) | (ram, 0x9d0bdc, 8) | (ram, 0x9d0bdc, 8), (const, 0x1d, 4) | inferred |
| 70 | 0x46b978 | (ram, 0x9d0be4, 4) = indirect((ram, 0x9d0be4, 4), (const, 0x1d, 4)) | (ram, 0x9d0be4, 4) | (ram, 0x9d0be4, 4), (const, 0x1d, 4) | inferred |
| 71 | 0x46b978 | (ram, 0x9d0be8, 4) = indirect((ram, 0x9d0be8, 4), (const, 0x1d, 4)) | (ram, 0x9d0be8, 4) | (ram, 0x9d0be8, 4), (const, 0x1d, 4) | inferred |
| 72 | 0x46b9a4 | (unique, 0x51700, 8) = int_mult((stack, 0xffffffffffffffc0, 8), (const, 0x3e8, 8)) | (unique, 0x51700, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x3e8, 8) | inferred |
| 73 | 0x46b9a4 | (register, 0x4040, 8) = (unique, 0x51700, 8) - (ram, 0x9bf118, 8) | (register, 0x4040, 8) | (unique, 0x51700, 8), (ram, 0x9bf118, 8) | exact |
| 74 | 0x46b9a8 | (unique, 0x6fc00, 16) = int_sext((register, 0x4040, 8)) | (unique, 0x6fc00, 16) | (register, 0x4040, 8) | inferred |
| 75 | 0x46b9a8 | (unique, 0x6fd00, 16) = int_sext((const, 0x636ba875fd33dc87, 8)) | (unique, 0x6fd00, 16) | (const, 0x636ba875fd33dc87, 8) | inferred |
| 76 | 0x46b9a8 | (unique, 0x6ff00, 16) = int_mult((unique, 0x6fc00, 16), (unique, 0x6fd00, 16)) | (unique, 0x6ff00, 16) | (unique, 0x6fc00, 16), (unique, 0x6fd00, 16) | inferred |
| 77 | 0x46b9a8 | (register, 0x4040, 8) = subpiece((unique, 0x6ff00, 16), (const, 0x8, 4)) | (register, 0x4040, 8) | (unique, 0x6ff00, 16), (const, 0x8, 4) | inferred |
| 78 | 0x46b9b0 | (register, 0x4040, 8) = int_right((register, 0x4040, 8), (const, 0x19, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x19, 8) | inferred |
| 79 | 0x46b9b4 | (unique, 0x23d00, 4) = (register, 0x4040, 4) - (unique, 0x100000ff, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (unique, 0x100000ff, 4) | exact |
| 80 | 0x46b9b4 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 81 | 0x46b9b4 | (unique, 0x100000fb, 4) = subpiece((unique, 0x6ff00, 16), (const, 0xc, 4)) | (unique, 0x100000fb, 4) | (unique, 0x6ff00, 16), (const, 0xc, 4) | inferred |
| 82 | 0x46b9b4 | (unique, 0x100000ff, 4) = int_sright((unique, 0x100000fb, 4), (const, 0x1f, 4)) | (unique, 0x100000ff, 4) | (unique, 0x100000fb, 4), (const, 0x1f, 4) | inferred |
| 83 | 0x46b9bc | (unique, 0x2400, 1) = int_sless((const, 0x1d, 4), (unique, 0x23d00, 4)) | (unique, 0x2400, 1) | (const, 0x1d, 4), (unique, 0x23d00, 4) | inferred |
| 84 | 0x46b9bc | if ((unique, 0x2400, 1)) goto (ram, 0x46ba64, 1) |  | (ram, 0x46ba64, 1), (unique, 0x2400, 1) | inferred |
| 85 | 0x46b9dc | (register, 0x5000, 4) = (register, 0x5020, 4) + (register, 0x5000, 4) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | exact |
| 86 | 0x46b9dc | (register, 0x5004, 4) = (register, 0x5024, 4) + (register, 0x5004, 4) | (register, 0x5004, 4) | (register, 0x5024, 4), (register, 0x5004, 4) | exact |
| 87 | 0x46b9dc | (register, 0x5008, 4) = (register, 0x5028, 4) + (register, 0x5008, 4) | (register, 0x5008, 4) | (register, 0x5028, 4), (register, 0x5008, 4) | exact |
| 88 | 0x46b9dc | (register, 0x500c, 4) = (register, 0x502c, 4) + (register, 0x500c, 4) | (register, 0x500c, 4) | (register, 0x502c, 4), (register, 0x500c, 4) | exact |
| 89 | 0x46b9dc | (register, 0x5000, 4) = subpiece((ram, 0x9d0afc, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x9d0afc, 8), (const, 0x0, 4) | inferred |
| 90 | 0x46b9dc | (register, 0x5004, 4) = subpiece((ram, 0x9d0afc, 8), (const, 0x4, 4)) | (register, 0x5004, 4) | (ram, 0x9d0afc, 8), (const, 0x4, 4) | inferred |
| 91 | 0x46b9dc | (register, 0x5008, 4) = subpiece((ram, 0x9d0b04, 8), (const, 0x0, 4)) | (register, 0x5008, 4) | (ram, 0x9d0b04, 8), (const, 0x0, 4) | inferred |
| 92 | 0x46b9dc | (register, 0x500c, 4) = subpiece((ram, 0x9d0b04, 8), (const, 0x4, 4)) | (register, 0x500c, 4) | (ram, 0x9d0b04, 8), (const, 0x4, 4) | inferred |
| 93 | 0x46b9dc | (register, 0x5020, 4) = subpiece((ram, 0x9d0b0c, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (ram, 0x9d0b0c, 8), (const, 0x0, 4) | inferred |
| 94 | 0x46b9dc | (register, 0x5024, 4) = subpiece((ram, 0x9d0b0c, 8), (const, 0x4, 4)) | (register, 0x5024, 4) | (ram, 0x9d0b0c, 8), (const, 0x4, 4) | inferred |
| 95 | 0x46b9dc | (register, 0x5028, 4) = subpiece((ram, 0x9d0b14, 8), (const, 0x0, 4)) | (register, 0x5028, 4) | (ram, 0x9d0b14, 8), (const, 0x0, 4) | inferred |
| 96 | 0x46b9dc | (register, 0x502c, 4) = subpiece((ram, 0x9d0b14, 8), (const, 0x4, 4)) | (register, 0x502c, 4) | (ram, 0x9d0b14, 8), (const, 0x4, 4) | inferred |
| 97 | 0x46b9e0 | (register, 0x5040, 4) = (register, 0x5060, 4) + (register, 0x5040, 4) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | exact |
| 98 | 0x46b9e0 | (register, 0x5044, 4) = (register, 0x5064, 4) + (register, 0x5044, 4) | (register, 0x5044, 4) | (register, 0x5064, 4), (register, 0x5044, 4) | exact |
| 99 | 0x46b9e0 | (register, 0x5048, 4) = (register, 0x5068, 4) + (register, 0x5048, 4) | (register, 0x5048, 4) | (register, 0x5068, 4), (register, 0x5048, 4) | exact |
| 100 | 0x46b9e0 | (register, 0x504c, 4) = (register, 0x506c, 4) + (register, 0x504c, 4) | (register, 0x504c, 4) | (register, 0x506c, 4), (register, 0x504c, 4) | exact |
| 101 | 0x46b9e0 | (register, 0x5040, 4) = subpiece((ram, 0x9d0b74, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (ram, 0x9d0b74, 8), (const, 0x0, 4) | inferred |
| 102 | 0x46b9e0 | (register, 0x5044, 4) = subpiece((ram, 0x9d0b74, 8), (const, 0x4, 4)) | (register, 0x5044, 4) | (ram, 0x9d0b74, 8), (const, 0x4, 4) | inferred |
| 103 | 0x46b9e0 | (register, 0x5048, 4) = subpiece((ram, 0x9d0b7c, 8), (const, 0x0, 4)) | (register, 0x5048, 4) | (ram, 0x9d0b7c, 8), (const, 0x0, 4) | inferred |
| 104 | 0x46b9e0 | (register, 0x504c, 4) = subpiece((ram, 0x9d0b7c, 8), (const, 0x4, 4)) | (register, 0x504c, 4) | (ram, 0x9d0b7c, 8), (const, 0x4, 4) | inferred |
| 105 | 0x46b9e0 | (register, 0x5060, 4) = subpiece((ram, 0x9d0b84, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (ram, 0x9d0b84, 8), (const, 0x0, 4) | inferred |
| 106 | 0x46b9e0 | (register, 0x5064, 4) = subpiece((ram, 0x9d0b84, 8), (const, 0x4, 4)) | (register, 0x5064, 4) | (ram, 0x9d0b84, 8), (const, 0x4, 4) | inferred |
| 107 | 0x46b9e0 | (register, 0x5068, 4) = subpiece((ram, 0x9d0b8c, 8), (const, 0x0, 4)) | (register, 0x5068, 4) | (ram, 0x9d0b8c, 8), (const, 0x0, 4) | inferred |
| 108 | 0x46b9e0 | (register, 0x506c, 4) = subpiece((ram, 0x9d0b8c, 8), (const, 0x4, 4)) | (register, 0x506c, 4) | (ram, 0x9d0b8c, 8), (const, 0x4, 4) | inferred |
| 109 | 0x46b9e8 | (register, 0x5000, 4) = (register, 0x5080, 4) + (register, 0x5000, 4) | (register, 0x5000, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | exact |
| 110 | 0x46b9e8 | (register, 0x5004, 4) = (register, 0x5084, 4) + (register, 0x5004, 4) | (register, 0x5004, 4) | (register, 0x5084, 4), (register, 0x5004, 4) | exact |
| 111 | 0x46b9e8 | (register, 0x5008, 4) = (register, 0x5088, 4) + (register, 0x5008, 4) | (register, 0x5008, 4) | (register, 0x5088, 4), (register, 0x5008, 4) | exact |
| 112 | 0x46b9e8 | (register, 0x500c, 4) = (register, 0x508c, 4) + (register, 0x500c, 4) | (register, 0x500c, 4) | (register, 0x508c, 4), (register, 0x500c, 4) | exact |
| 113 | 0x46b9e8 | (register, 0x5080, 4) = subpiece((ram, 0x9d0b1c, 8), (const, 0x0, 4)) | (register, 0x5080, 4) | (ram, 0x9d0b1c, 8), (const, 0x0, 4) | inferred |
| 114 | 0x46b9e8 | (register, 0x5084, 4) = subpiece((ram, 0x9d0b1c, 8), (const, 0x4, 4)) | (register, 0x5084, 4) | (ram, 0x9d0b1c, 8), (const, 0x4, 4) | inferred |
| 115 | 0x46b9e8 | (register, 0x5088, 4) = subpiece((ram, 0x9d0b24, 8), (const, 0x0, 4)) | (register, 0x5088, 4) | (ram, 0x9d0b24, 8), (const, 0x0, 4) | inferred |
| 116 | 0x46b9e8 | (register, 0x508c, 4) = subpiece((ram, 0x9d0b24, 8), (const, 0x4, 4)) | (register, 0x508c, 4) | (ram, 0x9d0b24, 8), (const, 0x4, 4) | inferred |
| 117 | 0x46b9ec | (register, 0x5000, 4) = (register, 0x50a0, 4) + (register, 0x5000, 4) | (register, 0x5000, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | exact |
| 118 | 0x46b9ec | (register, 0x5004, 4) = (register, 0x50a4, 4) + (register, 0x5004, 4) | (register, 0x5004, 4) | (register, 0x50a4, 4), (register, 0x5004, 4) | exact |
| 119 | 0x46b9ec | (register, 0x5008, 4) = (register, 0x50a8, 4) + (register, 0x5008, 4) | (register, 0x5008, 4) | (register, 0x50a8, 4), (register, 0x5008, 4) | exact |
| 120 | 0x46b9ec | (register, 0x500c, 4) = (register, 0x50ac, 4) + (register, 0x500c, 4) | (register, 0x500c, 4) | (register, 0x50ac, 4), (register, 0x500c, 4) | exact |
| 121 | 0x46b9ec | (register, 0x50a0, 4) = subpiece((ram, 0x9d0b2c, 8), (const, 0x0, 4)) | (register, 0x50a0, 4) | (ram, 0x9d0b2c, 8), (const, 0x0, 4) | inferred |
| 122 | 0x46b9ec | (register, 0x50a4, 4) = subpiece((ram, 0x9d0b2c, 8), (const, 0x4, 4)) | (register, 0x50a4, 4) | (ram, 0x9d0b2c, 8), (const, 0x4, 4) | inferred |
| 123 | 0x46b9ec | (register, 0x50a8, 4) = subpiece((ram, 0x9d0b34, 8), (const, 0x0, 4)) | (register, 0x50a8, 4) | (ram, 0x9d0b34, 8), (const, 0x0, 4) | inferred |
| 124 | 0x46b9ec | (register, 0x50ac, 4) = subpiece((ram, 0x9d0b34, 8), (const, 0x4, 4)) | (register, 0x50ac, 4) | (ram, 0x9d0b34, 8), (const, 0x4, 4) | inferred |
| 125 | 0x46b9f0 | (register, 0x5020, 4) = (register, 0x5020, 4) + (register, 0x5040, 4) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | exact |
| 126 | 0x46b9f0 | (register, 0x5024, 4) = (register, 0x5024, 4) + (register, 0x5044, 4) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5044, 4) | exact |
| 127 | 0x46b9f0 | (register, 0x5028, 4) = (register, 0x5028, 4) + (register, 0x5048, 4) | (register, 0x5028, 4) | (register, 0x5028, 4), (register, 0x5048, 4) | exact |
| 128 | 0x46b9f0 | (register, 0x502c, 4) = (register, 0x502c, 4) + (register, 0x504c, 4) | (register, 0x502c, 4) | (register, 0x502c, 4), (register, 0x504c, 4) | exact |
| 129 | 0x46b9f0 | (register, 0x5020, 4) = subpiece((ram, 0x9d0b94, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (ram, 0x9d0b94, 8), (const, 0x0, 4) | inferred |
| 130 | 0x46b9f0 | (register, 0x5024, 4) = subpiece((ram, 0x9d0b94, 8), (const, 0x4, 4)) | (register, 0x5024, 4) | (ram, 0x9d0b94, 8), (const, 0x4, 4) | inferred |
| 131 | 0x46b9f0 | (register, 0x5028, 4) = subpiece((ram, 0x9d0b9c, 8), (const, 0x0, 4)) | (register, 0x5028, 4) | (ram, 0x9d0b9c, 8), (const, 0x0, 4) | inferred |
| 132 | 0x46b9f0 | (register, 0x502c, 4) = subpiece((ram, 0x9d0b9c, 8), (const, 0x4, 4)) | (register, 0x502c, 4) | (ram, 0x9d0b9c, 8), (const, 0x4, 4) | inferred |
| 133 | 0x46b9f8 | (register, 0x5020, 4) = (register, 0x5060, 4) + (register, 0x5020, 4) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | exact |
| 134 | 0x46b9f8 | (register, 0x5024, 4) = (register, 0x5064, 4) + (register, 0x5024, 4) | (register, 0x5024, 4) | (register, 0x5064, 4), (register, 0x5024, 4) | exact |
| 135 | 0x46b9f8 | (register, 0x5028, 4) = (register, 0x5068, 4) + (register, 0x5028, 4) | (register, 0x5028, 4) | (register, 0x5068, 4), (register, 0x5028, 4) | exact |
| 136 | 0x46b9f8 | (register, 0x502c, 4) = (register, 0x506c, 4) + (register, 0x502c, 4) | (register, 0x502c, 4) | (register, 0x506c, 4), (register, 0x502c, 4) | exact |
| 137 | 0x46b9f8 | (register, 0x5060, 4) = subpiece((ram, 0x9d0ba4, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (ram, 0x9d0ba4, 8), (const, 0x0, 4) | inferred |
| 138 | 0x46b9f8 | (register, 0x5064, 4) = subpiece((ram, 0x9d0ba4, 8), (const, 0x4, 4)) | (register, 0x5064, 4) | (ram, 0x9d0ba4, 8), (const, 0x4, 4) | inferred |
| 139 | 0x46b9f8 | (register, 0x5068, 4) = subpiece((ram, 0x9d0bac, 8), (const, 0x0, 4)) | (register, 0x5068, 4) | (ram, 0x9d0bac, 8), (const, 0x0, 4) | inferred |
| 140 | 0x46b9f8 | (register, 0x506c, 4) = subpiece((ram, 0x9d0bac, 8), (const, 0x4, 4)) | (register, 0x506c, 4) | (ram, 0x9d0bac, 8), (const, 0x4, 4) | inferred |
| 141 | 0x46ba00 | (register, 0x5000, 4) = (register, 0x5040, 4) + (register, 0x5000, 4) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | exact |
| 142 | 0x46ba00 | (register, 0x5004, 4) = (register, 0x5044, 4) + (register, 0x5004, 4) | (register, 0x5004, 4) | (register, 0x5044, 4), (register, 0x5004, 4) | exact |
| 143 | 0x46ba00 | (register, 0x5008, 4) = (register, 0x5048, 4) + (register, 0x5008, 4) | (register, 0x5008, 4) | (register, 0x5048, 4), (register, 0x5008, 4) | exact |
| 144 | 0x46ba00 | (register, 0x500c, 4) = (register, 0x504c, 4) + (register, 0x500c, 4) | (register, 0x500c, 4) | (register, 0x504c, 4), (register, 0x500c, 4) | exact |
| 145 | 0x46ba00 | (register, 0x5040, 4) = subpiece((ram, 0x9d0b3c, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (ram, 0x9d0b3c, 8), (const, 0x0, 4) | inferred |
| 146 | 0x46ba00 | (register, 0x5044, 4) = subpiece((ram, 0x9d0b3c, 8), (const, 0x4, 4)) | (register, 0x5044, 4) | (ram, 0x9d0b3c, 8), (const, 0x4, 4) | inferred |
| 147 | 0x46ba00 | (register, 0x5048, 4) = subpiece((ram, 0x9d0b44, 8), (const, 0x0, 4)) | (register, 0x5048, 4) | (ram, 0x9d0b44, 8), (const, 0x0, 4) | inferred |
| 148 | 0x46ba00 | (register, 0x504c, 4) = subpiece((ram, 0x9d0b44, 8), (const, 0x4, 4)) | (register, 0x504c, 4) | (ram, 0x9d0b44, 8), (const, 0x4, 4) | inferred |
| 149 | 0x46ba08 | (register, 0x5000, 4) = (register, 0x5080, 4) + (register, 0x5000, 4) | (register, 0x5000, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | exact |
| 150 | 0x46ba08 | (register, 0x5004, 4) = (register, 0x5084, 4) + (register, 0x5004, 4) | (register, 0x5004, 4) | (register, 0x5084, 4), (register, 0x5004, 4) | exact |
| 151 | 0x46ba08 | (register, 0x5008, 4) = (register, 0x5088, 4) + (register, 0x5008, 4) | (register, 0x5008, 4) | (register, 0x5088, 4), (register, 0x5008, 4) | exact |
| 152 | 0x46ba08 | (register, 0x500c, 4) = (register, 0x508c, 4) + (register, 0x500c, 4) | (register, 0x500c, 4) | (register, 0x508c, 4), (register, 0x500c, 4) | exact |
| 153 | 0x46ba08 | (register, 0x5080, 4) = subpiece((ram, 0x9d0b4c, 8), (const, 0x0, 4)) | (register, 0x5080, 4) | (ram, 0x9d0b4c, 8), (const, 0x0, 4) | inferred |
| 154 | 0x46ba08 | (register, 0x5084, 4) = subpiece((ram, 0x9d0b4c, 8), (const, 0x4, 4)) | (register, 0x5084, 4) | (ram, 0x9d0b4c, 8), (const, 0x4, 4) | inferred |
| 155 | 0x46ba08 | (register, 0x5088, 4) = subpiece((ram, 0x9d0b54, 8), (const, 0x0, 4)) | (register, 0x5088, 4) | (ram, 0x9d0b54, 8), (const, 0x0, 4) | inferred |
| 156 | 0x46ba08 | (register, 0x508c, 4) = subpiece((ram, 0x9d0b54, 8), (const, 0x4, 4)) | (register, 0x508c, 4) | (ram, 0x9d0b54, 8), (const, 0x4, 4) | inferred |
| 157 | 0x46ba0c | (register, 0x5020, 4) = (register, 0x5060, 4) + (register, 0x5020, 4) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | exact |
| 158 | 0x46ba0c | (register, 0x5024, 4) = (register, 0x5064, 4) + (register, 0x5024, 4) | (register, 0x5024, 4) | (register, 0x5064, 4), (register, 0x5024, 4) | exact |
| 159 | 0x46ba0c | (register, 0x5028, 4) = (register, 0x5068, 4) + (register, 0x5028, 4) | (register, 0x5028, 4) | (register, 0x5068, 4), (register, 0x5028, 4) | exact |
| 160 | 0x46ba0c | (register, 0x502c, 4) = (register, 0x506c, 4) + (register, 0x502c, 4) | (register, 0x502c, 4) | (register, 0x506c, 4), (register, 0x502c, 4) | exact |
| 161 | 0x46ba0c | (register, 0x5060, 4) = subpiece((ram, 0x9d0bb4, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (ram, 0x9d0bb4, 8), (const, 0x0, 4) | inferred |
| 162 | 0x46ba0c | (register, 0x5064, 4) = subpiece((ram, 0x9d0bb4, 8), (const, 0x4, 4)) | (register, 0x5064, 4) | (ram, 0x9d0bb4, 8), (const, 0x4, 4) | inferred |
| 163 | 0x46ba0c | (register, 0x5068, 4) = subpiece((ram, 0x9d0bbc, 8), (const, 0x0, 4)) | (register, 0x5068, 4) | (ram, 0x9d0bbc, 8), (const, 0x0, 4) | inferred |
| 164 | 0x46ba0c | (register, 0x506c, 4) = subpiece((ram, 0x9d0bbc, 8), (const, 0x4, 4)) | (register, 0x506c, 4) | (ram, 0x9d0bbc, 8), (const, 0x4, 4) | inferred |
| 165 | 0x46ba14 | (register, 0x5000, 4) = (register, 0x5040, 4) + (register, 0x5000, 4) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | exact |
| 166 | 0x46ba14 | (register, 0x5004, 4) = (register, 0x5044, 4) + (register, 0x5004, 4) | (register, 0x5004, 4) | (register, 0x5044, 4), (register, 0x5004, 4) | exact |
| 167 | 0x46ba14 | (register, 0x5008, 4) = (register, 0x5048, 4) + (register, 0x5008, 4) | (register, 0x5008, 4) | (register, 0x5048, 4), (register, 0x5008, 4) | exact |
| 168 | 0x46ba14 | (register, 0x500c, 4) = (register, 0x504c, 4) + (register, 0x500c, 4) | (register, 0x500c, 4) | (register, 0x504c, 4), (register, 0x500c, 4) | exact |
| 169 | 0x46ba14 | (register, 0x5040, 4) = subpiece((ram, 0x9d0b5c, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (ram, 0x9d0b5c, 8), (const, 0x0, 4) | inferred |
| 170 | 0x46ba14 | (register, 0x5044, 4) = subpiece((ram, 0x9d0b5c, 8), (const, 0x4, 4)) | (register, 0x5044, 4) | (ram, 0x9d0b5c, 8), (const, 0x4, 4) | inferred |
| 171 | 0x46ba14 | (register, 0x5048, 4) = subpiece((ram, 0x9d0b64, 8), (const, 0x0, 4)) | (register, 0x5048, 4) | (ram, 0x9d0b64, 8), (const, 0x0, 4) | inferred |
| 172 | 0x46ba14 | (register, 0x504c, 4) = subpiece((ram, 0x9d0b64, 8), (const, 0x4, 4)) | (register, 0x504c, 4) | (ram, 0x9d0b64, 8), (const, 0x4, 4) | inferred |
| 173 | 0x46ba1c | (register, 0x5020, 4) = (register, 0x50a0, 4) + (register, 0x5020, 4) | (register, 0x5020, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | exact |
| 174 | 0x46ba1c | (register, 0x5024, 4) = (register, 0x50a4, 4) + (register, 0x5024, 4) | (register, 0x5024, 4) | (register, 0x50a4, 4), (register, 0x5024, 4) | exact |
| 175 | 0x46ba1c | (register, 0x5028, 4) = (register, 0x50a8, 4) + (register, 0x5028, 4) | (register, 0x5028, 4) | (register, 0x50a8, 4), (register, 0x5028, 4) | exact |
| 176 | 0x46ba1c | (register, 0x502c, 4) = (register, 0x50ac, 4) + (register, 0x502c, 4) | (register, 0x502c, 4) | (register, 0x50ac, 4), (register, 0x502c, 4) | exact |
| 177 | 0x46ba1c | (register, 0x50a0, 4) = subpiece((ram, 0x9d0bc4, 8), (const, 0x0, 4)) | (register, 0x50a0, 4) | (ram, 0x9d0bc4, 8), (const, 0x0, 4) | inferred |
| 178 | 0x46ba1c | (register, 0x50a4, 4) = subpiece((ram, 0x9d0bc4, 8), (const, 0x4, 4)) | (register, 0x50a4, 4) | (ram, 0x9d0bc4, 8), (const, 0x4, 4) | inferred |
| 179 | 0x46ba1c | (register, 0x50a8, 4) = subpiece((ram, 0x9d0bcc, 8), (const, 0x0, 4)) | (register, 0x50a8, 4) | (ram, 0x9d0bcc, 8), (const, 0x0, 4) | inferred |
| 180 | 0x46ba1c | (register, 0x50ac, 4) = subpiece((ram, 0x9d0bcc, 8), (const, 0x4, 4)) | (register, 0x50ac, 4) | (ram, 0x9d0bcc, 8), (const, 0x4, 4) | inferred |
| 181 | 0x46ba24 | (unique, 0xada00, 4) = (register, 0x5000, 4) + (register, 0x5004, 4) | (unique, 0xada00, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | exact |
| 182 | 0x46ba24 | (unique, 0xade00, 4) = (register, 0x5008, 4) + (register, 0x500c, 4) | (unique, 0xade00, 4) | (register, 0x5008, 4), (register, 0x500c, 4) | exact |
| 183 | 0x46ba24 | (register, 0x5000, 4) = (unique, 0xada00, 4) + (unique, 0xade00, 4) | (register, 0x5000, 4) | (unique, 0xada00, 4), (unique, 0xade00, 4) | exact |
| 184 | 0x46ba28 | (register, 0x5020, 4) = (register, 0x5040, 4) + (register, 0x5020, 4) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | exact |
| 185 | 0x46ba28 | (register, 0x5024, 4) = (register, 0x5044, 4) + (register, 0x5024, 4) | (register, 0x5024, 4) | (register, 0x5044, 4), (register, 0x5024, 4) | exact |
| 186 | 0x46ba28 | (register, 0x5028, 4) = (register, 0x5048, 4) + (register, 0x5028, 4) | (register, 0x5028, 4) | (register, 0x5048, 4), (register, 0x5028, 4) | exact |
| 187 | 0x46ba28 | (register, 0x502c, 4) = (register, 0x504c, 4) + (register, 0x502c, 4) | (register, 0x502c, 4) | (register, 0x504c, 4), (register, 0x502c, 4) | exact |
| 188 | 0x46ba28 | (register, 0x5040, 4) = subpiece((ram, 0x9d0bd4, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (ram, 0x9d0bd4, 8), (const, 0x0, 4) | inferred |
| 189 | 0x46ba28 | (register, 0x5044, 4) = subpiece((ram, 0x9d0bd4, 8), (const, 0x4, 4)) | (register, 0x5044, 4) | (ram, 0x9d0bd4, 8), (const, 0x4, 4) | inferred |
| 190 | 0x46ba28 | (register, 0x5048, 4) = subpiece((ram, 0x9d0bdc, 8), (const, 0x0, 4)) | (register, 0x5048, 4) | (ram, 0x9d0bdc, 8), (const, 0x0, 4) | inferred |
| 191 | 0x46ba28 | (register, 0x504c, 4) = subpiece((ram, 0x9d0bdc, 8), (const, 0x4, 4)) | (register, 0x504c, 4) | (ram, 0x9d0bdc, 8), (const, 0x4, 4) | inferred |
| 192 | 0x46ba2c | (unique, 0xada00, 4) = (register, 0x5020, 4) + (register, 0x5024, 4) | (unique, 0xada00, 4) | (register, 0x5020, 4), (register, 0x5024, 4) | exact |
| 193 | 0x46ba2c | (unique, 0xade00, 4) = (register, 0x5028, 4) + (register, 0x502c, 4) | (unique, 0xade00, 4) | (register, 0x5028, 4), (register, 0x502c, 4) | exact |
| 194 | 0x46ba2c | (register, 0x5020, 4) = (unique, 0xada00, 4) + (unique, 0xade00, 4) | (register, 0x5020, 4) | (unique, 0xada00, 4), (unique, 0xade00, 4) | exact |
| 195 | 0x46ba34 | (unique, 0x23d00, 4) = (ram, 0x9d0b6c, 4) + (register, 0x5000, 4) | (unique, 0x23d00, 4) | (ram, 0x9d0b6c, 4), (register, 0x5000, 4) | exact |
| 196 | 0x46ba3c | (unique, 0x23d00, 4) = (ram, 0x9d0be4, 4) + (register, 0x5020, 4) | (unique, 0x23d00, 4) | (ram, 0x9d0be4, 4), (register, 0x5020, 4) | exact |
| 197 | 0x46ba48 | (unique, 0x23d00, 4) = (ram, 0x9d0b70, 4) + (unique, 0x23d00, 4) | (unique, 0x23d00, 4) | (ram, 0x9d0b70, 4), (unique, 0x23d00, 4) | exact |
| 198 | 0x46ba4c | (unique, 0x23d00, 4) = (ram, 0x9d0be8, 4) + (unique, 0x23d00, 4) | (unique, 0x23d00, 4) | (ram, 0x9d0be8, 4), (unique, 0x23d00, 4) | exact |
| 199 | 0x46ba58 | (register, 0x4010, 4) = int_div((unique, 0x100002c3, 4), (const, 0x1e, 4)) | (register, 0x4010, 4) | (unique, 0x100002c3, 4), (const, 0x1e, 4) | inferred |
| 200 | 0x46ba58 | (unique, 0x100002c3, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x100002c3, 4) | (unique, 0x23d00, 4) | inferred |
| 201 | 0x46ba5c | (register, 0x4018, 4) = int_div((unique, 0x100002c7, 4), (const, 0x1e, 4)) | (register, 0x4018, 4) | (unique, 0x100002c7, 4), (const, 0x1e, 4) | inferred |
| 202 | 0x46ba5c | (unique, 0x100002c7, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x100002c7, 4) | (unique, 0x23d00, 4) | inferred |
| 203 | 0x46ba60 | branch((ram, 0x46bb54, 1)) |  | (ram, 0x46bb54, 1) | inferred |
| 204 | 0x46ba64 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x1, 4) | exact |
| 205 | 0x46ba68 | (unique, 0x30c00, 1) = int_sless((unique, 0x23d00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x23d00, 4), (const, 0x0, 4) | inferred |
| 206 | 0x46ba68 | if ((unique, 0x30c00, 1)) goto (ram, 0x46ba80, 1) |  | (ram, 0x46ba80, 1), (unique, 0x30c00, 1) | inferred |
| 207 | 0x46ba70 | (register, 0x4048, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4048, 8) | (unique, 0x22f00, 4) | inferred |
| 208 | 0x46ba74 | (unique, 0x1d00, 1) = int_less((unique, 0x22f00, 4), (const, 0x8, 4)) | (unique, 0x1d00, 1) | (unique, 0x22f00, 4), (const, 0x8, 4) | inferred |
| 209 | 0x46ba74 | if ((unique, 0x1d00, 1)) goto (ram, 0x46ba8c, 1) |  | (ram, 0x46ba8c, 1), (unique, 0x1d00, 1) | inferred |
| 210 | 0x46ba78 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 211 | 0x46ba7c | branch((ram, 0x46bb0c, 1)) |  | (ram, 0x46bb0c, 1) | inferred |
| 212 | 0x46ba80 | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 213 | 0x46ba84 | (register, 0x4068, 4) = copy((const, 0x0, 4)) | (register, 0x4068, 4) | (const, 0x0, 4) | inferred |
| 214 | 0x46ba88 | branch((ram, 0x46bb4c, 1)) |  | (ram, 0x46bb4c, 1) | inferred |
| 215 | 0x46ba8c | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0x7, 4) | inferred |
| 216 | 0x46ba8c | (register, 0x4060, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4060, 8) | (unique, 0x24300, 4) | inferred |
| 217 | 0x46ba90 | (register, 0x4050, 8) = (register, 0x4048, 8) - (register, 0x4060, 8) | (register, 0x4050, 8) | (register, 0x4048, 8), (register, 0x4060, 8) | exact |
| 218 | 0x46ba94 | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 219 | 0x46ba94 | if ((unique, 0x31600, 1)) goto (ram, 0x46bb0c, 1) |  | (ram, 0x46bb0c, 1), (unique, 0x31600, 1) | inferred |
| 220 | 0x46baa8 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 221 | 0x46baa8 | (register, 0x5004, 4) = copy((const, 0x0, 4)) | (register, 0x5004, 4) | (const, 0x0, 4) | inferred |
| 222 | 0x46baa8 | (register, 0x5008, 4) = copy((const, 0x0, 4)) | (register, 0x5008, 4) | (const, 0x0, 4) | inferred |
| 223 | 0x46baa8 | (register, 0x500c, 4) = copy((const, 0x0, 4)) | (register, 0x500c, 4) | (const, 0x0, 4) | inferred |
| 224 | 0x46bab0 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 225 | 0x46bab0 | (register, 0x5024, 4) = copy((const, 0x0, 4)) | (register, 0x5024, 4) | (const, 0x0, 4) | inferred |
| 226 | 0x46bab0 | (register, 0x5028, 4) = copy((const, 0x0, 4)) | (register, 0x5028, 4) | (const, 0x0, 4) | inferred |
| 227 | 0x46bab0 | (register, 0x502c, 4) = copy((const, 0x0, 4)) | (register, 0x502c, 4) | (const, 0x0, 4) | inferred |
| 228 | 0x46bab4 | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 229 | 0x46bab4 | (register, 0x5044, 4) = copy((const, 0x0, 4)) | (register, 0x5044, 4) | (const, 0x0, 4) | inferred |
| 230 | 0x46bab4 | (register, 0x5048, 4) = copy((const, 0x0, 4)) | (register, 0x5048, 4) | (const, 0x0, 4) | inferred |
| 231 | 0x46bab4 | (register, 0x504c, 4) = copy((const, 0x0, 4)) | (register, 0x504c, 4) | (const, 0x0, 4) | inferred |
| 232 | 0x46bab8 | (unique, 0x10000163, 8) = ptrsub((const, 0x0, 8), (const, 0x9d0afc, 8)) | (unique, 0x10000163, 8) | (const, 0x0, 8), (const, 0x9d0afc, 8) | inferred |
| 233 | 0x46bab8 | (unique, 0x23700, 8) = ptradd((unique, 0x10000163, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000163, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 234 | 0x46babc | (unique, 0x10000173, 8) = ptrsub((const, 0x0, 8), (const, 0x9d0b74, 8)) | (unique, 0x10000173, 8) | (const, 0x0, 8), (const, 0x9d0b74, 8) | inferred |
| 235 | 0x46babc | (unique, 0x23700, 8) = ptradd((unique, 0x10000173, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000173, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 236 | 0x46bac0 | (register, 0x5060, 4) = copy((const, 0x0, 4)) | (register, 0x5060, 4) | (const, 0x0, 4) | inferred |
| 237 | 0x46bac0 | (register, 0x5064, 4) = copy((const, 0x0, 4)) | (register, 0x5064, 4) | (const, 0x0, 4) | inferred |
| 238 | 0x46bac0 | (register, 0x5068, 4) = copy((const, 0x0, 4)) | (register, 0x5068, 4) | (const, 0x0, 4) | inferred |
| 239 | 0x46bac0 | (register, 0x506c, 4) = copy((const, 0x0, 4)) | (register, 0x506c, 4) | (const, 0x0, 4) | inferred |
| 240 | 0x46bac0 | (unique, 0x1000029b, 8) = copy((register, 0x4050, 8)) | (unique, 0x1000029b, 8) | (register, 0x4050, 8) | inferred |
| 241 | 0x46bac4 | (register, 0x5088, 8) = *((const, 0x1b1, 4)) | (register, 0x5088, 8) | (const, 0x1b1, 4), (unique, 0x100002cb, 8) | exact |
| 242 | 0x46bac4 | (register, 0x5080, 8) = *((const, 0x1b1, 4)) | (register, 0x5080, 8) | (const, 0x1b1, 4), (unique, 0x100002d3, 8) | exact |
| 243 | 0x46bac4 | (register, 0x50a8, 8) = *((const, 0x1b1, 4)) | (register, 0x50a8, 8) | (const, 0x1b1, 4), (unique, 0x100002db, 8) | exact |
| 244 | 0x46bac4 | (register, 0x50a0, 8) = *((const, 0x1b1, 4)) | (register, 0x50a0, 8) | (const, 0x1b1, 4), (unique, 0x100002e3, 8) | exact |
| 245 | 0x46bac4 | (register, 0x4058, 8) = phi((unique, 0x1000029b, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (unique, 0x1000029b, 8), (register, 0x4058, 8) | inferred |
| 246 | 0x46bac4 | (register, 0x4068, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 247 | 0x46bac4 | (register, 0x4070, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4070, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 248 | 0x46bac4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 249 | 0x46bac4 | (register, 0x5004, 4) = phi((register, 0x5004, 4), (register, 0x5004, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5004, 4) | inferred |
| 250 | 0x46bac4 | (register, 0x5008, 4) = phi((register, 0x5008, 4), (register, 0x5008, 4)) | (register, 0x5008, 4) | (register, 0x5008, 4), (register, 0x5008, 4) | inferred |
| 251 | 0x46bac4 | (register, 0x500c, 4) = phi((register, 0x500c, 4), (register, 0x500c, 4)) | (register, 0x500c, 4) | (register, 0x500c, 4), (register, 0x500c, 4) | inferred |
| 252 | 0x46bac4 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 253 | 0x46bac4 | (register, 0x5024, 4) = phi((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 254 | 0x46bac4 | (register, 0x5028, 4) = phi((register, 0x5028, 4), (register, 0x5028, 4)) | (register, 0x5028, 4) | (register, 0x5028, 4), (register, 0x5028, 4) | inferred |
| 255 | 0x46bac4 | (register, 0x502c, 4) = phi((register, 0x502c, 4), (register, 0x502c, 4)) | (register, 0x502c, 4) | (register, 0x502c, 4), (register, 0x502c, 4) | inferred |
| 256 | 0x46bac4 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 257 | 0x46bac4 | (register, 0x5044, 4) = phi((register, 0x5044, 4), (register, 0x5044, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x5044, 4) | inferred |
| 258 | 0x46bac4 | (register, 0x5048, 4) = phi((register, 0x5048, 4), (register, 0x5048, 4)) | (register, 0x5048, 4) | (register, 0x5048, 4), (register, 0x5048, 4) | inferred |
| 259 | 0x46bac4 | (register, 0x504c, 4) = phi((register, 0x504c, 4), (register, 0x504c, 4)) | (register, 0x504c, 4) | (register, 0x504c, 4), (register, 0x504c, 4) | inferred |
| 260 | 0x46bac4 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 261 | 0x46bac4 | (register, 0x5064, 4) = phi((register, 0x5064, 4), (register, 0x5064, 4)) | (register, 0x5064, 4) | (register, 0x5064, 4), (register, 0x5064, 4) | inferred |
| 262 | 0x46bac4 | (register, 0x5068, 4) = phi((register, 0x5068, 4), (register, 0x5068, 4)) | (register, 0x5068, 4) | (register, 0x5068, 4), (register, 0x5068, 4) | inferred |
| 263 | 0x46bac4 | (register, 0x506c, 4) = phi((register, 0x506c, 4), (register, 0x506c, 4)) | (register, 0x506c, 4) | (register, 0x506c, 4), (register, 0x506c, 4) | inferred |
| 264 | 0x46bac4 | (unique, 0xef00, 8) = ptradd((register, 0x4068, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8) | inferred |
| 265 | 0x46bac4 | (unique, 0x100000c3, 8) = ptradd((register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0x100000c3, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 266 | 0x46bac4 | (unique, 0x100000db, 8) = ptradd((register, 0x4068, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x100000db, 8) | (register, 0x4068, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 267 | 0x46bac4 | (unique, 0x100002cb, 8) = cast((unique, 0x100000c3, 8)) | (unique, 0x100002cb, 8) | (unique, 0x100000c3, 8) | inferred |
| 268 | 0x46bac4 | (unique, 0x100002d3, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100002d3, 8) | (unique, 0xef00, 8) | inferred |
| 269 | 0x46bac4 | (unique, 0x100002db, 8) = cast((unique, 0x100000db, 8)) | (unique, 0x100002db, 8) | (unique, 0x100000db, 8) | inferred |
| 270 | 0x46bac4 | (unique, 0x100002e3, 8) = cast((register, 0x4068, 8)) | (unique, 0x100002e3, 8) | (register, 0x4068, 8) | inferred |
| 271 | 0x46bac8 | (register, 0x50c8, 8) = *((const, 0x1b1, 4)) | (register, 0x50c8, 8) | (const, 0x1b1, 4), (unique, 0x100002eb, 8) | exact |
| 272 | 0x46bac8 | (register, 0x50c0, 8) = *((const, 0x1b1, 4)) | (register, 0x50c0, 8) | (const, 0x1b1, 4), (unique, 0x100002f3, 8) | exact |
| 273 | 0x46bac8 | (register, 0x50e8, 8) = *((const, 0x1b1, 4)) | (register, 0x50e8, 8) | (const, 0x1b1, 4), (unique, 0x100002fb, 8) | exact |
| 274 | 0x46bac8 | (register, 0x50e0, 8) = *((const, 0x1b1, 4)) | (register, 0x50e0, 8) | (const, 0x1b1, 4), (unique, 0x10000303, 8) | exact |
| 275 | 0x46bac8 | (unique, 0xef00, 8) = ptradd((register, 0x4070, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4070, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8) | inferred |
| 276 | 0x46bac8 | (unique, 0x100000e3, 8) = ptradd((register, 0x4070, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0x100000e3, 8) | (register, 0x4070, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 277 | 0x46bac8 | (unique, 0x100000eb, 8) = ptradd((register, 0x4070, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x100000eb, 8) | (register, 0x4070, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 278 | 0x46bac8 | (unique, 0x100002eb, 8) = cast((unique, 0x100000e3, 8)) | (unique, 0x100002eb, 8) | (unique, 0x100000e3, 8) | inferred |
| 279 | 0x46bac8 | (unique, 0x100002f3, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100002f3, 8) | (unique, 0xef00, 8) | inferred |
| 280 | 0x46bac8 | (unique, 0x100002fb, 8) = cast((unique, 0x100000eb, 8)) | (unique, 0x100002fb, 8) | (unique, 0x100000eb, 8) | inferred |
| 281 | 0x46bac8 | (unique, 0x10000303, 8) = cast((register, 0x4070, 8)) | (unique, 0x10000303, 8) | (register, 0x4070, 8) | inferred |
| 282 | 0x46bacc | (unique, 0x23700, 8) = ptradd((register, 0x4068, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 283 | 0x46bad0 | (register, 0x4058, 8) = (register, 0x4058, 8) + (const, 0xfffffffffffffff8, 8) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 284 | 0x46bad4 | (register, 0x5000, 4) = (register, 0x5080, 4) + (register, 0x5000, 4) | (register, 0x5000, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | exact |
| 285 | 0x46bad4 | (register, 0x5004, 4) = (register, 0x5084, 4) + (register, 0x5004, 4) | (register, 0x5004, 4) | (register, 0x5084, 4), (register, 0x5004, 4) | exact |
| 286 | 0x46bad4 | (register, 0x5008, 4) = (register, 0x5088, 4) + (register, 0x5008, 4) | (register, 0x5008, 4) | (register, 0x5088, 4), (register, 0x5008, 4) | exact |
| 287 | 0x46bad4 | (register, 0x500c, 4) = (register, 0x508c, 4) + (register, 0x500c, 4) | (register, 0x500c, 4) | (register, 0x508c, 4), (register, 0x500c, 4) | exact |
| 288 | 0x46bad4 | (register, 0x5080, 4) = subpiece((register, 0x5080, 8), (const, 0x0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 8), (const, 0x0, 4) | inferred |
| 289 | 0x46bad4 | (register, 0x5084, 4) = subpiece((unique, 0x1000025b, 8), (const, 0x0, 4)) | (register, 0x5084, 4) | (unique, 0x1000025b, 8), (const, 0x0, 4) | inferred |
| 290 | 0x46bad4 | (register, 0x5088, 4) = subpiece((register, 0x5088, 8), (const, 0x0, 4)) | (register, 0x5088, 4) | (register, 0x5088, 8), (const, 0x0, 4) | inferred |
| 291 | 0x46bad4 | (register, 0x508c, 4) = subpiece((unique, 0x10000263, 8), (const, 0x0, 4)) | (register, 0x508c, 4) | (unique, 0x10000263, 8), (const, 0x0, 4) | inferred |
| 292 | 0x46bad4 | (unique, 0x1000025b, 8) = int_right((unique, 0x1000030b, 8), (const, 0x20, 4)) | (unique, 0x1000025b, 8) | (unique, 0x1000030b, 8), (const, 0x20, 4) | inferred |
| 293 | 0x46bad4 | (unique, 0x10000263, 8) = int_right((unique, 0x10000313, 8), (const, 0x20, 4)) | (unique, 0x10000263, 8) | (unique, 0x10000313, 8), (const, 0x20, 4) | inferred |
| 294 | 0x46bad4 | (unique, 0x1000030b, 8) = cast((register, 0x5080, 8)) | (unique, 0x1000030b, 8) | (register, 0x5080, 8) | inferred |
| 295 | 0x46bad4 | (unique, 0x10000313, 8) = cast((register, 0x5088, 8)) | (unique, 0x10000313, 8) | (register, 0x5088, 8) | inferred |
| 296 | 0x46bad8 | (register, 0x5020, 4) = (register, 0x50a0, 4) + (register, 0x5020, 4) | (register, 0x5020, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | exact |
| 297 | 0x46bad8 | (register, 0x5024, 4) = (register, 0x50a4, 4) + (register, 0x5024, 4) | (register, 0x5024, 4) | (register, 0x50a4, 4), (register, 0x5024, 4) | exact |
| 298 | 0x46bad8 | (register, 0x5028, 4) = (register, 0x50a8, 4) + (register, 0x5028, 4) | (register, 0x5028, 4) | (register, 0x50a8, 4), (register, 0x5028, 4) | exact |
| 299 | 0x46bad8 | (register, 0x502c, 4) = (register, 0x50ac, 4) + (register, 0x502c, 4) | (register, 0x502c, 4) | (register, 0x50ac, 4), (register, 0x502c, 4) | exact |
| 300 | 0x46bad8 | (register, 0x50a0, 4) = subpiece((register, 0x50a0, 8), (const, 0x0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 8), (const, 0x0, 4) | inferred |
| 301 | 0x46bad8 | (register, 0x50a4, 4) = subpiece((unique, 0x1000026b, 8), (const, 0x0, 4)) | (register, 0x50a4, 4) | (unique, 0x1000026b, 8), (const, 0x0, 4) | inferred |
| 302 | 0x46bad8 | (register, 0x50a8, 4) = subpiece((register, 0x50a8, 8), (const, 0x0, 4)) | (register, 0x50a8, 4) | (register, 0x50a8, 8), (const, 0x0, 4) | inferred |
| 303 | 0x46bad8 | (register, 0x50ac, 4) = subpiece((unique, 0x10000273, 8), (const, 0x0, 4)) | (register, 0x50ac, 4) | (unique, 0x10000273, 8), (const, 0x0, 4) | inferred |
| 304 | 0x46bad8 | (unique, 0x1000026b, 8) = int_right((unique, 0x1000031b, 8), (const, 0x20, 4)) | (unique, 0x1000026b, 8) | (unique, 0x1000031b, 8), (const, 0x20, 4) | inferred |
| 305 | 0x46bad8 | (unique, 0x10000273, 8) = int_right((unique, 0x10000323, 8), (const, 0x20, 4)) | (unique, 0x10000273, 8) | (unique, 0x10000323, 8), (const, 0x20, 4) | inferred |
| 306 | 0x46bad8 | (unique, 0x1000031b, 8) = cast((register, 0x50a0, 8)) | (unique, 0x1000031b, 8) | (register, 0x50a0, 8) | inferred |
| 307 | 0x46bad8 | (unique, 0x10000323, 8) = cast((register, 0x50a8, 8)) | (unique, 0x10000323, 8) | (register, 0x50a8, 8) | inferred |
| 308 | 0x46badc | (register, 0x5040, 4) = (register, 0x50c0, 4) + (register, 0x5040, 4) | (register, 0x5040, 4) | (register, 0x50c0, 4), (register, 0x5040, 4) | exact |
| 309 | 0x46badc | (register, 0x5044, 4) = (register, 0x50c4, 4) + (register, 0x5044, 4) | (register, 0x5044, 4) | (register, 0x50c4, 4), (register, 0x5044, 4) | exact |
| 310 | 0x46badc | (register, 0x5048, 4) = (register, 0x50c8, 4) + (register, 0x5048, 4) | (register, 0x5048, 4) | (register, 0x50c8, 4), (register, 0x5048, 4) | exact |
| 311 | 0x46badc | (register, 0x504c, 4) = (register, 0x50cc, 4) + (register, 0x504c, 4) | (register, 0x504c, 4) | (register, 0x50cc, 4), (register, 0x504c, 4) | exact |
| 312 | 0x46badc | (register, 0x50c0, 4) = subpiece((register, 0x50c0, 8), (const, 0x0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 8), (const, 0x0, 4) | inferred |
| 313 | 0x46badc | (register, 0x50c4, 4) = subpiece((unique, 0x1000027b, 8), (const, 0x0, 4)) | (register, 0x50c4, 4) | (unique, 0x1000027b, 8), (const, 0x0, 4) | inferred |
| 314 | 0x46badc | (register, 0x50c8, 4) = subpiece((register, 0x50c8, 8), (const, 0x0, 4)) | (register, 0x50c8, 4) | (register, 0x50c8, 8), (const, 0x0, 4) | inferred |
| 315 | 0x46badc | (register, 0x50cc, 4) = subpiece((unique, 0x10000283, 8), (const, 0x0, 4)) | (register, 0x50cc, 4) | (unique, 0x10000283, 8), (const, 0x0, 4) | inferred |
| 316 | 0x46badc | (unique, 0x1000027b, 8) = int_right((unique, 0x1000032b, 8), (const, 0x20, 4)) | (unique, 0x1000027b, 8) | (unique, 0x1000032b, 8), (const, 0x20, 4) | inferred |
| 317 | 0x46badc | (unique, 0x10000283, 8) = int_right((unique, 0x10000333, 8), (const, 0x20, 4)) | (unique, 0x10000283, 8) | (unique, 0x10000333, 8), (const, 0x20, 4) | inferred |
| 318 | 0x46badc | (unique, 0x1000032b, 8) = cast((register, 0x50c0, 8)) | (unique, 0x1000032b, 8) | (register, 0x50c0, 8) | inferred |
| 319 | 0x46badc | (unique, 0x10000333, 8) = cast((register, 0x50c8, 8)) | (unique, 0x10000333, 8) | (register, 0x50c8, 8) | inferred |
| 320 | 0x46bae0 | (register, 0x5060, 4) = (register, 0x50e0, 4) + (register, 0x5060, 4) | (register, 0x5060, 4) | (register, 0x50e0, 4), (register, 0x5060, 4) | exact |
| 321 | 0x46bae0 | (register, 0x5064, 4) = (register, 0x50e4, 4) + (register, 0x5064, 4) | (register, 0x5064, 4) | (register, 0x50e4, 4), (register, 0x5064, 4) | exact |
| 322 | 0x46bae0 | (register, 0x5068, 4) = (register, 0x50e8, 4) + (register, 0x5068, 4) | (register, 0x5068, 4) | (register, 0x50e8, 4), (register, 0x5068, 4) | exact |
| 323 | 0x46bae0 | (register, 0x506c, 4) = (register, 0x50ec, 4) + (register, 0x506c, 4) | (register, 0x506c, 4) | (register, 0x50ec, 4), (register, 0x506c, 4) | exact |
| 324 | 0x46bae0 | (register, 0x50e0, 4) = subpiece((register, 0x50e0, 8), (const, 0x0, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 8), (const, 0x0, 4) | inferred |
| 325 | 0x46bae0 | (register, 0x50e4, 4) = subpiece((unique, 0x1000028b, 8), (const, 0x0, 4)) | (register, 0x50e4, 4) | (unique, 0x1000028b, 8), (const, 0x0, 4) | inferred |
| 326 | 0x46bae0 | (register, 0x50e8, 4) = subpiece((register, 0x50e8, 8), (const, 0x0, 4)) | (register, 0x50e8, 4) | (register, 0x50e8, 8), (const, 0x0, 4) | inferred |
| 327 | 0x46bae0 | (register, 0x50ec, 4) = subpiece((unique, 0x10000293, 8), (const, 0x0, 4)) | (register, 0x50ec, 4) | (unique, 0x10000293, 8), (const, 0x0, 4) | inferred |
| 328 | 0x46bae0 | (unique, 0x1000028b, 8) = int_right((unique, 0x1000033b, 8), (const, 0x20, 4)) | (unique, 0x1000028b, 8) | (unique, 0x1000033b, 8), (const, 0x20, 4) | inferred |
| 329 | 0x46bae0 | (unique, 0x10000293, 8) = int_right((unique, 0x10000343, 8), (const, 0x20, 4)) | (unique, 0x10000293, 8) | (unique, 0x10000343, 8), (const, 0x20, 4) | inferred |
| 330 | 0x46bae0 | (unique, 0x1000033b, 8) = cast((register, 0x50e0, 8)) | (unique, 0x1000033b, 8) | (register, 0x50e0, 8) | inferred |
| 331 | 0x46bae0 | (unique, 0x10000343, 8) = cast((register, 0x50e8, 8)) | (unique, 0x10000343, 8) | (register, 0x50e8, 8) | inferred |
| 332 | 0x46bae4 | (unique, 0x23700, 8) = ptradd((register, 0x4070, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 333 | 0x46bae8 | (unique, 0x31400, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 334 | 0x46bae8 | if ((unique, 0x31400, 1)) goto (ram, 0x46bac4, 1) |  | (ram, 0x46bac4, 1), (unique, 0x31400, 1) | inferred |
| 335 | 0x46baec | (register, 0x5040, 4) = (register, 0x5060, 4) + (register, 0x5040, 4) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | exact |
| 336 | 0x46baec | (register, 0x5044, 4) = (register, 0x5064, 4) + (register, 0x5044, 4) | (register, 0x5044, 4) | (register, 0x5064, 4), (register, 0x5044, 4) | exact |
| 337 | 0x46baec | (register, 0x5048, 4) = (register, 0x5068, 4) + (register, 0x5048, 4) | (register, 0x5048, 4) | (register, 0x5068, 4), (register, 0x5048, 4) | exact |
| 338 | 0x46baec | (register, 0x504c, 4) = (register, 0x506c, 4) + (register, 0x504c, 4) | (register, 0x504c, 4) | (register, 0x506c, 4), (register, 0x504c, 4) | exact |
| 339 | 0x46baf0 | (register, 0x5000, 4) = (register, 0x5020, 4) + (register, 0x5000, 4) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | exact |
| 340 | 0x46baf0 | (register, 0x5004, 4) = (register, 0x5024, 4) + (register, 0x5004, 4) | (register, 0x5004, 4) | (register, 0x5024, 4), (register, 0x5004, 4) | exact |
| 341 | 0x46baf0 | (register, 0x5008, 4) = (register, 0x5028, 4) + (register, 0x5008, 4) | (register, 0x5008, 4) | (register, 0x5028, 4), (register, 0x5008, 4) | exact |
| 342 | 0x46baf0 | (register, 0x500c, 4) = (register, 0x502c, 4) + (register, 0x500c, 4) | (register, 0x500c, 4) | (register, 0x502c, 4), (register, 0x500c, 4) | exact |
| 343 | 0x46baf4 | (unique, 0xada00, 4) = (register, 0x5040, 4) + (register, 0x5044, 4) | (unique, 0xada00, 4) | (register, 0x5040, 4), (register, 0x5044, 4) | exact |
| 344 | 0x46baf4 | (unique, 0xade00, 4) = (register, 0x5048, 4) + (register, 0x504c, 4) | (unique, 0xade00, 4) | (register, 0x5048, 4), (register, 0x504c, 4) | exact |
| 345 | 0x46baf4 | (register, 0x5020, 4) = (unique, 0xada00, 4) + (unique, 0xade00, 4) | (register, 0x5020, 4) | (unique, 0xada00, 4), (unique, 0xade00, 4) | exact |
| 346 | 0x46baf8 | (unique, 0xada00, 4) = (register, 0x5000, 4) + (register, 0x5004, 4) | (unique, 0xada00, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | exact |
| 347 | 0x46baf8 | (unique, 0xade00, 4) = (register, 0x5008, 4) + (register, 0x500c, 4) | (unique, 0xade00, 4) | (register, 0x5008, 4), (register, 0x500c, 4) | exact |
| 348 | 0x46baf8 | (register, 0x5000, 4) = (unique, 0xada00, 4) + (unique, 0xade00, 4) | (register, 0x5000, 4) | (unique, 0xada00, 4), (unique, 0xade00, 4) | exact |
| 349 | 0x46bb04 | (unique, 0x31300, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 350 | 0x46bb04 | if ((unique, 0x31300, 1)) goto (ram, 0x46bb14, 1) |  | (ram, 0x46bb14, 1), (unique, 0x31300, 1) | inferred |
| 351 | 0x46bb0c | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 352 | 0x46bb0c | (register, 0x4068, 4) = copy((const, 0x0, 4)) | (register, 0x4068, 4) | (const, 0x0, 4) | inferred |
| 353 | 0x46bb10 | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 354 | 0x46bb14 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 355 | 0x46bb14 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (register, 0x5020, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (register, 0x5020, 4) | inferred |
| 356 | 0x46bb14 | (register, 0x4068, 4) = phi((register, 0x4068, 4), (register, 0x5000, 4)) | (register, 0x4068, 4) | (register, 0x4068, 4), (register, 0x5000, 4) | inferred |
| 357 | 0x46bb28 | (register, 0x4048, 8) = (register, 0x4048, 8) - (register, 0x4050, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4050, 8) | exact |
| 358 | 0x46bb2c | (unique, 0x1000015b, 8) = ptrsub((const, 0x0, 8), (const, 0x9d0afc, 8)) | (unique, 0x1000015b, 8) | (const, 0x0, 8), (const, 0x9d0afc, 8) | inferred |
| 359 | 0x46bb2c | (unique, 0x24100, 8) = ptradd((unique, 0x1000015b, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x1000015b, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 360 | 0x46bb30 | (unique, 0x1000016b, 8) = ptrsub((const, 0x0, 8), (const, 0x9d0b74, 8)) | (unique, 0x1000016b, 8) | (const, 0x0, 8), (const, 0x9d0b74, 8) | inferred |
| 361 | 0x46bb30 | (unique, 0x24100, 8) = ptradd((unique, 0x1000016b, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x1000016b, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 362 | 0x46bb30 | (unique, 0x100002a3, 8) = copy((unique, 0x24100, 8)) | (unique, 0x100002a3, 8) | (unique, 0x24100, 8) | inferred |
| 363 | 0x46bb30 | (unique, 0x100002b3, 8) = copy((unique, 0x24100, 8)) | (unique, 0x100002b3, 8) | (unique, 0x24100, 8) | inferred |
| 364 | 0x46bb34 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 365 | 0x46bb34 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 366 | 0x46bb34 | (register, 0x4060, 8) = phi((unique, 0x100002a3, 8), (unique, 0x100002ab, 8)) | (register, 0x4060, 8) | (unique, 0x100002a3, 8), (unique, 0x100002ab, 8) | inferred |
| 367 | 0x46bb34 | (register, 0x4070, 8) = phi((unique, 0x100002b3, 8), (unique, 0x100002bb, 8)) | (register, 0x4070, 8) | (unique, 0x100002b3, 8), (unique, 0x100002bb, 8) | inferred |
| 368 | 0x46bb34 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (unique, 0x23d00, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (unique, 0x23d00, 4) | inferred |
| 369 | 0x46bb34 | (register, 0x4068, 4) = phi((register, 0x4068, 4), (unique, 0x23d00, 4)) | (register, 0x4068, 4) | (register, 0x4068, 4), (unique, 0x23d00, 4) | inferred |
| 370 | 0x46bb34 | (register, 0x4060, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 371 | 0x46bb38 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4070, 8) | exact |
| 372 | 0x46bb38 | (register, 0x4070, 8) = ptradd((register, 0x4070, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 373 | 0x46bb3c | (register, 0x4048, 8) = (register, 0x4048, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | exact |
| 374 | 0x46bb40 | (unique, 0x23d00, 4) = (unique, 0x49300, 4) + (register, 0x4068, 4) | (unique, 0x23d00, 4) | (unique, 0x49300, 4), (register, 0x4068, 4) | exact |
| 375 | 0x46bb44 | (unique, 0x23d00, 4) = (unique, 0x49300, 4) + (register, 0x4058, 4) | (unique, 0x23d00, 4) | (unique, 0x49300, 4), (register, 0x4058, 4) | exact |
| 376 | 0x46bb48 | (unique, 0x31400, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 377 | 0x46bb48 | if ((unique, 0x31400, 1)) goto (ram, 0x46bb34, 1) |  | (ram, 0x46bb34, 1), (unique, 0x31400, 1) | inferred |
| 378 | 0x46bb48 | (unique, 0x100002ab, 8) = copy((register, 0x4060, 8)) | (unique, 0x100002ab, 8) | (register, 0x4060, 8) | inferred |
| 379 | 0x46bb48 | (unique, 0x100002bb, 8) = copy((register, 0x4070, 8)) | (unique, 0x100002bb, 8) | (register, 0x4070, 8) | inferred |
| 380 | 0x46bb4c | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 381 | 0x46bb4c | (unique, 0x82c00, 1) = int_notequal((unique, 0x22f00, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (unique, 0x22f00, 4), (const, 0x0, 4) | inferred |
| 382 | 0x46bb4c | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 383 | 0x46bb4c | (unique, 0x82b00, 4) = int_div((register, 0x4068, 4), (unique, 0x22f00, 4)) | (unique, 0x82b00, 4) | (register, 0x4068, 4), (unique, 0x22f00, 4) | inferred |
| 384 | 0x46bb4c | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 385 | 0x46bb4c | (register, 0x4058, 4) = phi((unique, 0x23d00, 4), (register, 0x4058, 4), (register, 0x5020, 4)) | (register, 0x4058, 4) | (unique, 0x23d00, 4), (register, 0x4058, 4), (register, 0x5020, 4) | inferred |
| 386 | 0x46bb4c | (register, 0x4068, 4) = phi((unique, 0x23d00, 4), (register, 0x4068, 4), (register, 0x5000, 4)) | (register, 0x4068, 4) | (unique, 0x23d00, 4), (register, 0x4068, 4), (register, 0x5000, 4) | inferred |
| 387 | 0x46bb50 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 388 | 0x46bb50 | (unique, 0x82c00, 1) = int_notequal((unique, 0x22f00, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (unique, 0x22f00, 4), (const, 0x0, 4) | inferred |
| 389 | 0x46bb50 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 390 | 0x46bb50 | (unique, 0x82b00, 4) = int_div((register, 0x4058, 4), (unique, 0x22f00, 4)) | (unique, 0x82b00, 4) | (register, 0x4058, 4), (unique, 0x22f00, 4) | inferred |
| 391 | 0x46bb54 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 392 | 0x46bb54 | (register, 0x4018, 4) = phi((register, 0x4018, 4), (unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (register, 0x4018, 4) | (register, 0x4018, 4), (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 393 | 0x46bb68 | (ram, 0x32ef30, 8)((unique, 0x1000017b, 8), (unique, 0x1000013b, 8), (register, 0x4010, 4), (register, 0x4018, 4)) |  | (ram, 0x32ef30, 8), (unique, 0x1000017b, 8), (unique, 0x1000013b, 8... | inferred |
| 394 | 0x46bb68 | (ram, 0x9bf118, 8) = indirect((ram, 0x9bf118, 8), (const, 0x127, 4)) | (ram, 0x9bf118, 8) | (ram, 0x9bf118, 8), (const, 0x127, 4) | inferred |
| 395 | 0x46bb68 | (ram, 0x9d0afc, 8) = indirect((ram, 0x9d0afc, 8), (const, 0x127, 4)) | (ram, 0x9d0afc, 8) | (ram, 0x9d0afc, 8), (const, 0x127, 4) | inferred |
| 396 | 0x46bb68 | (ram, 0x9d0b04, 8) = indirect((ram, 0x9d0b04, 8), (const, 0x127, 4)) | (ram, 0x9d0b04, 8) | (ram, 0x9d0b04, 8), (const, 0x127, 4) | inferred |
| 397 | 0x46bb68 | (ram, 0x9d0b0c, 8) = indirect((ram, 0x9d0b0c, 8), (const, 0x127, 4)) | (ram, 0x9d0b0c, 8) | (ram, 0x9d0b0c, 8), (const, 0x127, 4) | inferred |
| 398 | 0x46bb68 | (ram, 0x9d0b14, 8) = indirect((ram, 0x9d0b14, 8), (const, 0x127, 4)) | (ram, 0x9d0b14, 8) | (ram, 0x9d0b14, 8), (const, 0x127, 4) | inferred |
| 399 | 0x46bb68 | (ram, 0x9d0b1c, 8) = indirect((ram, 0x9d0b1c, 8), (const, 0x127, 4)) | (ram, 0x9d0b1c, 8) | (ram, 0x9d0b1c, 8), (const, 0x127, 4) | inferred |
| 400 | 0x46bb68 | (ram, 0x9d0b24, 8) = indirect((ram, 0x9d0b24, 8), (const, 0x127, 4)) | (ram, 0x9d0b24, 8) | (ram, 0x9d0b24, 8), (const, 0x127, 4) | inferred |
| 401 | 0x46bb68 | (ram, 0x9d0b2c, 8) = indirect((ram, 0x9d0b2c, 8), (const, 0x127, 4)) | (ram, 0x9d0b2c, 8) | (ram, 0x9d0b2c, 8), (const, 0x127, 4) | inferred |
| 402 | 0x46bb68 | (ram, 0x9d0b34, 8) = indirect((ram, 0x9d0b34, 8), (const, 0x127, 4)) | (ram, 0x9d0b34, 8) | (ram, 0x9d0b34, 8), (const, 0x127, 4) | inferred |
| 403 | 0x46bb68 | (ram, 0x9d0b3c, 8) = indirect((ram, 0x9d0b3c, 8), (const, 0x127, 4)) | (ram, 0x9d0b3c, 8) | (ram, 0x9d0b3c, 8), (const, 0x127, 4) | inferred |
| 404 | 0x46bb68 | (ram, 0x9d0b44, 8) = indirect((ram, 0x9d0b44, 8), (const, 0x127, 4)) | (ram, 0x9d0b44, 8) | (ram, 0x9d0b44, 8), (const, 0x127, 4) | inferred |
| 405 | 0x46bb68 | (ram, 0x9d0b4c, 8) = indirect((ram, 0x9d0b4c, 8), (const, 0x127, 4)) | (ram, 0x9d0b4c, 8) | (ram, 0x9d0b4c, 8), (const, 0x127, 4) | inferred |
| 406 | 0x46bb68 | (ram, 0x9d0b54, 8) = indirect((ram, 0x9d0b54, 8), (const, 0x127, 4)) | (ram, 0x9d0b54, 8) | (ram, 0x9d0b54, 8), (const, 0x127, 4) | inferred |
| 407 | 0x46bb68 | (ram, 0x9d0b5c, 8) = indirect((ram, 0x9d0b5c, 8), (const, 0x127, 4)) | (ram, 0x9d0b5c, 8) | (ram, 0x9d0b5c, 8), (const, 0x127, 4) | inferred |
| 408 | 0x46bb68 | (ram, 0x9d0b64, 8) = indirect((ram, 0x9d0b64, 8), (const, 0x127, 4)) | (ram, 0x9d0b64, 8) | (ram, 0x9d0b64, 8), (const, 0x127, 4) | inferred |
| 409 | 0x46bb68 | (ram, 0x9d0b6c, 4) = indirect((ram, 0x9d0b6c, 4), (const, 0x127, 4)) | (ram, 0x9d0b6c, 4) | (ram, 0x9d0b6c, 4), (const, 0x127, 4) | inferred |
| 410 | 0x46bb68 | (ram, 0x9d0b70, 4) = indirect((ram, 0x9d0b70, 4), (const, 0x127, 4)) | (ram, 0x9d0b70, 4) | (ram, 0x9d0b70, 4), (const, 0x127, 4) | inferred |
| 411 | 0x46bb68 | (ram, 0x9d0b74, 8) = indirect((ram, 0x9d0b74, 8), (const, 0x127, 4)) | (ram, 0x9d0b74, 8) | (ram, 0x9d0b74, 8), (const, 0x127, 4) | inferred |
| 412 | 0x46bb68 | (ram, 0x9d0b7c, 8) = indirect((ram, 0x9d0b7c, 8), (const, 0x127, 4)) | (ram, 0x9d0b7c, 8) | (ram, 0x9d0b7c, 8), (const, 0x127, 4) | inferred |
| 413 | 0x46bb68 | (ram, 0x9d0b84, 8) = indirect((ram, 0x9d0b84, 8), (const, 0x127, 4)) | (ram, 0x9d0b84, 8) | (ram, 0x9d0b84, 8), (const, 0x127, 4) | inferred |
| 414 | 0x46bb68 | (ram, 0x9d0b8c, 8) = indirect((ram, 0x9d0b8c, 8), (const, 0x127, 4)) | (ram, 0x9d0b8c, 8) | (ram, 0x9d0b8c, 8), (const, 0x127, 4) | inferred |
| 415 | 0x46bb68 | (ram, 0x9d0b94, 8) = indirect((ram, 0x9d0b94, 8), (const, 0x127, 4)) | (ram, 0x9d0b94, 8) | (ram, 0x9d0b94, 8), (const, 0x127, 4) | inferred |
| 416 | 0x46bb68 | (ram, 0x9d0b9c, 8) = indirect((ram, 0x9d0b9c, 8), (const, 0x127, 4)) | (ram, 0x9d0b9c, 8) | (ram, 0x9d0b9c, 8), (const, 0x127, 4) | inferred |
| 417 | 0x46bb68 | (ram, 0x9d0ba4, 8) = indirect((ram, 0x9d0ba4, 8), (const, 0x127, 4)) | (ram, 0x9d0ba4, 8) | (ram, 0x9d0ba4, 8), (const, 0x127, 4) | inferred |
| 418 | 0x46bb68 | (ram, 0x9d0bac, 8) = indirect((ram, 0x9d0bac, 8), (const, 0x127, 4)) | (ram, 0x9d0bac, 8) | (ram, 0x9d0bac, 8), (const, 0x127, 4) | inferred |
| 419 | 0x46bb68 | (ram, 0x9d0bb4, 8) = indirect((ram, 0x9d0bb4, 8), (const, 0x127, 4)) | (ram, 0x9d0bb4, 8) | (ram, 0x9d0bb4, 8), (const, 0x127, 4) | inferred |
| 420 | 0x46bb68 | (ram, 0x9d0bbc, 8) = indirect((ram, 0x9d0bbc, 8), (const, 0x127, 4)) | (ram, 0x9d0bbc, 8) | (ram, 0x9d0bbc, 8), (const, 0x127, 4) | inferred |
| 421 | 0x46bb68 | (ram, 0x9d0bc4, 8) = indirect((ram, 0x9d0bc4, 8), (const, 0x127, 4)) | (ram, 0x9d0bc4, 8) | (ram, 0x9d0bc4, 8), (const, 0x127, 4) | inferred |
| 422 | 0x46bb68 | (ram, 0x9d0bcc, 8) = indirect((ram, 0x9d0bcc, 8), (const, 0x127, 4)) | (ram, 0x9d0bcc, 8) | (ram, 0x9d0bcc, 8), (const, 0x127, 4) | inferred |
| 423 | 0x46bb68 | (ram, 0x9d0bd4, 8) = indirect((ram, 0x9d0bd4, 8), (const, 0x127, 4)) | (ram, 0x9d0bd4, 8) | (ram, 0x9d0bd4, 8), (const, 0x127, 4) | inferred |
| 424 | 0x46bb68 | (ram, 0x9d0bdc, 8) = indirect((ram, 0x9d0bdc, 8), (const, 0x127, 4)) | (ram, 0x9d0bdc, 8) | (ram, 0x9d0bdc, 8), (const, 0x127, 4) | inferred |
| 425 | 0x46bb68 | (ram, 0x9d0be4, 4) = indirect((ram, 0x9d0be4, 4), (const, 0x127, 4)) | (ram, 0x9d0be4, 4) | (ram, 0x9d0be4, 4), (const, 0x127, 4) | inferred |
| 426 | 0x46bb68 | (ram, 0x9d0be8, 4) = indirect((ram, 0x9d0be8, 4), (const, 0x127, 4)) | (ram, 0x9d0be8, 4) | (ram, 0x9d0be8, 4), (const, 0x127, 4) | inferred |
| 427 | 0x46bb68 | (unique, 0x1000013b, 8) = copy((const, 0x83b980, 8)) | (unique, 0x1000013b, 8) | (const, 0x83b980, 8) | inferred |
| 428 | 0x46bb68 | (unique, 0x1000017b, 8) = ptrsub((const, 0x0, 8), (const, 0x9d0c00, 8)) | (unique, 0x1000017b, 8) | (const, 0x0, 8), (const, 0x9d0c00, 8) | inferred |
| 429 | 0x46bb78 | (ram, 0x32aaf0, 8)((unique, 0x10000143, 8), (unique, 0x10000183, 8)) |  | (ram, 0x32aaf0, 8), (unique, 0x10000143, 8), (unique, 0x10000183, 8) | inferred |
| 430 | 0x46bb78 | (ram, 0x9bf118, 8) = indirect((ram, 0x9bf118, 8), (const, 0x132, 4)) | (ram, 0x9bf118, 8) | (ram, 0x9bf118, 8), (const, 0x132, 4) | inferred |
| 431 | 0x46bb78 | (ram, 0x9d0afc, 8) = indirect((ram, 0x9d0afc, 8), (const, 0x132, 4)) | (ram, 0x9d0afc, 8) | (ram, 0x9d0afc, 8), (const, 0x132, 4) | inferred |
| 432 | 0x46bb78 | (ram, 0x9d0b04, 8) = indirect((ram, 0x9d0b04, 8), (const, 0x132, 4)) | (ram, 0x9d0b04, 8) | (ram, 0x9d0b04, 8), (const, 0x132, 4) | inferred |
| 433 | 0x46bb78 | (ram, 0x9d0b0c, 8) = indirect((ram, 0x9d0b0c, 8), (const, 0x132, 4)) | (ram, 0x9d0b0c, 8) | (ram, 0x9d0b0c, 8), (const, 0x132, 4) | inferred |
| 434 | 0x46bb78 | (ram, 0x9d0b14, 8) = indirect((ram, 0x9d0b14, 8), (const, 0x132, 4)) | (ram, 0x9d0b14, 8) | (ram, 0x9d0b14, 8), (const, 0x132, 4) | inferred |
| 435 | 0x46bb78 | (ram, 0x9d0b1c, 8) = indirect((ram, 0x9d0b1c, 8), (const, 0x132, 4)) | (ram, 0x9d0b1c, 8) | (ram, 0x9d0b1c, 8), (const, 0x132, 4) | inferred |
| 436 | 0x46bb78 | (ram, 0x9d0b24, 8) = indirect((ram, 0x9d0b24, 8), (const, 0x132, 4)) | (ram, 0x9d0b24, 8) | (ram, 0x9d0b24, 8), (const, 0x132, 4) | inferred |
| 437 | 0x46bb78 | (ram, 0x9d0b2c, 8) = indirect((ram, 0x9d0b2c, 8), (const, 0x132, 4)) | (ram, 0x9d0b2c, 8) | (ram, 0x9d0b2c, 8), (const, 0x132, 4) | inferred |
| 438 | 0x46bb78 | (ram, 0x9d0b34, 8) = indirect((ram, 0x9d0b34, 8), (const, 0x132, 4)) | (ram, 0x9d0b34, 8) | (ram, 0x9d0b34, 8), (const, 0x132, 4) | inferred |
| 439 | 0x46bb78 | (ram, 0x9d0b3c, 8) = indirect((ram, 0x9d0b3c, 8), (const, 0x132, 4)) | (ram, 0x9d0b3c, 8) | (ram, 0x9d0b3c, 8), (const, 0x132, 4) | inferred |
| 440 | 0x46bb78 | (ram, 0x9d0b44, 8) = indirect((ram, 0x9d0b44, 8), (const, 0x132, 4)) | (ram, 0x9d0b44, 8) | (ram, 0x9d0b44, 8), (const, 0x132, 4) | inferred |
| 441 | 0x46bb78 | (ram, 0x9d0b4c, 8) = indirect((ram, 0x9d0b4c, 8), (const, 0x132, 4)) | (ram, 0x9d0b4c, 8) | (ram, 0x9d0b4c, 8), (const, 0x132, 4) | inferred |
| 442 | 0x46bb78 | (ram, 0x9d0b54, 8) = indirect((ram, 0x9d0b54, 8), (const, 0x132, 4)) | (ram, 0x9d0b54, 8) | (ram, 0x9d0b54, 8), (const, 0x132, 4) | inferred |
| 443 | 0x46bb78 | (ram, 0x9d0b5c, 8) = indirect((ram, 0x9d0b5c, 8), (const, 0x132, 4)) | (ram, 0x9d0b5c, 8) | (ram, 0x9d0b5c, 8), (const, 0x132, 4) | inferred |
| 444 | 0x46bb78 | (ram, 0x9d0b64, 8) = indirect((ram, 0x9d0b64, 8), (const, 0x132, 4)) | (ram, 0x9d0b64, 8) | (ram, 0x9d0b64, 8), (const, 0x132, 4) | inferred |
| 445 | 0x46bb78 | (ram, 0x9d0b6c, 4) = indirect((ram, 0x9d0b6c, 4), (const, 0x132, 4)) | (ram, 0x9d0b6c, 4) | (ram, 0x9d0b6c, 4), (const, 0x132, 4) | inferred |
| 446 | 0x46bb78 | (ram, 0x9d0b70, 4) = indirect((ram, 0x9d0b70, 4), (const, 0x132, 4)) | (ram, 0x9d0b70, 4) | (ram, 0x9d0b70, 4), (const, 0x132, 4) | inferred |
| 447 | 0x46bb78 | (ram, 0x9d0b74, 8) = indirect((ram, 0x9d0b74, 8), (const, 0x132, 4)) | (ram, 0x9d0b74, 8) | (ram, 0x9d0b74, 8), (const, 0x132, 4) | inferred |
| 448 | 0x46bb78 | (ram, 0x9d0b7c, 8) = indirect((ram, 0x9d0b7c, 8), (const, 0x132, 4)) | (ram, 0x9d0b7c, 8) | (ram, 0x9d0b7c, 8), (const, 0x132, 4) | inferred |
| 449 | 0x46bb78 | (ram, 0x9d0b84, 8) = indirect((ram, 0x9d0b84, 8), (const, 0x132, 4)) | (ram, 0x9d0b84, 8) | (ram, 0x9d0b84, 8), (const, 0x132, 4) | inferred |
| 450 | 0x46bb78 | (ram, 0x9d0b8c, 8) = indirect((ram, 0x9d0b8c, 8), (const, 0x132, 4)) | (ram, 0x9d0b8c, 8) | (ram, 0x9d0b8c, 8), (const, 0x132, 4) | inferred |
| 451 | 0x46bb78 | (ram, 0x9d0b94, 8) = indirect((ram, 0x9d0b94, 8), (const, 0x132, 4)) | (ram, 0x9d0b94, 8) | (ram, 0x9d0b94, 8), (const, 0x132, 4) | inferred |
| 452 | 0x46bb78 | (ram, 0x9d0b9c, 8) = indirect((ram, 0x9d0b9c, 8), (const, 0x132, 4)) | (ram, 0x9d0b9c, 8) | (ram, 0x9d0b9c, 8), (const, 0x132, 4) | inferred |
| 453 | 0x46bb78 | (ram, 0x9d0ba4, 8) = indirect((ram, 0x9d0ba4, 8), (const, 0x132, 4)) | (ram, 0x9d0ba4, 8) | (ram, 0x9d0ba4, 8), (const, 0x132, 4) | inferred |
| 454 | 0x46bb78 | (ram, 0x9d0bac, 8) = indirect((ram, 0x9d0bac, 8), (const, 0x132, 4)) | (ram, 0x9d0bac, 8) | (ram, 0x9d0bac, 8), (const, 0x132, 4) | inferred |
| 455 | 0x46bb78 | (ram, 0x9d0bb4, 8) = indirect((ram, 0x9d0bb4, 8), (const, 0x132, 4)) | (ram, 0x9d0bb4, 8) | (ram, 0x9d0bb4, 8), (const, 0x132, 4) | inferred |
| 456 | 0x46bb78 | (ram, 0x9d0bbc, 8) = indirect((ram, 0x9d0bbc, 8), (const, 0x132, 4)) | (ram, 0x9d0bbc, 8) | (ram, 0x9d0bbc, 8), (const, 0x132, 4) | inferred |
| 457 | 0x46bb78 | (ram, 0x9d0bc4, 8) = indirect((ram, 0x9d0bc4, 8), (const, 0x132, 4)) | (ram, 0x9d0bc4, 8) | (ram, 0x9d0bc4, 8), (const, 0x132, 4) | inferred |
| 458 | 0x46bb78 | (ram, 0x9d0bcc, 8) = indirect((ram, 0x9d0bcc, 8), (const, 0x132, 4)) | (ram, 0x9d0bcc, 8) | (ram, 0x9d0bcc, 8), (const, 0x132, 4) | inferred |
| 459 | 0x46bb78 | (ram, 0x9d0bd4, 8) = indirect((ram, 0x9d0bd4, 8), (const, 0x132, 4)) | (ram, 0x9d0bd4, 8) | (ram, 0x9d0bd4, 8), (const, 0x132, 4) | inferred |
| 460 | 0x46bb78 | (ram, 0x9d0bdc, 8) = indirect((ram, 0x9d0bdc, 8), (const, 0x132, 4)) | (ram, 0x9d0bdc, 8) | (ram, 0x9d0bdc, 8), (const, 0x132, 4) | inferred |
| 461 | 0x46bb78 | (ram, 0x9d0be4, 4) = indirect((ram, 0x9d0be4, 4), (const, 0x132, 4)) | (ram, 0x9d0be4, 4) | (ram, 0x9d0be4, 4), (const, 0x132, 4) | inferred |
| 462 | 0x46bb78 | (ram, 0x9d0be8, 4) = indirect((ram, 0x9d0be8, 4), (const, 0x132, 4)) | (ram, 0x9d0be8, 4) | (ram, 0x9d0be8, 4), (const, 0x132, 4) | inferred |
| 463 | 0x46bb78 | (unique, 0x10000143, 8) = copy((const, 0x83b990, 8)) | (unique, 0x10000143, 8) | (const, 0x83b990, 8) | inferred |
| 464 | 0x46bb78 | (unique, 0x10000183, 8) = ptrsub((const, 0x0, 8), (const, 0x9d0c00, 8)) | (unique, 0x10000183, 8) | (const, 0x0, 8), (const, 0x9d0c00, 8) | inferred |
| 465 | 0x46bb80 | (ram, 0x323b50, 8)((const, 0x0, 4)) |  | (ram, 0x323b50, 8), (const, 0x0, 4) | inferred |
| 466 | 0x46bb80 | (ram, 0x9bf118, 8) = indirect((ram, 0x9bf118, 8), (const, 0x136, 4)) | (ram, 0x9bf118, 8) | (ram, 0x9bf118, 8), (const, 0x136, 4) | inferred |
| 467 | 0x46bb80 | (ram, 0x9d0afc, 8) = indirect((ram, 0x9d0afc, 8), (const, 0x136, 4)) | (ram, 0x9d0afc, 8) | (ram, 0x9d0afc, 8), (const, 0x136, 4) | inferred |
| 468 | 0x46bb80 | (ram, 0x9d0b04, 8) = indirect((ram, 0x9d0b04, 8), (const, 0x136, 4)) | (ram, 0x9d0b04, 8) | (ram, 0x9d0b04, 8), (const, 0x136, 4) | inferred |
| 469 | 0x46bb80 | (ram, 0x9d0b0c, 8) = indirect((ram, 0x9d0b0c, 8), (const, 0x136, 4)) | (ram, 0x9d0b0c, 8) | (ram, 0x9d0b0c, 8), (const, 0x136, 4) | inferred |
| 470 | 0x46bb80 | (ram, 0x9d0b14, 8) = indirect((ram, 0x9d0b14, 8), (const, 0x136, 4)) | (ram, 0x9d0b14, 8) | (ram, 0x9d0b14, 8), (const, 0x136, 4) | inferred |
| 471 | 0x46bb80 | (ram, 0x9d0b1c, 8) = indirect((ram, 0x9d0b1c, 8), (const, 0x136, 4)) | (ram, 0x9d0b1c, 8) | (ram, 0x9d0b1c, 8), (const, 0x136, 4) | inferred |
| 472 | 0x46bb80 | (ram, 0x9d0b24, 8) = indirect((ram, 0x9d0b24, 8), (const, 0x136, 4)) | (ram, 0x9d0b24, 8) | (ram, 0x9d0b24, 8), (const, 0x136, 4) | inferred |
| 473 | 0x46bb80 | (ram, 0x9d0b2c, 8) = indirect((ram, 0x9d0b2c, 8), (const, 0x136, 4)) | (ram, 0x9d0b2c, 8) | (ram, 0x9d0b2c, 8), (const, 0x136, 4) | inferred |
| 474 | 0x46bb80 | (ram, 0x9d0b34, 8) = indirect((ram, 0x9d0b34, 8), (const, 0x136, 4)) | (ram, 0x9d0b34, 8) | (ram, 0x9d0b34, 8), (const, 0x136, 4) | inferred |
| 475 | 0x46bb80 | (ram, 0x9d0b3c, 8) = indirect((ram, 0x9d0b3c, 8), (const, 0x136, 4)) | (ram, 0x9d0b3c, 8) | (ram, 0x9d0b3c, 8), (const, 0x136, 4) | inferred |
| 476 | 0x46bb80 | (ram, 0x9d0b44, 8) = indirect((ram, 0x9d0b44, 8), (const, 0x136, 4)) | (ram, 0x9d0b44, 8) | (ram, 0x9d0b44, 8), (const, 0x136, 4) | inferred |
| 477 | 0x46bb80 | (ram, 0x9d0b4c, 8) = indirect((ram, 0x9d0b4c, 8), (const, 0x136, 4)) | (ram, 0x9d0b4c, 8) | (ram, 0x9d0b4c, 8), (const, 0x136, 4) | inferred |
| 478 | 0x46bb80 | (ram, 0x9d0b54, 8) = indirect((ram, 0x9d0b54, 8), (const, 0x136, 4)) | (ram, 0x9d0b54, 8) | (ram, 0x9d0b54, 8), (const, 0x136, 4) | inferred |
| 479 | 0x46bb80 | (ram, 0x9d0b5c, 8) = indirect((ram, 0x9d0b5c, 8), (const, 0x136, 4)) | (ram, 0x9d0b5c, 8) | (ram, 0x9d0b5c, 8), (const, 0x136, 4) | inferred |
| 480 | 0x46bb80 | (ram, 0x9d0b64, 8) = indirect((ram, 0x9d0b64, 8), (const, 0x136, 4)) | (ram, 0x9d0b64, 8) | (ram, 0x9d0b64, 8), (const, 0x136, 4) | inferred |
| 481 | 0x46bb80 | (ram, 0x9d0b6c, 4) = indirect((ram, 0x9d0b6c, 4), (const, 0x136, 4)) | (ram, 0x9d0b6c, 4) | (ram, 0x9d0b6c, 4), (const, 0x136, 4) | inferred |
| 482 | 0x46bb80 | (ram, 0x9d0b70, 4) = indirect((ram, 0x9d0b70, 4), (const, 0x136, 4)) | (ram, 0x9d0b70, 4) | (ram, 0x9d0b70, 4), (const, 0x136, 4) | inferred |
| 483 | 0x46bb80 | (ram, 0x9d0b74, 8) = indirect((ram, 0x9d0b74, 8), (const, 0x136, 4)) | (ram, 0x9d0b74, 8) | (ram, 0x9d0b74, 8), (const, 0x136, 4) | inferred |
| 484 | 0x46bb80 | (ram, 0x9d0b7c, 8) = indirect((ram, 0x9d0b7c, 8), (const, 0x136, 4)) | (ram, 0x9d0b7c, 8) | (ram, 0x9d0b7c, 8), (const, 0x136, 4) | inferred |
| 485 | 0x46bb80 | (ram, 0x9d0b84, 8) = indirect((ram, 0x9d0b84, 8), (const, 0x136, 4)) | (ram, 0x9d0b84, 8) | (ram, 0x9d0b84, 8), (const, 0x136, 4) | inferred |
| 486 | 0x46bb80 | (ram, 0x9d0b8c, 8) = indirect((ram, 0x9d0b8c, 8), (const, 0x136, 4)) | (ram, 0x9d0b8c, 8) | (ram, 0x9d0b8c, 8), (const, 0x136, 4) | inferred |
| 487 | 0x46bb80 | (ram, 0x9d0b94, 8) = indirect((ram, 0x9d0b94, 8), (const, 0x136, 4)) | (ram, 0x9d0b94, 8) | (ram, 0x9d0b94, 8), (const, 0x136, 4) | inferred |
| 488 | 0x46bb80 | (ram, 0x9d0b9c, 8) = indirect((ram, 0x9d0b9c, 8), (const, 0x136, 4)) | (ram, 0x9d0b9c, 8) | (ram, 0x9d0b9c, 8), (const, 0x136, 4) | inferred |
| 489 | 0x46bb80 | (ram, 0x9d0ba4, 8) = indirect((ram, 0x9d0ba4, 8), (const, 0x136, 4)) | (ram, 0x9d0ba4, 8) | (ram, 0x9d0ba4, 8), (const, 0x136, 4) | inferred |
| 490 | 0x46bb80 | (ram, 0x9d0bac, 8) = indirect((ram, 0x9d0bac, 8), (const, 0x136, 4)) | (ram, 0x9d0bac, 8) | (ram, 0x9d0bac, 8), (const, 0x136, 4) | inferred |
| 491 | 0x46bb80 | (ram, 0x9d0bb4, 8) = indirect((ram, 0x9d0bb4, 8), (const, 0x136, 4)) | (ram, 0x9d0bb4, 8) | (ram, 0x9d0bb4, 8), (const, 0x136, 4) | inferred |
| 492 | 0x46bb80 | (ram, 0x9d0bbc, 8) = indirect((ram, 0x9d0bbc, 8), (const, 0x136, 4)) | (ram, 0x9d0bbc, 8) | (ram, 0x9d0bbc, 8), (const, 0x136, 4) | inferred |
| 493 | 0x46bb80 | (ram, 0x9d0bc4, 8) = indirect((ram, 0x9d0bc4, 8), (const, 0x136, 4)) | (ram, 0x9d0bc4, 8) | (ram, 0x9d0bc4, 8), (const, 0x136, 4) | inferred |
| 494 | 0x46bb80 | (ram, 0x9d0bcc, 8) = indirect((ram, 0x9d0bcc, 8), (const, 0x136, 4)) | (ram, 0x9d0bcc, 8) | (ram, 0x9d0bcc, 8), (const, 0x136, 4) | inferred |
| 495 | 0x46bb80 | (ram, 0x9d0bd4, 8) = indirect((ram, 0x9d0bd4, 8), (const, 0x136, 4)) | (ram, 0x9d0bd4, 8) | (ram, 0x9d0bd4, 8), (const, 0x136, 4) | inferred |
| 496 | 0x46bb80 | (ram, 0x9d0bdc, 8) = indirect((ram, 0x9d0bdc, 8), (const, 0x136, 4)) | (ram, 0x9d0bdc, 8) | (ram, 0x9d0bdc, 8), (const, 0x136, 4) | inferred |
| 497 | 0x46bb80 | (ram, 0x9d0be4, 4) = indirect((ram, 0x9d0be4, 4), (const, 0x136, 4)) | (ram, 0x9d0be4, 4) | (ram, 0x9d0be4, 4), (const, 0x136, 4) | inferred |
| 498 | 0x46bb80 | (ram, 0x9d0be8, 4) = indirect((ram, 0x9d0be8, 4), (const, 0x136, 4)) | (ram, 0x9d0be8, 4) | (ram, 0x9d0be8, 4), (const, 0x136, 4) | inferred |
| 499 | 0x46bb88 | (register, 0x4000, 8) = (ram, 0x323b50, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x323b50, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x46b950\n0x46b9bc"]
    BB1["Block 1\n0x46b9c0\n0x46ba60"]
    BB2["Block 2\n0x46ba64\n0x46ba68"]
    BB3["Block 3\n0x46ba80\n0x46ba88"]
    BB4["Block 4\n0x46ba6c\n0x46ba74"]
    BB5["Block 5\n0x46ba8c\n0x46ba94"]
    BB6["Block 6\n0x46ba98\n0x46bac0"]
    BB7["Block 7\n0x46bac4\n0x46bae8"]
    BB8["Block 8\n0x46baec\n0x46bb04"]
    BB9["Block 9\n0x46ba78\n0x46ba7c"]
    BB10["Block 10\n0x46bb0c\n0x46bb10"]
    BB11["Block 11\n0x46bb14\n0x46bb30"]
    BB12["Block 12\n0x46bb34\n0x46bb48"]
    BB13["Block 13\n0x46bb4c\n0x46bb4c"]
    BB14["Block 14\n0x46bb4c\n0x46bb4c"]
    BB15["Block 15\n0x46bb4c\n0x46bb50"]
    BB16["Block 16\n0x46bb50\n0x46bb50"]
    BB17["Block 17\n0x46bb54\n0x46bbe0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB17
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB15
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB9
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB10
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB15
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x46b950 | 0x46b9bc | 0 | 2 |
| 1 | 0x46b9c0 | 0x46ba60 | 1 | 1 |
| 2 | 0x46ba64 | 0x46ba68 | 1 | 2 |
| 3 | 0x46ba80 | 0x46ba88 | 1 | 1 |
| 4 | 0x46ba6c | 0x46ba74 | 1 | 2 |
| 5 | 0x46ba8c | 0x46ba94 | 1 | 2 |
| 6 | 0x46ba98 | 0x46bac0 | 1 | 1 |
| 7 | 0x46bac4 | 0x46bae8 | 2 | 2 |
| 8 | 0x46baec | 0x46bb04 | 1 | 2 |
| 9 | 0x46ba78 | 0x46ba7c | 1 | 1 |
| 10 | 0x46bb0c | 0x46bb10 | 2 | 1 |
| 11 | 0x46bb14 | 0x46bb30 | 2 | 1 |
| 12 | 0x46bb34 | 0x46bb48 | 2 | 2 |
| 13 | 0x46bb4c | 0x46bb4c | 3 | 2 |
| 14 | 0x46bb4c | 0x46bb4c | 1 | 1 |
| 15 | 0x46bb4c | 0x46bb50 | 2 | 2 |
| 16 | 0x46bb50 | 0x46bb50 | 1 | 1 |
| 17 | 0x46bb54 | 0x46bbe0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x46b950\n0x46b9bf"]
    BB1["Block 1\n0x46b9c0\n0x46ba63"]
    BB2["Block 2\n0x46ba64\n0x46ba6b"]
    BB3["Block 3\n0x46ba6c\n0x46ba77"]
    BB4["Block 4\n0x46ba78\n0x46ba7f"]
    BB5["Block 5\n0x46ba80\n0x46ba8b"]
    BB6["Block 6\n0x46ba8c\n0x46ba97"]
    BB7["Block 7\n0x46ba98\n0x46bac3"]
    BB8["Block 8\n0x46bac4\n0x46baeb"]
    BB9["Block 9\n0x46baec\n0x46bb07"]
    BB10["Block 10\n0x46bb08\n0x46bb0b"]
    BB11["Block 11\n0x46bb0c\n0x46bb13"]
    BB12["Block 12\n0x46bb14\n0x46bb33"]
    BB13["Block 13\n0x46bb34\n0x46bb4b"]
    BB14["Block 14\n0x46bb4c\n0x46bb53"]
    BB15["Block 15\n0x46bb54\n0x46bb67"]
    BB16["Block 16\n0x46bb68\n0x46bbbb"]
    BB17["Block 17\n0x46bbbc\n0x46bbe3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB15
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB11
    BB5 -->|"UNCONDITIONAL JUMP"| BB14
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x46b950 | 0x46b9bf | 28 |
| 1 | 0x46b9c0 | 0x46ba63 | 41 |
| 2 | 0x46ba64 | 0x46ba6b | 2 |
| 3 | 0x46ba6c | 0x46ba77 | 3 |
| 4 | 0x46ba78 | 0x46ba7f | 2 |
| 5 | 0x46ba80 | 0x46ba8b | 3 |
| 6 | 0x46ba8c | 0x46ba97 | 3 |
| 7 | 0x46ba98 | 0x46bac3 | 11 |
| 8 | 0x46bac4 | 0x46baeb | 10 |
| 9 | 0x46baec | 0x46bb07 | 7 |
| 10 | 0x46bb08 | 0x46bb0b | 1 |
| 11 | 0x46bb0c | 0x46bb13 | 2 |
| 12 | 0x46bb14 | 0x46bb33 | 8 |
| 13 | 0x46bb34 | 0x46bb4b | 6 |
| 14 | 0x46bb4c | 0x46bb53 | 2 |
| 15 | 0x46bb54 | 0x46bb67 | 5 |
| 16 | 0x46bb68 | 0x46bbbb | 21 |
| 17 | 0x46bbbc | 0x46bbe3 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 4 | 9 |
| 4 | 10 |
| 4 | 11 |
| 11 | 12 |
| 15 | 16 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3316c0, 8) |
| call_arg | callee: (ram, 0x3316c0, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x32aaf0, 8) |
| call_arg | callee: (ram, 0x323b50, 8) |
| call_arg | callee: (ram, 0x323b50, 8) |
| call_arg | callee: (ram, 0x323b50, 8) |
| call_arg | callee: (ram, 0x323b50, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x32aaf0, 8) |
| call_arg | callee: (ram, 0x320a70, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SendTelemetry["SendTelemetry"]
    UpdateTelemetry_caller["UpdateTelemetry"]
    UpdateTelemetry_caller --> SendTelemetry
    updateUsage_caller["updateUsage"]
    updateUsage_caller --> SendTelemetry
    gettimeofday_callee["gettimeofday"]
    SendTelemetry -->|"call"| gettimeofday_callee
    gettimeofday_callee["gettimeofday"]
    SendTelemetry -->|"call"| gettimeofday_callee
    sprintf_callee["sprintf"]
    SendTelemetry -->|"call"| sprintf_callee
    TelemetryDataSend_callee["TelemetryDataSend"]
    SendTelemetry -->|"call"| TelemetryDataSend_callee
    OS_SystemGetBuildinfo_callee["OS_SystemGetBuildinfo"]
    SendTelemetry -->|"call"| OS_SystemGetBuildinfo_callee
    OS_SystemGetBuildinfo_callee["OS_SystemGetBuildinfo"]
    SendTelemetry -->|"call"| OS_SystemGetBuildinfo_callee
    OS_SystemGetBuildinfo_callee["OS_SystemGetBuildinfo"]
    SendTelemetry -->|"call"| OS_SystemGetBuildinfo_callee
    OS_SystemGetBuildinfo_callee["OS_SystemGetBuildinfo"]
    SendTelemetry -->|"call"| OS_SystemGetBuildinfo_callee
    sprintf_callee["sprintf"]
    SendTelemetry -->|"call"| sprintf_callee
    TelemetryDataSend_callee["TelemetryDataSend"]
    SendTelemetry -->|"call"| TelemetryDataSend_callee
    TelemetryDataFlush_callee["TelemetryDataFlush"]
    SendTelemetry -->|"call"| TelemetryDataFlush_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateTelemetry` | `—` | `0x46b898` |
| `updateUsage` | `—` | `0x46b6e4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `gettimeofday` | `<EXTERNAL>` | `0x3316c0` | `0x46b96c` | No | Yes | gettimeofday |
| `gettimeofday` | `<EXTERNAL>` | `0x3316c0` | `0x46b978` | No | Yes | gettimeofday |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x46bb68` | No | Yes | sprintf |
| `TelemetryDataSend` | `<EXTERNAL>` | `0x32aaf0` | `0x46bb78` | No | Yes | TelemetryDataSend |
| `OS_SystemGetBuildinfo` | `—` | `0x323b50` | `0x46bb80` | No | Yes | OS_SystemGetBuildinfo |
| `OS_SystemGetBuildinfo` | `—` | `0x323b50` | `0x46bb88` | No | Yes | OS_SystemGetBuildinfo |
| `OS_SystemGetBuildinfo` | `—` | `0x323b50` | `0x46bb94` | No | Yes | OS_SystemGetBuildinfo |
| `OS_SystemGetBuildinfo` | `—` | `0x323b50` | `0x46bba0` | No | Yes | OS_SystemGetBuildinfo |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x46bbbc` | No | Yes | sprintf |
| `TelemetryDataSend` | `<EXTERNAL>` | `0x32aaf0` | `0x46bbcc` | No | Yes | TelemetryDataSend |
| `TelemetryDataFlush` | `<EXTERNAL>` | `0x320a70` | `0x46bbe0` | No | Yes | TelemetryDataFlush |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f0f0` | — | — | INDIRECTION | No | Yes |
| `0x8a9898` | — | — | DATA | No | Yes |
| `0x46b870` | updateUsage | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46b934` | UpdateTelemetry | — | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `Telemetry`

```mermaid
classDiagram
    class Telemetry {
        undefined ?
        SendTelemetry()
    }
    note "No inheritance relations found"
```

