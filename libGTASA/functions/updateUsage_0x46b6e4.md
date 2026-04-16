# Function: `updateUsage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x46b6e4` |
| **Signature** | `void updateUsage(bool background)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 109 |
| **Body Range** | `0x46b6e4` .. `0x46b897` |

## Function Metadata

**Comment:**

Telemetry.cpp:196
DWARF DIE: 2f4414
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x46b6e4
 * Signature: void updateUsage(bool background)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: gettimeofday @ 0x3316c0 | <EXTERNAL>
 * CALLEE: IsProfileStatsBusy @ 0x32f380 | <EXTERNAL>
 * CALLEE: OS_TimeMS @ 0x32fe60 | (global)
 * CALLEE: DoProfileStats @ 0x46b330 | (global)
 * CALLEE: SendTelemetry @ 0x46b950 | Telemetry
 * TYPE: long | long
 * TYPE: uint * | uint
 * TYPE: ulong | ulong
 * TYPE: int * | int
 * TYPE: longlong | longlong
 * TYPE: undefined1[16] | undefined1[16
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
 * TYPE: bool | bool
 */

/* Telemetry.cpp:196
   DWARF DIE: 2f4414
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void updateUsage(bool background)

{
  undefined1[16] auVar1 [16];
  longlong lVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  uint *puVar6;
  int *piVar7;
  long lVar8;
  long lVar9;
  timeval local_40;
  
                    /* Unresolved local var: longlong curTime@[???] */
                    /* Begin: inline longlong getUnixTime(void)
                       Unresolved local var: timeval tv@[???] */
  iVar3 = gettimeofday(&local_40,(__timezone_ptr_t)0x0);
  lVar2 = updateUsage::lastTime;
  lVar9 = local_40.tv_sec * 1000;
  if (updateUsage::lastTime != 0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: int index@[???] */
    lVar8 = (local_40.tv_sec / 0x15180) % 0x1e;
    if (currentDayindex == (int)lVar8) {
      piVar7 = TimeInBackground + lVar8;
    }
    else {
      DailyUse[lVar8] = 0;
      piVar7 = TimeInBackground + lVar8;
      currentDayindex = (int)lVar8;
      *piVar7 = 0;
    }
    if (!background) {
      piVar7 = DailyUse + lVar8;
    }
    auVar1 = SEXT816(lVar9 - lVar2) * SEXT816(0x20c49ba5e353f7cf);
    *piVar7 = *piVar7 + ((int)(auVar1._8_8_ >> 7) - (auVar1._12_4_ >> 0x1f));
                    /* Begin: inline void UpdateTelemetry(void)
                       Unresolved local var: uint curTime@[???] */
    uVar5 = IsProfileStatsBusy(iVar3);
    if ((uVar5 & 1) == 0) {
      uVar4 = OS_TimeMS();
      if (DelayBetweenProfilestats + lastUpdateProfilestatsTime < uVar4) {
        DoProfileStats();
        puVar6 = &lastUpdateProfilestatsTime;
      }
      else {
        if ((lastUpdateTime - 1 < uVar4) && (uVar4 <= DelayBetweenSends + lastUpdateTime)) {
          if (uVar4 <= OneTimeSend) {
            updateUsage::lastTime = lVar9;
            return;
          }
          if (OneTimeSend <= lastUpdateTime) {
            updateUsage::lastTime = lVar9;
            return;
          }
        }
        Telemetry::SendTelemetry();
        puVar6 = &lastUpdateTime;
      }
      *puVar6 = uVar4;
    }
  }
  updateUsage::lastTime = lVar9;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x46b6e4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x46b704` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3316c0, 8), (register, 0x8, 8), (const, 0x0, 8)` | Direct function call |
| 2 | `0x46b704` | **INDIRECT** | `(ram, 0x9d0bf0, 8)` | `(ram, 0x9d0bf0, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x46b704` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x46b704` | **INDIRECT** | `(ram, 0x95e724, 4)` | `(ram, 0x95e724, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x46b704` | **INDIRECT** | `(ram, 0x95e728, 4)` | `(ram, 0x95e728, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x46b704` | **INDIRECT** | `(ram, 0x95e72c, 4)` | `(ram, 0x95e72c, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x46b704` | **INDIRECT** | `(ram, 0x9d0bec, 4)` | `(ram, 0x9d0bec, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x46b704` | **INDIRECT** | `(ram, 0x9d2000, 4)` | `(ram, 0x9d2000, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x46b704` | **INDIRECT** | `(ram, 0x9d2004, 4)` | `(ram, 0x9d2004, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x46b704` | **COPY** | `(unique, 0x10000117, 8)` | `(ram, 0x9d0bf0, 8)` | Direct copy/assignment of a value |
| 11 | `0x46b718` | **INT_MULT** | `(register, 0x40a8, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x3e8, 8)` | Integer multiplication |
| 12 | `0x46b71c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d0bf0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x46b71c` | **CBRANCH** | `` | `(ram, 0x46b880, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x46b738` | **INT_SDIV** | `(unique, 0x100000ba, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x15180, 8)` | Signed integer division |
| 15 | `0x46b760` | **INT_SREM** | `(register, 0x4060, 8)` | `(unique, 0x100000ba, 8), (const, 0x1e, 8)` | Signed integer remainder / modulo |
| 16 | `0x46b770` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9d0bec, 4), (register, 0x4060, 4)` | Integer equality comparison (==) |
| 17 | `0x46b770` | **SUBPIECE** | `(register, 0x4060, 4)` | `(register, 0x4060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18 | `0x46b774` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(const, 0x0, 8), (const, 0x9d0afc, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x46b774` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000cf, 8), (register, 0x4060, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x46b778` | **CBRANCH** | `` | `(ram, 0x46b78c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x46b784` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(const, 0x0, 8), (const, 0x9d0b74, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x46b784` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000df, 8), (register, 0x4060, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x46b788` | **BRANCH** | `` | `(ram, 0x46b7a8, 1)` | Unconditional jump to target address |
| 24 | `0x46b798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x46b798` | **INDIRECT** | `(ram, 0x9d0bf0, 8)` | `(ram, 0x9d0bf0, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x46b798` | **INDIRECT** | `(ram, 0x95e724, 4)` | `(ram, 0x95e724, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x46b798` | **INDIRECT** | `(ram, 0x95e728, 4)` | `(ram, 0x95e728, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x46b798` | **INDIRECT** | `(ram, 0x95e72c, 4)` | `(ram, 0x95e72c, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x46b798` | **INDIRECT** | `(ram, 0x9d2000, 4)` | `(ram, 0x9d2000, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x46b798` | **INDIRECT** | `(ram, 0x9d2004, 4)` | `(ram, 0x9d2004, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x46b798` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(const, 0x0, 8), (const, 0x9d0afc, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x46b798` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000d7, 8), (register, 0x4060, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x46b7a0` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(const, 0x0, 8), (const, 0x9d0b74, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x46b7a0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000e7, 8), (register, 0x4060, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x46b7a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4)` | Store value to memory address |
| 36 | `0x46b7a4` | **INDIRECT** | `(ram, 0x9d0bf0, 8)` | `(ram, 0x9d0bf0, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x46b7a4` | **INDIRECT** | `(ram, 0x95e724, 4)` | `(ram, 0x95e724, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x46b7a4` | **INDIRECT** | `(ram, 0x95e728, 4)` | `(ram, 0x95e728, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x46b7a4` | **INDIRECT** | `(ram, 0x95e72c, 4)` | `(ram, 0x95e72c, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x46b7a4` | **INDIRECT** | `(ram, 0x9d0bec, 4)` | `(unique, 0x1000012f, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x46b7a4` | **INDIRECT** | `(ram, 0x9d2000, 4)` | `(ram, 0x9d2000, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x46b7a4` | **INDIRECT** | `(ram, 0x9d2004, 4)` | `(ram, 0x9d2004, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x46b7a4` | **COPY** | `(unique, 0x1000012f, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 44 | `0x46b7a8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x46b7a8` | **MULTIEQUAL** | `(ram, 0x9d0bf0, 8)` | `(ram, 0x9d0bf0, 8), (ram, 0x9d0bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x46b7a8` | **MULTIEQUAL** | `(ram, 0x95e724, 4)` | `(ram, 0x95e724, 4), (ram, 0x95e724, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x46b7a8` | **MULTIEQUAL** | `(ram, 0x95e728, 4)` | `(ram, 0x95e728, 4), (ram, 0x95e728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x46b7a8` | **MULTIEQUAL** | `(ram, 0x95e72c, 4)` | `(ram, 0x95e72c, 4), (ram, 0x95e72c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x46b7a8` | **MULTIEQUAL** | `(ram, 0x9d0bec, 4)` | `(ram, 0x9d0bec, 4), (ram, 0x9d0bec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x46b7a8` | **MULTIEQUAL** | `(ram, 0x9d2000, 4)` | `(ram, 0x9d2000, 4), (ram, 0x9d2000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x46b7a8` | **MULTIEQUAL** | `(ram, 0x9d2004, 4)` | `(ram, 0x9d2004, 4), (ram, 0x9d2004, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x46b7b8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x100000cb, 1)` | Conditional branch based on boolean condition |
| 53 | `0x46b7b8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000011f, 8), (unique, 0x10000127, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x46b7b8` | **BOOL_NEGATE** | `(unique, 0x100000cb, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 55 | `0x46b7b8` | **COPY** | `(unique, 0x1000011f, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 56 | `0x46b7b8` | **COPY** | `(unique, 0x10000127, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 57 | `0x46b7bc` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x40a8, 8), (unique, 0x10000117, 8)` | Integer subtraction |
| 58 | `0x46b7c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 59 | `0x46b7c8` | **INT_SEXT** | `(unique, 0x6fc00, 16)` | `(register, 0x4040, 8)` | Sign-extend integer to a larger bit-width |
| 60 | `0x46b7c8` | **INT_SEXT** | `(unique, 0x6fd00, 16)` | `(const, 0x20c49ba5e353f7cf, 8)` | Sign-extend integer to a larger bit-width |
| 61 | `0x46b7c8` | **INT_MULT** | `(unique, 0x6ff00, 16)` | `(unique, 0x6fc00, 16), (unique, 0x6fd00, 16)` | Integer multiplication |
| 62 | `0x46b7c8` | **SUBPIECE** | `(register, 0x4040, 8)` | `(unique, 0x6ff00, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 63 | `0x46b7d0` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x7, 8)` | Unsigned (logical) right bit shift |
| 64 | `0x46b7d4` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (unique, 0x10000055, 4)` | Integer subtraction |
| 65 | `0x46b7d4` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 66 | `0x46b7d4` | **SUBPIECE** | `(unique, 0x10000051, 4)` | `(unique, 0x6ff00, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 67 | `0x46b7d4` | **INT_SRIGHT** | `(unique, 0x10000055, 4)` | `(unique, 0x10000051, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 68 | `0x46b7d8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x23d00, 4)` | Integer addition |
| 69 | `0x46b7dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x3b500, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 70 | `0x46b7dc` | **INDIRECT** | `(ram, 0x9d0bf0, 8)` | `(ram, 0x9d0bf0, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x46b7dc` | **INDIRECT** | `(ram, 0x95e724, 4)` | `(ram, 0x95e724, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x46b7dc` | **INDIRECT** | `(ram, 0x95e728, 4)` | `(ram, 0x95e728, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x46b7dc` | **INDIRECT** | `(ram, 0x95e72c, 4)` | `(ram, 0x95e72c, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x46b7dc` | **INDIRECT** | `(ram, 0x9d0bec, 4)` | `(ram, 0x9d0bec, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x46b7dc` | **INDIRECT** | `(ram, 0x9d2000, 4)` | `(ram, 0x9d2000, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x46b7dc` | **INDIRECT** | `(ram, 0x9d2004, 4)` | `(ram, 0x9d2004, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x46b7e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f380, 8), (register, 0x4000, 4)` | Direct function call |
| 78 | `0x46b7e0` | **INDIRECT** | `(ram, 0x9d0bf0, 8)` | `(ram, 0x9d0bf0, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x46b7e0` | **INDIRECT** | `(ram, 0x95e724, 4)` | `(ram, 0x95e724, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x46b7e0` | **INDIRECT** | `(ram, 0x95e728, 4)` | `(ram, 0x95e728, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x46b7e0` | **INDIRECT** | `(ram, 0x95e72c, 4)` | `(ram, 0x95e72c, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x46b7e0` | **INDIRECT** | `(ram, 0x9d0bec, 4)` | `(ram, 0x9d0bec, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x46b7e0` | **INDIRECT** | `(ram, 0x9d2000, 4)` | `(ram, 0x9d2000, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x46b7e0` | **INDIRECT** | `(ram, 0x9d2004, 4)` | `(ram, 0x9d2004, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x46b7e4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000059, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 86 | `0x46b7e4` | **CBRANCH** | `` | `(ram, 0x46b880, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 87 | `0x46b7e4` | **INT_AND** | `(unique, 0x10000059, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Bitwise AND |
| 88 | `0x46b7e8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fe60, 8)` | Direct function call |
| 89 | `0x46b7e8` | **INDIRECT** | `(ram, 0x9d0bf0, 8)` | `(ram, 0x9d0bf0, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x46b7e8` | **INDIRECT** | `(ram, 0x95e724, 4)` | `(ram, 0x95e724, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x46b7e8` | **INDIRECT** | `(ram, 0x95e728, 4)` | `(ram, 0x95e728, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x46b7e8` | **INDIRECT** | `(ram, 0x95e72c, 4)` | `(ram, 0x95e72c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x46b7e8` | **INDIRECT** | `(ram, 0x9d0bec, 4)` | `(ram, 0x9d0bec, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x46b7e8` | **INDIRECT** | `(ram, 0x9d2000, 4)` | `(ram, 0x9d2000, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x46b7e8` | **INDIRECT** | `(ram, 0x9d2004, 4)` | `(ram, 0x9d2004, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x46b808` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0x95e72c, 4), (ram, 0x9d2004, 4)` | Integer addition |
| 97 | `0x46b80c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (register, 0x4000, 4)` | Unsigned integer less-than (<) |
| 98 | `0x46b810` | **CBRANCH** | `` | `(ram, 0x46b824, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 99 | `0x46b814` | **CALL** | `` | `(ram, 0x46b330, 8)` | Direct function call |
| 100 | `0x46b814` | **INDIRECT** | `(ram, 0x9d0bf0, 8)` | `(ram, 0x9d0bf0, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x46b814` | **INDIRECT** | `(ram, 0x95e724, 4)` | `(ram, 0x95e724, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x46b814` | **INDIRECT** | `(ram, 0x95e728, 4)` | `(ram, 0x95e728, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x46b814` | **INDIRECT** | `(ram, 0x95e72c, 4)` | `(ram, 0x95e72c, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x46b814` | **INDIRECT** | `(ram, 0x9d0bec, 4)` | `(ram, 0x9d0bec, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x46b814` | **INDIRECT** | `(ram, 0x9d2000, 4)` | `(ram, 0x9d2000, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x46b814` | **INDIRECT** | `(ram, 0x9d2004, 4)` | `(ram, 0x9d2004, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x46b81c` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x9d2004, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x46b820` | **BRANCH** | `` | `(ram, 0x46b87c, 1)` | Unconditional jump to target address |
| 109 | `0x46b830` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0x9d2000, 4), (const, 0x1, 4)` | Integer subtraction |
| 110 | `0x46b834` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (register, 0x4000, 4)` | Unsigned integer less-than (<) |
| 111 | `0x46b838` | **CBRANCH** | `` | `(ram, 0x46b870, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 112 | `0x46b848` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0x95e724, 4), (ram, 0x9d2000, 4)` | Integer addition |
| 113 | `0x46b84c` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4000, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 114 | `0x46b850` | **CBRANCH** | `` | `(ram, 0x46b870, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 115 | `0x46b864` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(register, 0x4000, 4), (ram, 0x95e728, 4)` | Unsigned integer less-than-or-equal (<=) |
| 116 | `0x46b864` | **CBRANCH** | `` | `(ram, 0x46b880, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 117 | `0x46b868` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(ram, 0x95e728, 4), (ram, 0x9d2000, 4)` | Unsigned integer less-than-or-equal (<=) |
| 118 | `0x46b86c` | **CBRANCH** | `` | `(ram, 0x46b880, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 119 | `0x46b870` | **CALL** | `` | `(ram, 0x46b950, 8)` | Direct function call |
| 120 | `0x46b870` | **INDIRECT** | `(ram, 0x9d0bf0, 8)` | `(ram, 0x9d0bf0, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x46b870` | **INDIRECT** | `(ram, 0x95e724, 4)` | `(ram, 0x95e724, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x46b870` | **INDIRECT** | `(ram, 0x95e728, 4)` | `(ram, 0x95e728, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x46b870` | **INDIRECT** | `(ram, 0x95e72c, 4)` | `(ram, 0x95e72c, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x46b870` | **INDIRECT** | `(ram, 0x9d0bec, 4)` | `(ram, 0x9d0bec, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x46b870` | **INDIRECT** | `(ram, 0x9d2000, 4)` | `(ram, 0x9d2000, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x46b870` | **INDIRECT** | `(ram, 0x9d2004, 4)` | `(ram, 0x9d2004, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x46b878` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x9d2000, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x46b87c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4000, 4)` | Store value to memory address |
| 129 | `0x46b87c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x46b87c` | **INDIRECT** | `(ram, 0x95e724, 4)` | `(ram, 0x95e724, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x46b87c` | **MULTIEQUAL** | `(ram, 0x95e724, 4)` | `(ram, 0x95e724, 4), (ram, 0x95e724, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x46b87c` | **INDIRECT** | `(ram, 0x95e728, 4)` | `(ram, 0x95e728, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x46b87c` | **MULTIEQUAL** | `(ram, 0x95e728, 4)` | `(ram, 0x95e728, 4), (ram, 0x95e728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x46b87c` | **INDIRECT** | `(ram, 0x95e72c, 4)` | `(ram, 0x95e72c, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x46b87c` | **MULTIEQUAL** | `(ram, 0x95e72c, 4)` | `(ram, 0x95e72c, 4), (ram, 0x95e72c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x46b87c` | **INDIRECT** | `(ram, 0x9d0bec, 4)` | `(ram, 0x9d0bec, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x46b87c` | **MULTIEQUAL** | `(ram, 0x9d0bec, 4)` | `(ram, 0x9d0bec, 4), (ram, 0x9d0bec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x46b87c` | **INDIRECT** | `(ram, 0x9d2000, 4)` | `(ram, 0x9d2000, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x46b87c` | **MULTIEQUAL** | `(ram, 0x9d2000, 4)` | `(ram, 0x9d2000, 4), (ram, 0x9d2000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x46b87c` | **INDIRECT** | `(ram, 0x9d2004, 4)` | `(ram, 0x9d2004, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x46b87c` | **MULTIEQUAL** | `(ram, 0x9d2004, 4)` | `(ram, 0x9d2004, 4), (ram, 0x9d2004, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x46b880` | **COPY** | `(ram, 0x9d0bf0, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 143 | `0x46b880` | **MULTIEQUAL** | `(ram, 0x95e724, 4)` | `(ram, 0x95e724, 4), (ram, 0x95e724, 4), (ram, 0x95e724, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x46b880` | **MULTIEQUAL** | `(ram, 0x95e728, 4)` | `(ram, 0x95e728, 4), (ram, 0x95e728, 4), (ram, 0x95e728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x46b880` | **MULTIEQUAL** | `(ram, 0x95e72c, 4)` | `(ram, 0x95e72c, 4), (ram, 0x95e72c, 4), (ram, 0x95e72c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x46b880` | **MULTIEQUAL** | `(ram, 0x9d0bec, 4)` | `(ram, 0x9d0bec, 4), (ram, 0x9d0bec, 4), (ram, 0x9d0bec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x46b880` | **MULTIEQUAL** | `(ram, 0x9d2000, 4)` | `(ram, 0x9d2000, 4), (ram, 0x9d2000, 4), (ram, 0x9d2000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x46b880` | **MULTIEQUAL** | `(ram, 0x9d2004, 4)` | `(ram, 0x9d2004, 4), (ram, 0x9d2004, 4), (ram, 0x9d2004, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x46b894` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 150 | `0x46b894` | **COPY** | `(ram, 0x9d0bf0, 8)` | `(ram, 0x9d0bf0, 8)` | Direct copy/assignment of a value |
| 151 | `0x46b894` | **COPY** | `(ram, 0x95e724, 4)` | `(ram, 0x95e724, 4)` | Direct copy/assignment of a value |
| 152 | `0x46b894` | **COPY** | `(ram, 0x95e728, 4)` | `(ram, 0x95e728, 4)` | Direct copy/assignment of a value |
| 153 | `0x46b894` | **COPY** | `(ram, 0x95e72c, 4)` | `(ram, 0x95e72c, 4)` | Direct copy/assignment of a value |
| 154 | `0x46b894` | **COPY** | `(ram, 0x9d0bec, 4)` | `(ram, 0x9d0bec, 4)` | Direct copy/assignment of a value |
| 155 | `0x46b894` | **COPY** | `(ram, 0x9d2000, 4)` | `(ram, 0x9d2000, 4)` | Direct copy/assignment of a value |
| 156 | `0x46b894` | **COPY** | `(ram, 0x9d2004, 4)` | `(ram, 0x9d2004, 4)` | Direct copy/assignment of a value |
| 157 | `0x46b894` | **COPY** | `(ram, 0x9d0bf0, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 158 | `0x46b894` | **COPY** | `(ram, 0x95e724, 4)` | `(ram, 0x95e724, 4)` | Direct copy/assignment of a value |
| 159 | `0x46b894` | **COPY** | `(ram, 0x95e728, 4)` | `(ram, 0x95e728, 4)` | Direct copy/assignment of a value |
| 160 | `0x46b894` | **COPY** | `(ram, 0x95e72c, 4)` | `(ram, 0x95e72c, 4)` | Direct copy/assignment of a value |
| 161 | `0x46b894` | **COPY** | `(ram, 0x9d0bec, 4)` | `(ram, 0x9d0bec, 4)` | Direct copy/assignment of a value |
| 162 | `0x46b894` | **COPY** | `(ram, 0x9d2000, 4)` | `(ram, 0x9d2000, 4)` | Direct copy/assignment of a value |
| 163 | `0x46b894` | **COPY** | `(ram, 0x9d2004, 4)` | `(ram, 0x9d2004, 4)` | Direct copy/assignment of a value |
| 164 | `0x46b894` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 165 | `0x46b894` | **COPY** | `(ram, 0x9d0bf0, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 166 | `0x46b894` | **COPY** | `(ram, 0x95e724, 4)` | `(ram, 0x95e724, 4)` | Direct copy/assignment of a value |
| 167 | `0x46b894` | **COPY** | `(ram, 0x95e728, 4)` | `(ram, 0x95e728, 4)` | Direct copy/assignment of a value |
| 168 | `0x46b894` | **COPY** | `(ram, 0x95e72c, 4)` | `(ram, 0x95e72c, 4)` | Direct copy/assignment of a value |
| 169 | `0x46b894` | **COPY** | `(ram, 0x9d0bec, 4)` | `(ram, 0x9d0bec, 4)` | Direct copy/assignment of a value |
| 170 | `0x46b894` | **COPY** | `(ram, 0x9d2000, 4)` | `(ram, 0x9d2000, 4)` | Direct copy/assignment of a value |
| 171 | `0x46b894` | **COPY** | `(ram, 0x9d2004, 4)` | `(ram, 0x9d2004, 4)` | Direct copy/assignment of a value |
| 172 | `0x46b894` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_MULT | Integer multiplication |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SDIV | Signed integer division |
| INT_SREM | Signed integer remainder / modulo |
| INT_EQUAL | Integer equality comparison (==) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_SUB | Integer subtraction |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| INT_LESS | Unsigned integer less-than (<) |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar9 | (register, 0x40a8, 8) | ? | — | 33 | 825 | 792 |
| puVar6 | (register, 0x4040, 8) | ? | — | 216 | 535 | 319 |
| puVar6 | (register, 0x4040, 8) | ? | — | 213 | 535 | 322 |
| puVar6 | (register, 0x4040, 8) | ? | — | 316 | 535 | 219 |
| uVar5 | (register, 0x4000, 8) | ? | — | 171 | 639 | 468 |
| lVar8 | (register, 0x4060, 8) | ? | — | 87 | 841 | 754 |
| piVar7 | (unique, 0x24100, 8) | ? | — | 573 | 839 | 266 |
| piVar7 | (unique, 0x24100, 8) | ? | — | 339 | 841 | 502 |
| piVar7 | (unique, 0x3b500, 8) | ? | — | 146 | 401 | 255 |
| piVar7 | (unique, 0x1000011f, 8) | ? | — | 401 | 843 | 442 |
| piVar7 | (unique, 0x10000127, 8) | ? | — | 401 | 844 | 443 |
| piVar7 | (register, 0x4050, 8) | ? | — | 573 | 843 | 270 |
| lVar2 | (unique, 0x10000117, 8) | ? | — | 142 | 842 | 700 |
| auVar1 | (unique, 0x6ff00, 16) | ? | — | 150 | 637 | 487 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 677 | 677 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 33 | 677 | 644 |
| uVar4 | (register, 0x4000, 4) | ? | — | 178 | 300 | 122 |
| iVar3 | (register, 0x4000, 4) | ? | — | 26 | 171 | 145 |
| background | (register, 0x4000, 1) | ? | — | 721 | 721 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| background | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar6 | (register, 0x4040, 8) | 0x46b87c | STORE@0x46b87c |
| piVar7 | (unique, 0x3b500, 8) | 0x46b7b8 | LOAD@0x46b7c4, STORE@0x46b7dc |
| piVar7 | (register, 0x4050, 8) | 0x46b7a8 | COPY@0x46b7b8 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 51

## Decompiler AST

Nodes: 365 | Edges: 364

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x46b6e4 | — |
| block_1 | BlockNode | B1 | 0x46b720 | — |
| block_2 | BlockNode | B2 | 0x46b78c | — |
| block_3 | BlockNode | B3 | 0x46b77c | — |
| block_4 | BlockNode | B4 | 0x46b7a8 | — |
| block_5 | BlockNode | B5 | 0x46b7b8 | — |
| block_6 | BlockNode | B6 | 0x46b7b8 | — |
| block_7 | BlockNode | B7 | 0x46b7e8 | — |
| block_8 | BlockNode | B8 | 0x46b824 | — |
| block_9 | BlockNode | B9 | 0x46b83c | — |
| block_10 | BlockNode | B10 | 0x46b854 | — |
| block_11 | BlockNode | B11 | 0x46b880 | — |
| block_12 | BlockNode | B12 | 0x46b868 | — |
| block_13 | BlockNode | B13 | 0x46b880 | — |
| block_14 | BlockNode | B14 | 0x46b870 | — |
| block_15 | BlockNode | B15 | 0x46b814 | — |
| block_16 | BlockNode | B16 | 0x46b87c | — |
| block_17 | BlockNode | B17 | 0x46b880 | — |
| stmt_0 | StmtNode | assignment | 0x46b6e4 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | call | 0x46b704 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0x3316c0, 8), (register, 0x8, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x46b704 | 2 |
| expr_5 | ExprNode | (ram, 0x9d0bf0, 8) (ram, 0x9d0bf0, 8), (const, 0x1a, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x46b704 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x1a, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x46b704 | 4 |
| expr_9 | ExprNode | (ram, 0x95e724, 4) (ram, 0x95e724, 4), (const, 0x1a, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x46b704 | 5 |
| expr_11 | ExprNode | (ram, 0x95e728, 4) (ram, 0x95e728, 4), (const, 0x1a, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x46b704 | 6 |
| expr_13 | ExprNode | (ram, 0x95e72c, 4) (ram, 0x95e72c, 4), (const, 0x1a, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x46b704 | 7 |
| expr_15 | ExprNode | (ram, 0x9d0bec, 4) (ram, 0x9d0bec, 4), (const, 0x1a, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x46b704 | 8 |
| expr_17 | ExprNode | (ram, 0x9d2000, 4) (ram, 0x9d2000, 4), (const, 0x1a, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x46b704 | 9 |
| expr_19 | ExprNode | (ram, 0x9d2004, 4) (ram, 0x9d2004, 4), (const, 0x1a, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x46b704 | 10 |
| expr_21 | ExprNode | (unique, 0x10000117, 8) (ram, 0x9d0bf0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x46b718 | 11 |
| expr_23 | ExprNode | (register, 0x40a8, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x3e8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x46b71c | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d0bf0, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x46b71c | 13 |
| expr_27 | ExprNode | None (ram, 0x46b880, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x46b738 | 14 |
| expr_29 | ExprNode | (unique, 0x100000ba, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x15180, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x46b760 | 15 |
| expr_31 | ExprNode | (register, 0x4060, 8) (unique, 0x100000ba, 8), (const, 0x1e, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x46b770 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (ram, 0x9d0bec, 4), (register, 0x4060, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x46b770 | 17 |
| expr_35 | ExprNode | (register, 0x4060, 4) (register, 0x4060, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x46b774 | 18 |
| expr_37 | ExprNode | (unique, 0x100000cf, 8) (const, 0x0, 8), (const, 0x9d0afc, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x46b774 | 19 |
| expr_39 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000cf, 8), (register, 0x4060, 8), (const, ... | — | — |
| stmt_40 | StmtNode | branch | 0x46b778 | 20 |
| expr_41 | ExprNode | None (ram, 0x46b78c, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x46b784 | 21 |
| expr_43 | ExprNode | (unique, 0x100000df, 8) (const, 0x0, 8), (const, 0x9d0b74, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x46b784 | 22 |
| expr_45 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000df, 8), (register, 0x4060, 8), (const, ... | — | — |
| stmt_46 | StmtNode | branch | 0x46b788 | 23 |
| expr_47 | ExprNode | None (ram, 0x46b7a8, 1) | — | — |
| stmt_48 | StmtNode | store | 0x46b798 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x46b798 | 25 |
| expr_51 | ExprNode | (ram, 0x9d0bf0, 8) (ram, 0x9d0bf0, 8), (const, 0x147, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x46b798 | 26 |
| expr_53 | ExprNode | (ram, 0x95e724, 4) (ram, 0x95e724, 4), (const, 0x147, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x46b798 | 27 |
| expr_55 | ExprNode | (ram, 0x95e728, 4) (ram, 0x95e728, 4), (const, 0x147, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x46b798 | 28 |
| expr_57 | ExprNode | (ram, 0x95e72c, 4) (ram, 0x95e72c, 4), (const, 0x147, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x46b798 | 29 |
| expr_59 | ExprNode | (ram, 0x9d2000, 4) (ram, 0x9d2000, 4), (const, 0x147, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x46b798 | 30 |
| expr_61 | ExprNode | (ram, 0x9d2004, 4) (ram, 0x9d2004, 4), (const, 0x147, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x46b798 | 31 |
| expr_63 | ExprNode | (unique, 0x100000d7, 8) (const, 0x0, 8), (const, 0x9d0afc, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x46b798 | 32 |
| expr_65 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000d7, 8), (register, 0x4060, 8), (const, 0... | — | — |
| stmt_66 | StmtNode | assignment | 0x46b7a0 | 33 |
| expr_67 | ExprNode | (unique, 0x100000e7, 8) (const, 0x0, 8), (const, 0x9d0b74, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x46b7a0 | 34 |
| expr_69 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000e7, 8), (register, 0x4060, 8), (const, ... | — | — |
| stmt_70 | StmtNode | store | 0x46b7a4 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x46b7a4 | 36 |
| expr_73 | ExprNode | (ram, 0x9d0bf0, 8) (ram, 0x9d0bf0, 8), (const, 0x153, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x46b7a4 | 37 |
| expr_75 | ExprNode | (ram, 0x95e724, 4) (ram, 0x95e724, 4), (const, 0x153, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x46b7a4 | 38 |
| expr_77 | ExprNode | (ram, 0x95e728, 4) (ram, 0x95e728, 4), (const, 0x153, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x46b7a4 | 39 |
| expr_79 | ExprNode | (ram, 0x95e72c, 4) (ram, 0x95e72c, 4), (const, 0x153, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x46b7a4 | 40 |
| expr_81 | ExprNode | (ram, 0x9d0bec, 4) (unique, 0x1000012f, 4), (const, 0x153, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x46b7a4 | 41 |
| expr_83 | ExprNode | (ram, 0x9d2000, 4) (ram, 0x9d2000, 4), (const, 0x153, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x46b7a4 | 42 |
| expr_85 | ExprNode | (ram, 0x9d2004, 4) (ram, 0x9d2004, 4), (const, 0x153, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x46b7a4 | 43 |
| expr_87 | ExprNode | (unique, 0x1000012f, 4) (register, 0x4060, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x46b7a8 | 44 |
| expr_89 | ExprNode | (register, 0x4050, 8) (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x46b7a8 | 45 |
| expr_91 | ExprNode | (ram, 0x9d0bf0, 8) (ram, 0x9d0bf0, 8), (ram, 0x9d0bf0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x46b7a8 | 46 |
| expr_93 | ExprNode | (ram, 0x95e724, 4) (ram, 0x95e724, 4), (ram, 0x95e724, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x46b7a8 | 47 |
| expr_95 | ExprNode | (ram, 0x95e728, 4) (ram, 0x95e728, 4), (ram, 0x95e728, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x46b7a8 | 48 |
| expr_97 | ExprNode | (ram, 0x95e72c, 4) (ram, 0x95e72c, 4), (ram, 0x95e72c, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x46b7a8 | 49 |
| expr_99 | ExprNode | (ram, 0x9d0bec, 4) (ram, 0x9d0bec, 4), (ram, 0x9d0bec, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x46b7a8 | 50 |
| expr_101 | ExprNode | (ram, 0x9d2000, 4) (ram, 0x9d2000, 4), (ram, 0x9d2000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x46b7a8 | 51 |
| expr_103 | ExprNode | (ram, 0x9d2004, 4) (ram, 0x9d2004, 4), (ram, 0x9d2004, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x46b7b8 | 52 |
| expr_105 | ExprNode | None (const, 0x2, 1), (unique, 0x100000cb, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x46b7b8 | 53 |
| expr_107 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000011f, 8), (unique, 0x10000127, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x46b7b8 | 54 |
| expr_109 | ExprNode | (unique, 0x100000cb, 1) (register, 0x4000, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x46b7b8 | 55 |
| expr_111 | ExprNode | (unique, 0x1000011f, 8) (register, 0x4050, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x46b7b8 | 56 |
| expr_113 | ExprNode | (unique, 0x10000127, 8) (unique, 0x24100, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x46b7bc | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (register, 0x40a8, 8), (unique, 0x10000117, 8) | — | — |
| stmt_116 | StmtNode | load | 0x46b7c4 | 58 |
| expr_117 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x46b7c8 | 59 |
| expr_119 | ExprNode | (unique, 0x6fc00, 16) (register, 0x4040, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x46b7c8 | 60 |
| expr_121 | ExprNode | (unique, 0x6fd00, 16) (const, 0x20c49ba5e353f7cf, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x46b7c8 | 61 |
| expr_123 | ExprNode | (unique, 0x6ff00, 16) (unique, 0x6fc00, 16), (unique, 0x6fd00, 16) | — | — |
| stmt_124 | StmtNode | assignment | 0x46b7c8 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (unique, 0x6ff00, 16), (const, 0x8, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x46b7d0 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x7, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x46b7d4 | 64 |
| expr_129 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (unique, 0x10000055, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x46b7d4 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x46b7d4 | 66 |
| expr_133 | ExprNode | (unique, 0x10000051, 4) (unique, 0x6ff00, 16), (const, 0xc, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x46b7d4 | 67 |
| expr_135 | ExprNode | (unique, 0x10000055, 4) (unique, 0x10000051, 4), (const, 0x1f, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x46b7d8 | 68 |
| expr_137 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_138 | StmtNode | store | 0x46b7dc | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x3b500, 8), (unique, 0x23d00, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x46b7dc | 70 |
| expr_141 | ExprNode | (ram, 0x9d0bf0, 8) (ram, 0x9d0bf0, 8), (const, 0xa9, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x46b7dc | 71 |
| expr_143 | ExprNode | (ram, 0x95e724, 4) (ram, 0x95e724, 4), (const, 0xa9, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x46b7dc | 72 |
| expr_145 | ExprNode | (ram, 0x95e728, 4) (ram, 0x95e728, 4), (const, 0xa9, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x46b7dc | 73 |
| expr_147 | ExprNode | (ram, 0x95e72c, 4) (ram, 0x95e72c, 4), (const, 0xa9, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x46b7dc | 74 |
| expr_149 | ExprNode | (ram, 0x9d0bec, 4) (ram, 0x9d0bec, 4), (const, 0xa9, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x46b7dc | 75 |
| expr_151 | ExprNode | (ram, 0x9d2000, 4) (ram, 0x9d2000, 4), (const, 0xa9, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x46b7dc | 76 |
| expr_153 | ExprNode | (ram, 0x9d2004, 4) (ram, 0x9d2004, 4), (const, 0xa9, 4) | — | — |
| stmt_154 | StmtNode | call | 0x46b7e0 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (ram, 0x32f380, 8), (register, 0x4000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x46b7e0 | 78 |
| expr_157 | ExprNode | (ram, 0x9d0bf0, 8) (ram, 0x9d0bf0, 8), (const, 0xab, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x46b7e0 | 79 |
| expr_159 | ExprNode | (ram, 0x95e724, 4) (ram, 0x95e724, 4), (const, 0xab, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x46b7e0 | 80 |
| expr_161 | ExprNode | (ram, 0x95e728, 4) (ram, 0x95e728, 4), (const, 0xab, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x46b7e0 | 81 |
| expr_163 | ExprNode | (ram, 0x95e72c, 4) (ram, 0x95e72c, 4), (const, 0xab, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x46b7e0 | 82 |
| expr_165 | ExprNode | (ram, 0x9d0bec, 4) (ram, 0x9d0bec, 4), (const, 0xab, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x46b7e0 | 83 |
| expr_167 | ExprNode | (ram, 0x9d2000, 4) (ram, 0x9d2000, 4), (const, 0xab, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x46b7e0 | 84 |
| expr_169 | ExprNode | (ram, 0x9d2004, 4) (ram, 0x9d2004, 4), (const, 0xab, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x46b7e4 | 85 |
| expr_171 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000059, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x46b7e4 | 86 |
| expr_173 | ExprNode | None (ram, 0x46b880, 1), (unique, 0x30c00, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x46b7e4 | 87 |
| expr_175 | ExprNode | (unique, 0x10000059, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_176 | StmtNode | call | 0x46b7e8 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 4) (ram, 0x32fe60, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x46b7e8 | 89 |
| expr_179 | ExprNode | (ram, 0x9d0bf0, 8) (ram, 0x9d0bf0, 8), (const, 0xb2, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x46b7e8 | 90 |
| expr_181 | ExprNode | (ram, 0x95e724, 4) (ram, 0x95e724, 4), (const, 0xb2, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x46b7e8 | 91 |
| expr_183 | ExprNode | (ram, 0x95e728, 4) (ram, 0x95e728, 4), (const, 0xb2, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x46b7e8 | 92 |
| expr_185 | ExprNode | (ram, 0x95e72c, 4) (ram, 0x95e72c, 4), (const, 0xb2, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x46b7e8 | 93 |
| expr_187 | ExprNode | (ram, 0x9d0bec, 4) (ram, 0x9d0bec, 4), (const, 0xb2, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x46b7e8 | 94 |
| expr_189 | ExprNode | (ram, 0x9d2000, 4) (ram, 0x9d2000, 4), (const, 0xb2, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x46b7e8 | 95 |
| expr_191 | ExprNode | (ram, 0x9d2004, 4) (ram, 0x9d2004, 4), (const, 0xb2, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x46b808 | 96 |
| expr_193 | ExprNode | (unique, 0x23d00, 4) (ram, 0x95e72c, 4), (ram, 0x9d2004, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x46b80c | 97 |
| expr_195 | ExprNode | (register, 0x105, 1) (unique, 0x23d00, 4), (register, 0x4000, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x46b810 | 98 |
| expr_197 | ExprNode | None (ram, 0x46b824, 1), (register, 0x105, 1) | — | — |
| stmt_198 | StmtNode | call | 0x46b814 | 99 |
| expr_199 | ExprNode | None (ram, 0x46b330, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x46b814 | 100 |
| expr_201 | ExprNode | (ram, 0x9d0bf0, 8) (ram, 0x9d0bf0, 8), (const, 0xd2, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x46b814 | 101 |
| expr_203 | ExprNode | (ram, 0x95e724, 4) (ram, 0x95e724, 4), (const, 0xd2, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x46b814 | 102 |
| expr_205 | ExprNode | (ram, 0x95e728, 4) (ram, 0x95e728, 4), (const, 0xd2, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x46b814 | 103 |
| expr_207 | ExprNode | (ram, 0x95e72c, 4) (ram, 0x95e72c, 4), (const, 0xd2, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x46b814 | 104 |
| expr_209 | ExprNode | (ram, 0x9d0bec, 4) (ram, 0x9d0bec, 4), (const, 0xd2, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x46b814 | 105 |
| expr_211 | ExprNode | (ram, 0x9d2000, 4) (ram, 0x9d2000, 4), (const, 0xd2, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x46b814 | 106 |
| expr_213 | ExprNode | (ram, 0x9d2004, 4) (ram, 0x9d2004, 4), (const, 0xd2, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x46b81c | 107 |
| expr_215 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x9d2004, 8) | — | — |
| stmt_216 | StmtNode | branch | 0x46b820 | 108 |
| expr_217 | ExprNode | None (ram, 0x46b87c, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x46b830 | 109 |
| expr_219 | ExprNode | (unique, 0x78c00, 4) (ram, 0x9d2000, 4), (const, 0x1, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x46b834 | 110 |
| expr_221 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (register, 0x4000, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x46b838 | 111 |
| expr_223 | ExprNode | None (ram, 0x46b870, 1), (register, 0x105, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x46b848 | 112 |
| expr_225 | ExprNode | (unique, 0x23d00, 4) (ram, 0x95e724, 4), (ram, 0x9d2000, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x46b84c | 113 |
| expr_227 | ExprNode | (register, 0x105, 1) (register, 0x4000, 4), (unique, 0x23d00, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x46b850 | 114 |
| expr_229 | ExprNode | None (ram, 0x46b870, 1), (register, 0x105, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x46b864 | 115 |
| expr_231 | ExprNode | (unique, 0x2000, 1) (register, 0x4000, 4), (ram, 0x95e728, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x46b864 | 116 |
| expr_233 | ExprNode | None (ram, 0x46b880, 1), (unique, 0x2000, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x46b868 | 117 |
| expr_235 | ExprNode | (register, 0x105, 1) (ram, 0x95e728, 4), (ram, 0x9d2000, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x46b86c | 118 |
| expr_237 | ExprNode | None (ram, 0x46b880, 1), (register, 0x105, 1) | — | — |
| stmt_238 | StmtNode | call | 0x46b870 | 119 |
| expr_239 | ExprNode | None (ram, 0x46b950, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x46b870 | 120 |
| expr_241 | ExprNode | (ram, 0x9d0bf0, 8) (ram, 0x9d0bf0, 8), (const, 0x139, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x46b870 | 121 |
| expr_243 | ExprNode | (ram, 0x95e724, 4) (ram, 0x95e724, 4), (const, 0x139, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x46b870 | 122 |
| expr_245 | ExprNode | (ram, 0x95e728, 4) (ram, 0x95e728, 4), (const, 0x139, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x46b870 | 123 |
| expr_247 | ExprNode | (ram, 0x95e72c, 4) (ram, 0x95e72c, 4), (const, 0x139, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x46b870 | 124 |
| expr_249 | ExprNode | (ram, 0x9d0bec, 4) (ram, 0x9d0bec, 4), (const, 0x139, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x46b870 | 125 |
| expr_251 | ExprNode | (ram, 0x9d2000, 4) (ram, 0x9d2000, 4), (const, 0x139, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x46b870 | 126 |
| expr_253 | ExprNode | (ram, 0x9d2004, 4) (ram, 0x9d2004, 4), (const, 0x139, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x46b878 | 127 |
| expr_255 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x9d2000, 8) | — | — |
| stmt_256 | StmtNode | store | 0x46b87c | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4000, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x46b87c | 129 |
| expr_259 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x46b87c | 130 |
| expr_261 | ExprNode | (ram, 0x95e724, 4) (ram, 0x95e724, 4), (const, 0xd8, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x46b87c | 131 |
| expr_263 | ExprNode | (ram, 0x95e724, 4) (ram, 0x95e724, 4), (ram, 0x95e724, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x46b87c | 132 |
| expr_265 | ExprNode | (ram, 0x95e728, 4) (ram, 0x95e728, 4), (const, 0xd8, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x46b87c | 133 |
| expr_267 | ExprNode | (ram, 0x95e728, 4) (ram, 0x95e728, 4), (ram, 0x95e728, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x46b87c | 134 |
| expr_269 | ExprNode | (ram, 0x95e72c, 4) (ram, 0x95e72c, 4), (const, 0xd8, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x46b87c | 135 |
| expr_271 | ExprNode | (ram, 0x95e72c, 4) (ram, 0x95e72c, 4), (ram, 0x95e72c, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x46b87c | 136 |
| expr_273 | ExprNode | (ram, 0x9d0bec, 4) (ram, 0x9d0bec, 4), (const, 0xd8, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x46b87c | 137 |
| expr_275 | ExprNode | (ram, 0x9d0bec, 4) (ram, 0x9d0bec, 4), (ram, 0x9d0bec, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x46b87c | 138 |
| expr_277 | ExprNode | (ram, 0x9d2000, 4) (ram, 0x9d2000, 4), (const, 0xd8, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x46b87c | 139 |
| expr_279 | ExprNode | (ram, 0x9d2000, 4) (ram, 0x9d2000, 4), (ram, 0x9d2000, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x46b87c | 140 |
| expr_281 | ExprNode | (ram, 0x9d2004, 4) (ram, 0x9d2004, 4), (const, 0xd8, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x46b87c | 141 |
| expr_283 | ExprNode | (ram, 0x9d2004, 4) (ram, 0x9d2004, 4), (ram, 0x9d2004, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x46b880 | 142 |
| expr_285 | ExprNode | (ram, 0x9d0bf0, 8) (register, 0x40a8, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x46b880 | 143 |
| expr_287 | ExprNode | (ram, 0x95e724, 4) (ram, 0x95e724, 4), (ram, 0x95e724, 4), (ram, 0x95e724, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x46b880 | 144 |
| expr_289 | ExprNode | (ram, 0x95e728, 4) (ram, 0x95e728, 4), (ram, 0x95e728, 4), (ram, 0x95e728, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x46b880 | 145 |
| expr_291 | ExprNode | (ram, 0x95e72c, 4) (ram, 0x95e72c, 4), (ram, 0x95e72c, 4), (ram, 0x95e72c, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x46b880 | 146 |
| expr_293 | ExprNode | (ram, 0x9d0bec, 4) (ram, 0x9d0bec, 4), (ram, 0x9d0bec, 4), (ram, 0x9d0bec, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x46b880 | 147 |
| expr_295 | ExprNode | (ram, 0x9d2000, 4) (ram, 0x9d2000, 4), (ram, 0x9d2000, 4), (ram, 0x9d2000, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x46b880 | 148 |
| expr_297 | ExprNode | (ram, 0x9d2004, 4) (ram, 0x9d2004, 4), (ram, 0x9d2004, 4), (ram, 0x9d2004, 4) | — | — |
| stmt_298 | StmtNode | return | 0x46b894 | 149 |
| expr_299 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x46b894 | 150 |
| expr_301 | ExprNode | (ram, 0x9d0bf0, 8) (ram, 0x9d0bf0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x46b894 | 151 |
| expr_303 | ExprNode | (ram, 0x95e724, 4) (ram, 0x95e724, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x46b894 | 152 |
| expr_305 | ExprNode | (ram, 0x95e728, 4) (ram, 0x95e728, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x46b894 | 153 |
| expr_307 | ExprNode | (ram, 0x95e72c, 4) (ram, 0x95e72c, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x46b894 | 154 |
| expr_309 | ExprNode | (ram, 0x9d0bec, 4) (ram, 0x9d0bec, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x46b894 | 155 |
| expr_311 | ExprNode | (ram, 0x9d2000, 4) (ram, 0x9d2000, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x46b894 | 156 |
| expr_313 | ExprNode | (ram, 0x9d2004, 4) (ram, 0x9d2004, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x46b894 | 157 |
| expr_315 | ExprNode | (ram, 0x9d0bf0, 8) (register, 0x40a8, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x46b894 | 158 |
| expr_317 | ExprNode | (ram, 0x95e724, 4) (ram, 0x95e724, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x46b894 | 159 |
| expr_319 | ExprNode | (ram, 0x95e728, 4) (ram, 0x95e728, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x46b894 | 160 |
| expr_321 | ExprNode | (ram, 0x95e72c, 4) (ram, 0x95e72c, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x46b894 | 161 |
| expr_323 | ExprNode | (ram, 0x9d0bec, 4) (ram, 0x9d0bec, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x46b894 | 162 |
| expr_325 | ExprNode | (ram, 0x9d2000, 4) (ram, 0x9d2000, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x46b894 | 163 |
| expr_327 | ExprNode | (ram, 0x9d2004, 4) (ram, 0x9d2004, 4) | — | — |
| stmt_328 | StmtNode | return | 0x46b894 | 164 |
| expr_329 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x46b894 | 165 |
| expr_331 | ExprNode | (ram, 0x9d0bf0, 8) (register, 0x40a8, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x46b894 | 166 |
| expr_333 | ExprNode | (ram, 0x95e724, 4) (ram, 0x95e724, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x46b894 | 167 |
| expr_335 | ExprNode | (ram, 0x95e728, 4) (ram, 0x95e728, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x46b894 | 168 |
| expr_337 | ExprNode | (ram, 0x95e72c, 4) (ram, 0x95e72c, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x46b894 | 169 |
| expr_339 | ExprNode | (ram, 0x9d0bec, 4) (ram, 0x9d0bec, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x46b894 | 170 |
| expr_341 | ExprNode | (ram, 0x9d2000, 4) (ram, 0x9d2000, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x46b894 | 171 |
| expr_343 | ExprNode | (ram, 0x9d2004, 4) (ram, 0x9d2004, 4) | — | — |
| stmt_344 | StmtNode | return | 0x46b894 | 172 |
| expr_345 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x46b6e4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x46b704 | (register, 0x4000, 4) = (ram, 0x3316c0, 8)((register, 0x8, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (ram, 0x3316c0, 8), (register, 0x8, 8), (const, 0x0, 8) | inferred |
| 2 | 0x46b704 | (ram, 0x9d0bf0, 8) = indirect((ram, 0x9d0bf0, 8), (const, 0x1a, 4)) | (ram, 0x9d0bf0, 8) | (ram, 0x9d0bf0, 8), (const, 0x1a, 4) | inferred |
| 3 | 0x46b704 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x1a, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x1a, 4) | inferred |
| 4 | 0x46b704 | (ram, 0x95e724, 4) = indirect((ram, 0x95e724, 4), (const, 0x1a, 4)) | (ram, 0x95e724, 4) | (ram, 0x95e724, 4), (const, 0x1a, 4) | inferred |
| 5 | 0x46b704 | (ram, 0x95e728, 4) = indirect((ram, 0x95e728, 4), (const, 0x1a, 4)) | (ram, 0x95e728, 4) | (ram, 0x95e728, 4), (const, 0x1a, 4) | inferred |
| 6 | 0x46b704 | (ram, 0x95e72c, 4) = indirect((ram, 0x95e72c, 4), (const, 0x1a, 4)) | (ram, 0x95e72c, 4) | (ram, 0x95e72c, 4), (const, 0x1a, 4) | inferred |
| 7 | 0x46b704 | (ram, 0x9d0bec, 4) = indirect((ram, 0x9d0bec, 4), (const, 0x1a, 4)) | (ram, 0x9d0bec, 4) | (ram, 0x9d0bec, 4), (const, 0x1a, 4) | inferred |
| 8 | 0x46b704 | (ram, 0x9d2000, 4) = indirect((ram, 0x9d2000, 4), (const, 0x1a, 4)) | (ram, 0x9d2000, 4) | (ram, 0x9d2000, 4), (const, 0x1a, 4) | inferred |
| 9 | 0x46b704 | (ram, 0x9d2004, 4) = indirect((ram, 0x9d2004, 4), (const, 0x1a, 4)) | (ram, 0x9d2004, 4) | (ram, 0x9d2004, 4), (const, 0x1a, 4) | inferred |
| 10 | 0x46b704 | (unique, 0x10000117, 8) = copy((ram, 0x9d0bf0, 8)) | (unique, 0x10000117, 8) | (ram, 0x9d0bf0, 8) | inferred |
| 11 | 0x46b718 | (register, 0x40a8, 8) = int_mult((stack, 0xffffffffffffffc0, 8), (const, 0x3e8, 8)) | (register, 0x40a8, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x3e8, 8) | inferred |
| 12 | 0x46b71c | (unique, 0x31600, 1) = int_notequal((ram, 0x9d0bf0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d0bf0, 8), (const, 0x0, 8) | inferred |
| 13 | 0x46b71c | if ((unique, 0x31600, 1)) goto (ram, 0x46b880, 1) |  | (ram, 0x46b880, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x46b738 | (unique, 0x100000ba, 8) = int_sdiv((stack, 0xffffffffffffffc0, 8), (const, 0x15180, 8)) | (unique, 0x100000ba, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x15180, 8) | inferred |
| 15 | 0x46b760 | (register, 0x4060, 8) = int_srem((unique, 0x100000ba, 8), (const, 0x1e, 8)) | (register, 0x4060, 8) | (unique, 0x100000ba, 8), (const, 0x1e, 8) | inferred |
| 16 | 0x46b770 | (register, 0x108, 1) = int_equal((ram, 0x9d0bec, 4), (register, 0x4060, 4)) | (register, 0x108, 1) | (ram, 0x9d0bec, 4), (register, 0x4060, 4) | inferred |
| 17 | 0x46b770 | (register, 0x4060, 4) = subpiece((register, 0x4060, 8), (const, 0x0, 4)) | (register, 0x4060, 4) | (register, 0x4060, 8), (const, 0x0, 4) | inferred |
| 18 | 0x46b774 | (unique, 0x100000cf, 8) = ptrsub((const, 0x0, 8), (const, 0x9d0afc, 8)) | (unique, 0x100000cf, 8) | (const, 0x0, 8), (const, 0x9d0afc, 8) | inferred |
| 19 | 0x46b774 | (unique, 0x24100, 8) = ptradd((unique, 0x100000cf, 8), (register, 0x4060, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x100000cf, 8), (register, 0x4060, 8), (const, 0x4, 8) | inferred |
| 20 | 0x46b778 | if ((register, 0x108, 1)) goto (ram, 0x46b78c, 1) |  | (ram, 0x46b78c, 1), (register, 0x108, 1) | inferred |
| 21 | 0x46b784 | (unique, 0x100000df, 8) = ptrsub((const, 0x0, 8), (const, 0x9d0b74, 8)) | (unique, 0x100000df, 8) | (const, 0x0, 8), (const, 0x9d0b74, 8) | inferred |
| 22 | 0x46b784 | (unique, 0x24100, 8) = ptradd((unique, 0x100000df, 8), (register, 0x4060, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x100000df, 8), (register, 0x4060, 8), (const, 0x4, 8) | inferred |
| 23 | 0x46b788 | branch((ram, 0x46b7a8, 1)) |  | (ram, 0x46b7a8, 1) | inferred |
| 24 | 0x46b798 | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 25 | 0x46b798 | (ram, 0x9d0bf0, 8) = indirect((ram, 0x9d0bf0, 8), (const, 0x147, 4)) | (ram, 0x9d0bf0, 8) | (ram, 0x9d0bf0, 8), (const, 0x147, 4) | inferred |
| 26 | 0x46b798 | (ram, 0x95e724, 4) = indirect((ram, 0x95e724, 4), (const, 0x147, 4)) | (ram, 0x95e724, 4) | (ram, 0x95e724, 4), (const, 0x147, 4) | inferred |
| 27 | 0x46b798 | (ram, 0x95e728, 4) = indirect((ram, 0x95e728, 4), (const, 0x147, 4)) | (ram, 0x95e728, 4) | (ram, 0x95e728, 4), (const, 0x147, 4) | inferred |
| 28 | 0x46b798 | (ram, 0x95e72c, 4) = indirect((ram, 0x95e72c, 4), (const, 0x147, 4)) | (ram, 0x95e72c, 4) | (ram, 0x95e72c, 4), (const, 0x147, 4) | inferred |
| 29 | 0x46b798 | (ram, 0x9d2000, 4) = indirect((ram, 0x9d2000, 4), (const, 0x147, 4)) | (ram, 0x9d2000, 4) | (ram, 0x9d2000, 4), (const, 0x147, 4) | inferred |
| 30 | 0x46b798 | (ram, 0x9d2004, 4) = indirect((ram, 0x9d2004, 4), (const, 0x147, 4)) | (ram, 0x9d2004, 4) | (ram, 0x9d2004, 4), (const, 0x147, 4) | inferred |
| 31 | 0x46b798 | (unique, 0x100000d7, 8) = ptrsub((const, 0x0, 8), (const, 0x9d0afc, 8)) | (unique, 0x100000d7, 8) | (const, 0x0, 8), (const, 0x9d0afc, 8) | inferred |
| 32 | 0x46b798 | (unique, 0xe300, 8) = ptradd((unique, 0x100000d7, 8), (register, 0x4060, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000d7, 8), (register, 0x4060, 8), (const, 0x4, 8) | inferred |
| 33 | 0x46b7a0 | (unique, 0x100000e7, 8) = ptrsub((const, 0x0, 8), (const, 0x9d0b74, 8)) | (unique, 0x100000e7, 8) | (const, 0x0, 8), (const, 0x9d0b74, 8) | inferred |
| 34 | 0x46b7a0 | (unique, 0x24100, 8) = ptradd((unique, 0x100000e7, 8), (register, 0x4060, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x100000e7, 8), (register, 0x4060, 8), (const, 0x4, 8) | inferred |
| 35 | 0x46b7a4 | *((unique, 0x24100, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4) | exact |
| 36 | 0x46b7a4 | (ram, 0x9d0bf0, 8) = indirect((ram, 0x9d0bf0, 8), (const, 0x153, 4)) | (ram, 0x9d0bf0, 8) | (ram, 0x9d0bf0, 8), (const, 0x153, 4) | inferred |
| 37 | 0x46b7a4 | (ram, 0x95e724, 4) = indirect((ram, 0x95e724, 4), (const, 0x153, 4)) | (ram, 0x95e724, 4) | (ram, 0x95e724, 4), (const, 0x153, 4) | inferred |
| 38 | 0x46b7a4 | (ram, 0x95e728, 4) = indirect((ram, 0x95e728, 4), (const, 0x153, 4)) | (ram, 0x95e728, 4) | (ram, 0x95e728, 4), (const, 0x153, 4) | inferred |
| 39 | 0x46b7a4 | (ram, 0x95e72c, 4) = indirect((ram, 0x95e72c, 4), (const, 0x153, 4)) | (ram, 0x95e72c, 4) | (ram, 0x95e72c, 4), (const, 0x153, 4) | inferred |
| 40 | 0x46b7a4 | (ram, 0x9d0bec, 4) = indirect((unique, 0x1000012f, 4), (const, 0x153, 4)) | (ram, 0x9d0bec, 4) | (unique, 0x1000012f, 4), (const, 0x153, 4) | inferred |
| 41 | 0x46b7a4 | (ram, 0x9d2000, 4) = indirect((ram, 0x9d2000, 4), (const, 0x153, 4)) | (ram, 0x9d2000, 4) | (ram, 0x9d2000, 4), (const, 0x153, 4) | inferred |
| 42 | 0x46b7a4 | (ram, 0x9d2004, 4) = indirect((ram, 0x9d2004, 4), (const, 0x153, 4)) | (ram, 0x9d2004, 4) | (ram, 0x9d2004, 4), (const, 0x153, 4) | inferred |
| 43 | 0x46b7a4 | (unique, 0x1000012f, 4) = copy((register, 0x4060, 4)) | (unique, 0x1000012f, 4) | (register, 0x4060, 4) | inferred |
| 44 | 0x46b7a8 | (register, 0x4050, 8) = phi((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x4050, 8) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 45 | 0x46b7a8 | (ram, 0x9d0bf0, 8) = phi((ram, 0x9d0bf0, 8), (ram, 0x9d0bf0, 8)) | (ram, 0x9d0bf0, 8) | (ram, 0x9d0bf0, 8), (ram, 0x9d0bf0, 8) | inferred |
| 46 | 0x46b7a8 | (ram, 0x95e724, 4) = phi((ram, 0x95e724, 4), (ram, 0x95e724, 4)) | (ram, 0x95e724, 4) | (ram, 0x95e724, 4), (ram, 0x95e724, 4) | inferred |
| 47 | 0x46b7a8 | (ram, 0x95e728, 4) = phi((ram, 0x95e728, 4), (ram, 0x95e728, 4)) | (ram, 0x95e728, 4) | (ram, 0x95e728, 4), (ram, 0x95e728, 4) | inferred |
| 48 | 0x46b7a8 | (ram, 0x95e72c, 4) = phi((ram, 0x95e72c, 4), (ram, 0x95e72c, 4)) | (ram, 0x95e72c, 4) | (ram, 0x95e72c, 4), (ram, 0x95e72c, 4) | inferred |
| 49 | 0x46b7a8 | (ram, 0x9d0bec, 4) = phi((ram, 0x9d0bec, 4), (ram, 0x9d0bec, 4)) | (ram, 0x9d0bec, 4) | (ram, 0x9d0bec, 4), (ram, 0x9d0bec, 4) | inferred |
| 50 | 0x46b7a8 | (ram, 0x9d2000, 4) = phi((ram, 0x9d2000, 4), (ram, 0x9d2000, 4)) | (ram, 0x9d2000, 4) | (ram, 0x9d2000, 4), (ram, 0x9d2000, 4) | inferred |
| 51 | 0x46b7a8 | (ram, 0x9d2004, 4) = phi((ram, 0x9d2004, 4), (ram, 0x9d2004, 4)) | (ram, 0x9d2004, 4) | (ram, 0x9d2004, 4), (ram, 0x9d2004, 4) | inferred |
| 52 | 0x46b7b8 | if ((unique, 0x100000cb, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x100000cb, 1) | inferred |
| 53 | 0x46b7b8 | (unique, 0x3b500, 8) = phi((unique, 0x1000011f, 8), (unique, 0x10000127, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000011f, 8), (unique, 0x10000127, 8) | inferred |
| 54 | 0x46b7b8 | (unique, 0x100000cb, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000cb, 1) | (register, 0x4000, 1) | inferred |
| 55 | 0x46b7b8 | (unique, 0x1000011f, 8) = copy((register, 0x4050, 8)) | (unique, 0x1000011f, 8) | (register, 0x4050, 8) | inferred |
| 56 | 0x46b7b8 | (unique, 0x10000127, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000127, 8) | (unique, 0x24100, 8) | inferred |
| 57 | 0x46b7bc | (register, 0x4040, 8) = (register, 0x40a8, 8) - (unique, 0x10000117, 8) | (register, 0x4040, 8) | (register, 0x40a8, 8), (unique, 0x10000117, 8) | exact |
| 58 | 0x46b7c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 59 | 0x46b7c8 | (unique, 0x6fc00, 16) = int_sext((register, 0x4040, 8)) | (unique, 0x6fc00, 16) | (register, 0x4040, 8) | inferred |
| 60 | 0x46b7c8 | (unique, 0x6fd00, 16) = int_sext((const, 0x20c49ba5e353f7cf, 8)) | (unique, 0x6fd00, 16) | (const, 0x20c49ba5e353f7cf, 8) | inferred |
| 61 | 0x46b7c8 | (unique, 0x6ff00, 16) = int_mult((unique, 0x6fc00, 16), (unique, 0x6fd00, 16)) | (unique, 0x6ff00, 16) | (unique, 0x6fc00, 16), (unique, 0x6fd00, 16) | inferred |
| 62 | 0x46b7c8 | (register, 0x4040, 8) = subpiece((unique, 0x6ff00, 16), (const, 0x8, 4)) | (register, 0x4040, 8) | (unique, 0x6ff00, 16), (const, 0x8, 4) | inferred |
| 63 | 0x46b7d0 | (register, 0x4040, 8) = int_right((register, 0x4040, 8), (const, 0x7, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x7, 8) | inferred |
| 64 | 0x46b7d4 | (unique, 0x23d00, 4) = (register, 0x4040, 4) - (unique, 0x10000055, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (unique, 0x10000055, 4) | exact |
| 65 | 0x46b7d4 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 66 | 0x46b7d4 | (unique, 0x10000051, 4) = subpiece((unique, 0x6ff00, 16), (const, 0xc, 4)) | (unique, 0x10000051, 4) | (unique, 0x6ff00, 16), (const, 0xc, 4) | inferred |
| 67 | 0x46b7d4 | (unique, 0x10000055, 4) = int_sright((unique, 0x10000051, 4), (const, 0x1f, 4)) | (unique, 0x10000055, 4) | (unique, 0x10000051, 4), (const, 0x1f, 4) | inferred |
| 68 | 0x46b7d8 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x23d00, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x23d00, 4) | exact |
| 69 | 0x46b7dc | *((unique, 0x3b500, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0x3b500, 8), (unique, 0x23d00, 4) | exact |
| 70 | 0x46b7dc | (ram, 0x9d0bf0, 8) = indirect((ram, 0x9d0bf0, 8), (const, 0xa9, 4)) | (ram, 0x9d0bf0, 8) | (ram, 0x9d0bf0, 8), (const, 0xa9, 4) | inferred |
| 71 | 0x46b7dc | (ram, 0x95e724, 4) = indirect((ram, 0x95e724, 4), (const, 0xa9, 4)) | (ram, 0x95e724, 4) | (ram, 0x95e724, 4), (const, 0xa9, 4) | inferred |
| 72 | 0x46b7dc | (ram, 0x95e728, 4) = indirect((ram, 0x95e728, 4), (const, 0xa9, 4)) | (ram, 0x95e728, 4) | (ram, 0x95e728, 4), (const, 0xa9, 4) | inferred |
| 73 | 0x46b7dc | (ram, 0x95e72c, 4) = indirect((ram, 0x95e72c, 4), (const, 0xa9, 4)) | (ram, 0x95e72c, 4) | (ram, 0x95e72c, 4), (const, 0xa9, 4) | inferred |
| 74 | 0x46b7dc | (ram, 0x9d0bec, 4) = indirect((ram, 0x9d0bec, 4), (const, 0xa9, 4)) | (ram, 0x9d0bec, 4) | (ram, 0x9d0bec, 4), (const, 0xa9, 4) | inferred |
| 75 | 0x46b7dc | (ram, 0x9d2000, 4) = indirect((ram, 0x9d2000, 4), (const, 0xa9, 4)) | (ram, 0x9d2000, 4) | (ram, 0x9d2000, 4), (const, 0xa9, 4) | inferred |
| 76 | 0x46b7dc | (ram, 0x9d2004, 4) = indirect((ram, 0x9d2004, 4), (const, 0xa9, 4)) | (ram, 0x9d2004, 4) | (ram, 0x9d2004, 4), (const, 0xa9, 4) | inferred |
| 77 | 0x46b7e0 | (register, 0x4000, 8) = (ram, 0x32f380, 8)((register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x32f380, 8), (register, 0x4000, 4) | inferred |
| 78 | 0x46b7e0 | (ram, 0x9d0bf0, 8) = indirect((ram, 0x9d0bf0, 8), (const, 0xab, 4)) | (ram, 0x9d0bf0, 8) | (ram, 0x9d0bf0, 8), (const, 0xab, 4) | inferred |
| 79 | 0x46b7e0 | (ram, 0x95e724, 4) = indirect((ram, 0x95e724, 4), (const, 0xab, 4)) | (ram, 0x95e724, 4) | (ram, 0x95e724, 4), (const, 0xab, 4) | inferred |
| 80 | 0x46b7e0 | (ram, 0x95e728, 4) = indirect((ram, 0x95e728, 4), (const, 0xab, 4)) | (ram, 0x95e728, 4) | (ram, 0x95e728, 4), (const, 0xab, 4) | inferred |
| 81 | 0x46b7e0 | (ram, 0x95e72c, 4) = indirect((ram, 0x95e72c, 4), (const, 0xab, 4)) | (ram, 0x95e72c, 4) | (ram, 0x95e72c, 4), (const, 0xab, 4) | inferred |
| 82 | 0x46b7e0 | (ram, 0x9d0bec, 4) = indirect((ram, 0x9d0bec, 4), (const, 0xab, 4)) | (ram, 0x9d0bec, 4) | (ram, 0x9d0bec, 4), (const, 0xab, 4) | inferred |
| 83 | 0x46b7e0 | (ram, 0x9d2000, 4) = indirect((ram, 0x9d2000, 4), (const, 0xab, 4)) | (ram, 0x9d2000, 4) | (ram, 0x9d2000, 4), (const, 0xab, 4) | inferred |
| 84 | 0x46b7e0 | (ram, 0x9d2004, 4) = indirect((ram, 0x9d2004, 4), (const, 0xab, 4)) | (ram, 0x9d2004, 4) | (ram, 0x9d2004, 4), (const, 0xab, 4) | inferred |
| 85 | 0x46b7e4 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000059, 8), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x10000059, 8), (const, 0x0, 8) | inferred |
| 86 | 0x46b7e4 | if ((unique, 0x30c00, 1)) goto (ram, 0x46b880, 1) |  | (ram, 0x46b880, 1), (unique, 0x30c00, 1) | inferred |
| 87 | 0x46b7e4 | (unique, 0x10000059, 8) = int_and((register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0x10000059, 8) | (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 88 | 0x46b7e8 | (register, 0x4000, 4) = (ram, 0x32fe60, 8)() | (register, 0x4000, 4) | (ram, 0x32fe60, 8) | inferred |
| 89 | 0x46b7e8 | (ram, 0x9d0bf0, 8) = indirect((ram, 0x9d0bf0, 8), (const, 0xb2, 4)) | (ram, 0x9d0bf0, 8) | (ram, 0x9d0bf0, 8), (const, 0xb2, 4) | inferred |
| 90 | 0x46b7e8 | (ram, 0x95e724, 4) = indirect((ram, 0x95e724, 4), (const, 0xb2, 4)) | (ram, 0x95e724, 4) | (ram, 0x95e724, 4), (const, 0xb2, 4) | inferred |
| 91 | 0x46b7e8 | (ram, 0x95e728, 4) = indirect((ram, 0x95e728, 4), (const, 0xb2, 4)) | (ram, 0x95e728, 4) | (ram, 0x95e728, 4), (const, 0xb2, 4) | inferred |
| 92 | 0x46b7e8 | (ram, 0x95e72c, 4) = indirect((ram, 0x95e72c, 4), (const, 0xb2, 4)) | (ram, 0x95e72c, 4) | (ram, 0x95e72c, 4), (const, 0xb2, 4) | inferred |
| 93 | 0x46b7e8 | (ram, 0x9d0bec, 4) = indirect((ram, 0x9d0bec, 4), (const, 0xb2, 4)) | (ram, 0x9d0bec, 4) | (ram, 0x9d0bec, 4), (const, 0xb2, 4) | inferred |
| 94 | 0x46b7e8 | (ram, 0x9d2000, 4) = indirect((ram, 0x9d2000, 4), (const, 0xb2, 4)) | (ram, 0x9d2000, 4) | (ram, 0x9d2000, 4), (const, 0xb2, 4) | inferred |
| 95 | 0x46b7e8 | (ram, 0x9d2004, 4) = indirect((ram, 0x9d2004, 4), (const, 0xb2, 4)) | (ram, 0x9d2004, 4) | (ram, 0x9d2004, 4), (const, 0xb2, 4) | inferred |
| 96 | 0x46b808 | (unique, 0x23d00, 4) = (ram, 0x95e72c, 4) + (ram, 0x9d2004, 4) | (unique, 0x23d00, 4) | (ram, 0x95e72c, 4), (ram, 0x9d2004, 4) | exact |
| 97 | 0x46b80c | (register, 0x105, 1) = int_less((unique, 0x23d00, 4), (register, 0x4000, 4)) | (register, 0x105, 1) | (unique, 0x23d00, 4), (register, 0x4000, 4) | inferred |
| 98 | 0x46b810 | if ((register, 0x105, 1)) goto (ram, 0x46b824, 1) |  | (ram, 0x46b824, 1), (register, 0x105, 1) | inferred |
| 99 | 0x46b814 | (ram, 0x46b330, 8)() |  | (ram, 0x46b330, 8) | inferred |
| 100 | 0x46b814 | (ram, 0x9d0bf0, 8) = indirect((ram, 0x9d0bf0, 8), (const, 0xd2, 4)) | (ram, 0x9d0bf0, 8) | (ram, 0x9d0bf0, 8), (const, 0xd2, 4) | inferred |
| 101 | 0x46b814 | (ram, 0x95e724, 4) = indirect((ram, 0x95e724, 4), (const, 0xd2, 4)) | (ram, 0x95e724, 4) | (ram, 0x95e724, 4), (const, 0xd2, 4) | inferred |
| 102 | 0x46b814 | (ram, 0x95e728, 4) = indirect((ram, 0x95e728, 4), (const, 0xd2, 4)) | (ram, 0x95e728, 4) | (ram, 0x95e728, 4), (const, 0xd2, 4) | inferred |
| 103 | 0x46b814 | (ram, 0x95e72c, 4) = indirect((ram, 0x95e72c, 4), (const, 0xd2, 4)) | (ram, 0x95e72c, 4) | (ram, 0x95e72c, 4), (const, 0xd2, 4) | inferred |
| 104 | 0x46b814 | (ram, 0x9d0bec, 4) = indirect((ram, 0x9d0bec, 4), (const, 0xd2, 4)) | (ram, 0x9d0bec, 4) | (ram, 0x9d0bec, 4), (const, 0xd2, 4) | inferred |
| 105 | 0x46b814 | (ram, 0x9d2000, 4) = indirect((ram, 0x9d2000, 4), (const, 0xd2, 4)) | (ram, 0x9d2000, 4) | (ram, 0x9d2000, 4), (const, 0xd2, 4) | inferred |
| 106 | 0x46b814 | (ram, 0x9d2004, 4) = indirect((ram, 0x9d2004, 4), (const, 0xd2, 4)) | (ram, 0x9d2004, 4) | (ram, 0x9d2004, 4), (const, 0xd2, 4) | inferred |
| 107 | 0x46b81c | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2004, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x9d2004, 8) | inferred |
| 108 | 0x46b820 | branch((ram, 0x46b87c, 1)) |  | (ram, 0x46b87c, 1) | inferred |
| 109 | 0x46b830 | (unique, 0x78c00, 4) = (ram, 0x9d2000, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (ram, 0x9d2000, 4), (const, 0x1, 4) | exact |
| 110 | 0x46b834 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (register, 0x4000, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (register, 0x4000, 4) | inferred |
| 111 | 0x46b838 | if ((register, 0x105, 1)) goto (ram, 0x46b870, 1) |  | (ram, 0x46b870, 1), (register, 0x105, 1) | inferred |
| 112 | 0x46b848 | (unique, 0x23d00, 4) = (ram, 0x95e724, 4) + (ram, 0x9d2000, 4) | (unique, 0x23d00, 4) | (ram, 0x95e724, 4), (ram, 0x9d2000, 4) | exact |
| 113 | 0x46b84c | (register, 0x105, 1) = int_lessequal((register, 0x4000, 4), (unique, 0x23d00, 4)) | (register, 0x105, 1) | (register, 0x4000, 4), (unique, 0x23d00, 4) | inferred |
| 114 | 0x46b850 | if ((register, 0x105, 1)) goto (ram, 0x46b870, 1) |  | (ram, 0x46b870, 1), (register, 0x105, 1) | inferred |
| 115 | 0x46b864 | (unique, 0x2000, 1) = int_lessequal((register, 0x4000, 4), (ram, 0x95e728, 4)) | (unique, 0x2000, 1) | (register, 0x4000, 4), (ram, 0x95e728, 4) | inferred |
| 116 | 0x46b864 | if ((unique, 0x2000, 1)) goto (ram, 0x46b880, 1) |  | (ram, 0x46b880, 1), (unique, 0x2000, 1) | inferred |
| 117 | 0x46b868 | (register, 0x105, 1) = int_lessequal((ram, 0x95e728, 4), (ram, 0x9d2000, 4)) | (register, 0x105, 1) | (ram, 0x95e728, 4), (ram, 0x9d2000, 4) | inferred |
| 118 | 0x46b86c | if ((register, 0x105, 1)) goto (ram, 0x46b880, 1) |  | (ram, 0x46b880, 1), (register, 0x105, 1) | inferred |
| 119 | 0x46b870 | (ram, 0x46b950, 8)() |  | (ram, 0x46b950, 8) | inferred |
| 120 | 0x46b870 | (ram, 0x9d0bf0, 8) = indirect((ram, 0x9d0bf0, 8), (const, 0x139, 4)) | (ram, 0x9d0bf0, 8) | (ram, 0x9d0bf0, 8), (const, 0x139, 4) | inferred |
| 121 | 0x46b870 | (ram, 0x95e724, 4) = indirect((ram, 0x95e724, 4), (const, 0x139, 4)) | (ram, 0x95e724, 4) | (ram, 0x95e724, 4), (const, 0x139, 4) | inferred |
| 122 | 0x46b870 | (ram, 0x95e728, 4) = indirect((ram, 0x95e728, 4), (const, 0x139, 4)) | (ram, 0x95e728, 4) | (ram, 0x95e728, 4), (const, 0x139, 4) | inferred |
| 123 | 0x46b870 | (ram, 0x95e72c, 4) = indirect((ram, 0x95e72c, 4), (const, 0x139, 4)) | (ram, 0x95e72c, 4) | (ram, 0x95e72c, 4), (const, 0x139, 4) | inferred |
| 124 | 0x46b870 | (ram, 0x9d0bec, 4) = indirect((ram, 0x9d0bec, 4), (const, 0x139, 4)) | (ram, 0x9d0bec, 4) | (ram, 0x9d0bec, 4), (const, 0x139, 4) | inferred |
| 125 | 0x46b870 | (ram, 0x9d2000, 4) = indirect((ram, 0x9d2000, 4), (const, 0x139, 4)) | (ram, 0x9d2000, 4) | (ram, 0x9d2000, 4), (const, 0x139, 4) | inferred |
| 126 | 0x46b870 | (ram, 0x9d2004, 4) = indirect((ram, 0x9d2004, 4), (const, 0x139, 4)) | (ram, 0x9d2004, 4) | (ram, 0x9d2004, 4), (const, 0x139, 4) | inferred |
| 127 | 0x46b878 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2000, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x9d2000, 8) | inferred |
| 128 | 0x46b87c | *((register, 0x4040, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4000, 4) | exact |
| 129 | 0x46b87c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 130 | 0x46b87c | (ram, 0x95e724, 4) = indirect((ram, 0x95e724, 4), (const, 0xd8, 4)) | (ram, 0x95e724, 4) | (ram, 0x95e724, 4), (const, 0xd8, 4) | inferred |
| 131 | 0x46b87c | (ram, 0x95e724, 4) = phi((ram, 0x95e724, 4), (ram, 0x95e724, 4)) | (ram, 0x95e724, 4) | (ram, 0x95e724, 4), (ram, 0x95e724, 4) | inferred |
| 132 | 0x46b87c | (ram, 0x95e728, 4) = indirect((ram, 0x95e728, 4), (const, 0xd8, 4)) | (ram, 0x95e728, 4) | (ram, 0x95e728, 4), (const, 0xd8, 4) | inferred |
| 133 | 0x46b87c | (ram, 0x95e728, 4) = phi((ram, 0x95e728, 4), (ram, 0x95e728, 4)) | (ram, 0x95e728, 4) | (ram, 0x95e728, 4), (ram, 0x95e728, 4) | inferred |
| 134 | 0x46b87c | (ram, 0x95e72c, 4) = indirect((ram, 0x95e72c, 4), (const, 0xd8, 4)) | (ram, 0x95e72c, 4) | (ram, 0x95e72c, 4), (const, 0xd8, 4) | inferred |
| 135 | 0x46b87c | (ram, 0x95e72c, 4) = phi((ram, 0x95e72c, 4), (ram, 0x95e72c, 4)) | (ram, 0x95e72c, 4) | (ram, 0x95e72c, 4), (ram, 0x95e72c, 4) | inferred |
| 136 | 0x46b87c | (ram, 0x9d0bec, 4) = indirect((ram, 0x9d0bec, 4), (const, 0xd8, 4)) | (ram, 0x9d0bec, 4) | (ram, 0x9d0bec, 4), (const, 0xd8, 4) | inferred |
| 137 | 0x46b87c | (ram, 0x9d0bec, 4) = phi((ram, 0x9d0bec, 4), (ram, 0x9d0bec, 4)) | (ram, 0x9d0bec, 4) | (ram, 0x9d0bec, 4), (ram, 0x9d0bec, 4) | inferred |
| 138 | 0x46b87c | (ram, 0x9d2000, 4) = indirect((ram, 0x9d2000, 4), (const, 0xd8, 4)) | (ram, 0x9d2000, 4) | (ram, 0x9d2000, 4), (const, 0xd8, 4) | inferred |
| 139 | 0x46b87c | (ram, 0x9d2000, 4) = phi((ram, 0x9d2000, 4), (ram, 0x9d2000, 4)) | (ram, 0x9d2000, 4) | (ram, 0x9d2000, 4), (ram, 0x9d2000, 4) | inferred |
| 140 | 0x46b87c | (ram, 0x9d2004, 4) = indirect((ram, 0x9d2004, 4), (const, 0xd8, 4)) | (ram, 0x9d2004, 4) | (ram, 0x9d2004, 4), (const, 0xd8, 4) | inferred |
| 141 | 0x46b87c | (ram, 0x9d2004, 4) = phi((ram, 0x9d2004, 4), (ram, 0x9d2004, 4)) | (ram, 0x9d2004, 4) | (ram, 0x9d2004, 4), (ram, 0x9d2004, 4) | inferred |
| 142 | 0x46b880 | (ram, 0x9d0bf0, 8) = copy((register, 0x40a8, 8)) | (ram, 0x9d0bf0, 8) | (register, 0x40a8, 8) | inferred |
| 143 | 0x46b880 | (ram, 0x95e724, 4) = phi((ram, 0x95e724, 4), (ram, 0x95e724, 4), (ram, 0x95e724, 4)) | (ram, 0x95e724, 4) | (ram, 0x95e724, 4), (ram, 0x95e724, 4), (ram, 0x95e724, 4) | inferred |
| 144 | 0x46b880 | (ram, 0x95e728, 4) = phi((ram, 0x95e728, 4), (ram, 0x95e728, 4), (ram, 0x95e728, 4)) | (ram, 0x95e728, 4) | (ram, 0x95e728, 4), (ram, 0x95e728, 4), (ram, 0x95e728, 4) | inferred |
| 145 | 0x46b880 | (ram, 0x95e72c, 4) = phi((ram, 0x95e72c, 4), (ram, 0x95e72c, 4), (ram, 0x95e72c, 4)) | (ram, 0x95e72c, 4) | (ram, 0x95e72c, 4), (ram, 0x95e72c, 4), (ram, 0x95e72c, 4) | inferred |
| 146 | 0x46b880 | (ram, 0x9d0bec, 4) = phi((ram, 0x9d0bec, 4), (ram, 0x9d0bec, 4), (ram, 0x9d0bec, 4)) | (ram, 0x9d0bec, 4) | (ram, 0x9d0bec, 4), (ram, 0x9d0bec, 4), (ram, 0x9d0bec, 4) | inferred |
| 147 | 0x46b880 | (ram, 0x9d2000, 4) = phi((ram, 0x9d2000, 4), (ram, 0x9d2000, 4), (ram, 0x9d2000, 4)) | (ram, 0x9d2000, 4) | (ram, 0x9d2000, 4), (ram, 0x9d2000, 4), (ram, 0x9d2000, 4) | inferred |
| 148 | 0x46b880 | (ram, 0x9d2004, 4) = phi((ram, 0x9d2004, 4), (ram, 0x9d2004, 4), (ram, 0x9d2004, 4)) | (ram, 0x9d2004, 4) | (ram, 0x9d2004, 4), (ram, 0x9d2004, 4), (ram, 0x9d2004, 4) | inferred |
| 149 | 0x46b894 | return  |  | (const, 0x0, 8) | inferred |
| 150 | 0x46b894 | (ram, 0x9d0bf0, 8) = copy((ram, 0x9d0bf0, 8)) | (ram, 0x9d0bf0, 8) | (ram, 0x9d0bf0, 8) | inferred |
| 151 | 0x46b894 | (ram, 0x95e724, 4) = copy((ram, 0x95e724, 4)) | (ram, 0x95e724, 4) | (ram, 0x95e724, 4) | inferred |
| 152 | 0x46b894 | (ram, 0x95e728, 4) = copy((ram, 0x95e728, 4)) | (ram, 0x95e728, 4) | (ram, 0x95e728, 4) | inferred |
| 153 | 0x46b894 | (ram, 0x95e72c, 4) = copy((ram, 0x95e72c, 4)) | (ram, 0x95e72c, 4) | (ram, 0x95e72c, 4) | inferred |
| 154 | 0x46b894 | (ram, 0x9d0bec, 4) = copy((ram, 0x9d0bec, 4)) | (ram, 0x9d0bec, 4) | (ram, 0x9d0bec, 4) | inferred |
| 155 | 0x46b894 | (ram, 0x9d2000, 4) = copy((ram, 0x9d2000, 4)) | (ram, 0x9d2000, 4) | (ram, 0x9d2000, 4) | inferred |
| 156 | 0x46b894 | (ram, 0x9d2004, 4) = copy((ram, 0x9d2004, 4)) | (ram, 0x9d2004, 4) | (ram, 0x9d2004, 4) | inferred |
| 157 | 0x46b894 | (ram, 0x9d0bf0, 8) = copy((register, 0x40a8, 8)) | (ram, 0x9d0bf0, 8) | (register, 0x40a8, 8) | inferred |
| 158 | 0x46b894 | (ram, 0x95e724, 4) = copy((ram, 0x95e724, 4)) | (ram, 0x95e724, 4) | (ram, 0x95e724, 4) | inferred |
| 159 | 0x46b894 | (ram, 0x95e728, 4) = copy((ram, 0x95e728, 4)) | (ram, 0x95e728, 4) | (ram, 0x95e728, 4) | inferred |
| 160 | 0x46b894 | (ram, 0x95e72c, 4) = copy((ram, 0x95e72c, 4)) | (ram, 0x95e72c, 4) | (ram, 0x95e72c, 4) | inferred |
| 161 | 0x46b894 | (ram, 0x9d0bec, 4) = copy((ram, 0x9d0bec, 4)) | (ram, 0x9d0bec, 4) | (ram, 0x9d0bec, 4) | inferred |
| 162 | 0x46b894 | (ram, 0x9d2000, 4) = copy((ram, 0x9d2000, 4)) | (ram, 0x9d2000, 4) | (ram, 0x9d2000, 4) | inferred |
| 163 | 0x46b894 | (ram, 0x9d2004, 4) = copy((ram, 0x9d2004, 4)) | (ram, 0x9d2004, 4) | (ram, 0x9d2004, 4) | inferred |
| 164 | 0x46b894 | return  |  | (const, 0x0, 8) | inferred |
| 165 | 0x46b894 | (ram, 0x9d0bf0, 8) = copy((register, 0x40a8, 8)) | (ram, 0x9d0bf0, 8) | (register, 0x40a8, 8) | inferred |
| 166 | 0x46b894 | (ram, 0x95e724, 4) = copy((ram, 0x95e724, 4)) | (ram, 0x95e724, 4) | (ram, 0x95e724, 4) | inferred |
| 167 | 0x46b894 | (ram, 0x95e728, 4) = copy((ram, 0x95e728, 4)) | (ram, 0x95e728, 4) | (ram, 0x95e728, 4) | inferred |
| 168 | 0x46b894 | (ram, 0x95e72c, 4) = copy((ram, 0x95e72c, 4)) | (ram, 0x95e72c, 4) | (ram, 0x95e72c, 4) | inferred |
| 169 | 0x46b894 | (ram, 0x9d0bec, 4) = copy((ram, 0x9d0bec, 4)) | (ram, 0x9d0bec, 4) | (ram, 0x9d0bec, 4) | inferred |
| 170 | 0x46b894 | (ram, 0x9d2000, 4) = copy((ram, 0x9d2000, 4)) | (ram, 0x9d2000, 4) | (ram, 0x9d2000, 4) | inferred |
| 171 | 0x46b894 | (ram, 0x9d2004, 4) = copy((ram, 0x9d2004, 4)) | (ram, 0x9d2004, 4) | (ram, 0x9d2004, 4) | inferred |
| 172 | 0x46b894 | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x46b6e4\n0x46b71c"]
    BB1["Block 1\n0x46b720\n0x46b778"]
    BB2["Block 2\n0x46b78c\n0x46b7a4"]
    BB3["Block 3\n0x46b77c\n0x46b788"]
    BB4["Block 4\n0x46b7a8\n0x46b7b8"]
    BB5["Block 5\n0x46b7b8\n0x46b7b8"]
    BB6["Block 6\n0x46b7b8\n0x46b7e4"]
    BB7["Block 7\n0x46b7e8\n0x46b810"]
    BB8["Block 8\n0x46b824\n0x46b838"]
    BB9["Block 9\n0x46b83c\n0x46b850"]
    BB10["Block 10\n0x46b854\n0x46b864"]
    BB11["Block 11\n0x46b880\n0x46b894"]
    BB12["Block 12\n0x46b868\n0x46b86c"]
    BB13["Block 13\n0x46b880\n0x46b894"]
    BB14["Block 14\n0x46b870\n0x46b878"]
    BB15["Block 15\n0x46b814\n0x46b820"]
    BB16["Block 16\n0x46b87c\n0x46b87c"]
    BB17["Block 17\n0x46b880\n0x46b894"]
    BB0 -->|"branch false"| BB17
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB17
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB15
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB17
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB17
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x46b6e4 | 0x46b71c | 0 | 2 |
| 1 | 0x46b720 | 0x46b778 | 1 | 2 |
| 2 | 0x46b78c | 0x46b7a4 | 1 | 1 |
| 3 | 0x46b77c | 0x46b788 | 1 | 1 |
| 4 | 0x46b7a8 | 0x46b7b8 | 2 | 2 |
| 5 | 0x46b7b8 | 0x46b7b8 | 1 | 1 |
| 6 | 0x46b7b8 | 0x46b7e4 | 2 | 2 |
| 7 | 0x46b7e8 | 0x46b810 | 1 | 2 |
| 8 | 0x46b824 | 0x46b838 | 1 | 2 |
| 9 | 0x46b83c | 0x46b850 | 1 | 2 |
| 10 | 0x46b854 | 0x46b864 | 1 | 2 |
| 11 | 0x46b880 | 0x46b894 | 1 | 0 |
| 12 | 0x46b868 | 0x46b86c | 1 | 2 |
| 13 | 0x46b880 | 0x46b894 | 1 | 0 |
| 14 | 0x46b870 | 0x46b878 | 3 | 1 |
| 15 | 0x46b814 | 0x46b820 | 1 | 1 |
| 16 | 0x46b87c | 0x46b87c | 2 | 1 |
| 17 | 0x46b880 | 0x46b894 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x46b6e4\n0x46b71f"]
    BB1["Block 1\n0x46b720\n0x46b77b"]
    BB2["Block 2\n0x46b77c\n0x46b78b"]
    BB3["Block 3\n0x46b78c\n0x46b7a7"]
    BB4["Block 4\n0x46b7a8\n0x46b7e7"]
    BB5["Block 5\n0x46b7e8\n0x46b813"]
    BB6["Block 6\n0x46b814\n0x46b823"]
    BB7["Block 7\n0x46b824\n0x46b83b"]
    BB8["Block 8\n0x46b83c\n0x46b853"]
    BB9["Block 9\n0x46b854\n0x46b867"]
    BB10["Block 10\n0x46b868\n0x46b86f"]
    BB11["Block 11\n0x46b870\n0x46b87b"]
    BB12["Block 12\n0x46b87c\n0x46b87f"]
    BB13["Block 13\n0x46b880\n0x46b897"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB12
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x46b6e4 | 0x46b71f | 15 |
| 1 | 0x46b720 | 0x46b77b | 23 |
| 2 | 0x46b77c | 0x46b78b | 4 |
| 3 | 0x46b78c | 0x46b7a7 | 7 |
| 4 | 0x46b7a8 | 0x46b7e7 | 16 |
| 5 | 0x46b7e8 | 0x46b813 | 11 |
| 6 | 0x46b814 | 0x46b823 | 4 |
| 7 | 0x46b824 | 0x46b83b | 6 |
| 8 | 0x46b83c | 0x46b853 | 6 |
| 9 | 0x46b854 | 0x46b867 | 5 |
| 10 | 0x46b868 | 0x46b86f | 2 |
| 11 | 0x46b870 | 0x46b87b | 3 |
| 12 | 0x46b87c | 0x46b87f | 1 |
| 13 | 0x46b880 | 0x46b897 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 12 |
| 8 | 14 |
| 7 | 15 |
| 7 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | background | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3316c0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x3b500, 8) |
| call_arg | callee: (ram, 0x32f380, 8) |
| call_arg | callee: (ram, 0x32fe60, 8) |
| call_arg | callee: (ram, 0x46b330, 8) |
| call_arg | callee: (ram, 0x46b950, 8) |
| global_write | addr: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    updateUsage["updateUsage"]
    updateUsage_caller["updateUsage"]
    updateUsage_caller --> updateUsage
    gettimeofday_callee["gettimeofday"]
    updateUsage -->|"call"| gettimeofday_callee
    IsProfileStatsBusy_callee["IsProfileStatsBusy"]
    updateUsage -->|"call"| IsProfileStatsBusy_callee
    OS_TimeMS_callee["OS_TimeMS"]
    updateUsage -->|"call"| OS_TimeMS_callee
    DoProfileStats_callee["DoProfileStats"]
    updateUsage -->|"call"| DoProfileStats_callee
    SendTelemetry_callee["SendTelemetry"]
    updateUsage -->|"call"| SendTelemetry_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `updateUsage` | `—` | `0x31c730` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `gettimeofday` | `<EXTERNAL>` | `0x3316c0` | `0x46b704` | No | Yes | gettimeofday |
| `IsProfileStatsBusy` | `<EXTERNAL>` | `0x32f380` | `0x46b7e0` | No | Yes | IsProfileStatsBusy |
| `OS_TimeMS` | `—` | `0x32fe60` | `0x46b7e8` | No | Yes | OS_TimeMS |
| `DoProfileStats` | `—` | `0x46b330` | `0x46b814` | No | No |  |
| `SendTelemetry` | `Telemetry` | `0x46b950` | `0x46b870` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f448` | — | — | DATA | No | Yes |
| `0x31c73c` | updateUsage | — | COMPUTED_CALL | Yes | Yes |
| `0x86f0e0` | — | — | INDIRECTION | No | Yes |
| `0x8a9858` | — | — | DATA | No | Yes |
