# Function: `SaveTelemetry`

| Property | Value |
| -------- | ----- |
| **Address** | `0x46be9c` |
| **Signature** | `void SaveTelemetry(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 85 |
| **Body Range** | `0x46be9c` .. `0x46bfef` |

## Function Metadata

**Comment:**

Telemetry.cpp:437
DWARF DIE: 2f7c7b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x46be9c
 * Signature: void SaveTelemetry(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_FileOpen @ 0x32f620 | (global)
 * CALLEE: OS_FileWrite @ 0x328ce0 | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: gettimeofday @ 0x3316c0 | <EXTERNAL>
 * CALLEE: OS_FileClose @ 0x329050 | (global)
 * TYPE: typedef OSFile void * | typedef OSFile void
 * TYPE: OSFileError | OSFileError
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
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Telemetry.cpp:437
   DWARF DIE: 2f7c7b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void SaveTelemetry(void)

{
  OSFile pvVar1;
  OSFileError OVar2;
  OSFile local_38;
  timeval local_30;
  
                    /* Unresolved local var: OSFile statsFile@[???] */
  OVar2 = OS_FileOpen(OSFDA_User,&local_38,telemFileName,OSFAT_Write);
  if (OVar2 == OSFE_NoError) {
    OS_FileWrite(local_38,teleheader,10);
    OS_FileWrite(local_38,&lastUpdateTime,4);
    pvVar1 = local_38;
                    /* Begin: inline void SaveMenuStats(OSFile statsFile)
                       Unresolved local var: int len@[???] */
    memset(MenuCounts,0,0x6c);
    local_30.tv_sec = CONCAT44(local_30.tv_sec._4_4_,0x1b);
    OS_FileWrite(pvVar1,&local_30,4);
    OS_FileWrite(pvVar1,MenuCounts,0x6c);
    pvVar1 = local_38;
                    /* Begin: inline void SaveUsage(OSFile statsFile)
                       Unresolved local var: longlong curTime@[???] */
    OS_FileWrite(local_38,"Usage",6);
                    /* Begin: inline longlong getUnixTime(void)
                       Unresolved local var: timeval tv@[???] */
    gettimeofday(&local_30,(__timezone_ptr_t)0x0);
    local_30.tv_sec = local_30.tv_sec * 1000;
    OS_FileWrite(pvVar1,&local_30,8);
    OS_FileWrite(pvVar1,&firstStartTime,8);
    OS_FileWrite(pvVar1,&currentDayindex,4);
    OS_FileWrite(pvVar1,DailyUse,0x78);
    OS_FileWrite(pvVar1,TimeInBackground,0x78);
    OS_FileClose(local_38);
    isDirty = false;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x46be9c` | **SUBPIECE** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x46beb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x46bec4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f620, 8), (const, 0x1, 4), (unique, 0x23700, 8), (ram, 0x95...` | Direct function call |
| 3 | `0x46bec4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x46bec4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x46bec4` | **INDIRECT** | `(ram, 0x95e730, 8)` | `(ram, 0x95e730, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x46bec4` | **INDIRECT** | `(ram, 0x9d2008, 1)` | `(ram, 0x9d2008, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x46bec8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 8 | `0x46bec8` | **CBRANCH** | `` | `(ram, 0x46bfe0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 9 | `0x46bedc` | **CALL** | `` | `(ram, 0x328ce0, 8), (stack, 0xffffffffffffffc8, 8), (unique, 0x100000...` | Direct function call |
| 10 | `0x46bedc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x46bedc` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x46bedc` | **INDIRECT** | `(ram, 0x95e730, 8)` | `(ram, 0x95e730, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x46bedc` | **INDIRECT** | `(ram, 0x9d2008, 1)` | `(ram, 0x9d2008, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x46bedc` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(const, 0x0, 8), (const, 0x95e738, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x46bef0` | **CALL** | `` | `(ram, 0x328ce0, 8), (stack, 0xffffffffffffffc8, 8), (unique, 0x100000...` | Direct function call |
| 16 | `0x46bef0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x46bef0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x46bef0` | **INDIRECT** | `(ram, 0x95e730, 8)` | `(ram, 0x95e730, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x46bef0` | **INDIRECT** | `(ram, 0x9d2008, 1)` | `(ram, 0x9d2008, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x46bef0` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(const, 0x0, 8), (const, 0x9d2000, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x46bef0` | **COPY** | `(unique, 0x100000ef, 8)` | `(stack, 0xffffffffffffffc8, 8)` | Direct copy/assignment of a value |
| 22 | `0x46bf0c` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x1000009f, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 23 | `0x46bf0c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x46bf0c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x46bf0c` | **INDIRECT** | `(ram, 0x95e730, 8)` | `(ram, 0x95e730, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x46bf0c` | **INDIRECT** | `(ram, 0x9d2008, 1)` | `(ram, 0x9d2008, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x46bf0c` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(const, 0x0, 8), (const, 0x9d0a90, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x46bf14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x46bf20` | **PIECE** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1b, 4)` | Concatenate two values into a larger one |
| 30 | `0x46bf24` | **CALL** | `` | `(ram, 0x328ce0, 8), (unique, 0x100000ef, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 31 | `0x46bf24` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x46bf24` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x46bf24` | **INDIRECT** | `(ram, 0x95e730, 8)` | `(ram, 0x95e730, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x46bf24` | **INDIRECT** | `(ram, 0x9d2008, 1)` | `(ram, 0x9d2008, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x46bf34` | **CALL** | `` | `(ram, 0x328ce0, 8), (unique, 0x100000ef, 8), (unique, 0x100000a7, 8),...` | Direct function call |
| 36 | `0x46bf34` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x46bf34` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x46bf34` | **INDIRECT** | `(ram, 0x95e730, 8)` | `(ram, 0x95e730, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x46bf34` | **INDIRECT** | `(ram, 0x9d2008, 1)` | `(ram, 0x9d2008, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x46bf34` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(const, 0x0, 8), (const, 0x9d0a90, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x46bf34` | **COPY** | `(unique, 0x100000f7, 8)` | `(stack, 0xffffffffffffffc8, 8)` | Direct copy/assignment of a value |
| 42 | `0x46bf4c` | **CALL** | `` | `(ram, 0x328ce0, 8), (stack, 0xffffffffffffffc8, 8), (unique, 0x100000...` | Direct function call |
| 43 | `0x46bf4c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x46bf4c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x46bf4c` | **INDIRECT** | `(ram, 0x95e730, 8)` | `(ram, 0x95e730, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x46bf4c` | **INDIRECT** | `(ram, 0x9d2008, 1)` | `(ram, 0x9d2008, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x46bf4c` | **COPY** | `(unique, 0x10000087, 8)` | `(const, 0x83b9bd, 8)` | Direct copy/assignment of a value |
| 48 | `0x46bf50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x46bf58` | **CALL** | `` | `(ram, 0x3316c0, 8), (unique, 0x23700, 8), (const, 0x0, 8)` | Direct function call |
| 50 | `0x46bf58` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x46bf58` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x46bf58` | **INDIRECT** | `(ram, 0x95e730, 8)` | `(ram, 0x95e730, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x46bf58` | **INDIRECT** | `(ram, 0x9d2008, 1)` | `(ram, 0x9d2008, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x46bf64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x46bf6c` | **INT_MULT** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x3e8, 8)` | Integer multiplication |
| 56 | `0x46bf78` | **CALL** | `` | `(ram, 0x328ce0, 8), (unique, 0x100000f7, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 57 | `0x46bf78` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x46bf78` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(register, 0x4040, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x46bf78` | **INDIRECT** | `(ram, 0x95e730, 8)` | `(ram, 0x95e730, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x46bf78` | **INDIRECT** | `(ram, 0x9d2008, 1)` | `(ram, 0x9d2008, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x46bf8c` | **CALL** | `` | `(ram, 0x328ce0, 8), (unique, 0x100000f7, 8), (unique, 0x10000097, 8),...` | Direct function call |
| 62 | `0x46bf8c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x46bf8c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x46bf8c` | **INDIRECT** | `(ram, 0x95e730, 8)` | `(ram, 0x95e730, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x46bf8c` | **INDIRECT** | `(ram, 0x9d2008, 1)` | `(ram, 0x9d2008, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x46bf8c` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(const, 0x0, 8), (const, 0x9bf118, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x46bfa0` | **CALL** | `` | `(ram, 0x328ce0, 8), (unique, 0x100000f7, 8), (unique, 0x100000bf, 8),...` | Direct function call |
| 68 | `0x46bfa0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x46bfa0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x46bfa0` | **INDIRECT** | `(ram, 0x95e730, 8)` | `(ram, 0x95e730, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x46bfa0` | **INDIRECT** | `(ram, 0x9d2008, 1)` | `(ram, 0x9d2008, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x46bfa0` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(const, 0x0, 8), (const, 0x9d0bec, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x46bfb4` | **CALL** | `` | `(ram, 0x328ce0, 8), (unique, 0x100000f7, 8), (unique, 0x100000af, 8),...` | Direct function call |
| 74 | `0x46bfb4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x46bfb4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x46bfb4` | **INDIRECT** | `(ram, 0x95e730, 8)` | `(ram, 0x95e730, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x46bfb4` | **INDIRECT** | `(ram, 0x9d2008, 1)` | `(ram, 0x9d2008, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x46bfb4` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(const, 0x0, 8), (const, 0x9d0afc, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x46bfc8` | **CALL** | `` | `(ram, 0x328ce0, 8), (unique, 0x100000f7, 8), (unique, 0x100000b7, 8),...` | Direct function call |
| 80 | `0x46bfc8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x46bfc8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x46bfc8` | **INDIRECT** | `(ram, 0x95e730, 8)` | `(ram, 0x95e730, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x46bfc8` | **INDIRECT** | `(ram, 0x9d2008, 1)` | `(ram, 0x9d2008, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x46bfc8` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(const, 0x0, 8), (const, 0x9d0b74, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x46bfd0` | **CALL** | `` | `(ram, 0x329050, 8), (stack, 0xffffffffffffffc8, 8)` | Direct function call |
| 86 | `0x46bfd0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x46bfd0` | **INDIRECT** | `(ram, 0x95e730, 8)` | `(ram, 0x95e730, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x46bfd0` | **INDIRECT** | `(ram, 0x9d2008, 1)` | `(ram, 0x9d2008, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x46bfdc` | **COPY** | `(ram, 0x9d2008, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 90 | `0x46bfe0` | **MULTIEQUAL** | `(ram, 0x95e730, 8)` | `(ram, 0x95e730, 8), (ram, 0x95e730, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x46bfe0` | **MULTIEQUAL** | `(ram, 0x9d2008, 1)` | `(ram, 0x9d2008, 1), (ram, 0x9d2008, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x46bfec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 93 | `0x46bfec` | **COPY** | `(ram, 0x95e730, 8)` | `(ram, 0x95e730, 8)` | Direct copy/assignment of a value |
| 94 | `0x46bfec` | **COPY** | `(ram, 0x9d2008, 1)` | `(ram, 0x9d2008, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| INT_MULT | Integer multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pvVar1 | (unique, 0x100000ef, 8) | ? | — | 78 | 617 | 539 |
| pvVar1 | (unique, 0x100000f7, 8) | ? | — | 126 | 618 | 492 |
| OVar2 | (register, 0x4000, 4) | ? | — | 35 | 36 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 471 | 471 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 45 | 472 | 427 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 53 | 473 | 420 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 473 | 617 | 144 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 474 | 475 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 475 | 476 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 99 | 618 | 519 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 477 | 478 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 478 | 479 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 479 | 480 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 480 | 481 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 481 | 482 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 482 | 483 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 162 | 483 | 321 |
| local_30 | (register, 0x4040, 8) | ? | — | 121 | 496 | 375 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 570 | 570 | 0 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 487 | 492 | 5 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 492 | 493 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 493 | 494 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 494 | 495 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 121 | 495 | 374 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 496 | 497 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 497 | 498 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 498 | 499 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 499 | 500 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 500 | 501 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 501 | 501 | 0 |

### SSA Def-Use Graph

Nodes: 30 | Edges: 67

## Decompiler AST

Nodes: 194 | Edges: 193

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x46be9c | — |
| block_1 | BlockNode | B1 | 0x46becc | — |
| block_2 | BlockNode | B2 | 0x46bfe0 | — |
| stmt_0 | StmtNode | assignment | 0x46be9c | 0 |
| expr_1 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd0, 8), (const, 0x4, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x46beb8 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_4 | StmtNode | call | 0x46bec4 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0x32f620, 8), (const, 0x1, 4), (unique, 0x23700, ... | — | — |
| stmt_6 | StmtNode | assignment | 0x46bec4 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x23, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x46bec4 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x23, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x46bec4 | 5 |
| expr_11 | ExprNode | (ram, 0x95e730, 8) (ram, 0x95e730, 8), (const, 0x23, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x46bec4 | 6 |
| expr_13 | ExprNode | (ram, 0x9d2008, 1) (ram, 0x9d2008, 1), (const, 0x23, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x46bec8 | 7 |
| expr_15 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x46bec8 | 8 |
| expr_17 | ExprNode | None (ram, 0x46bfe0, 1), (unique, 0x31300, 1) | — | — |
| stmt_18 | StmtNode | call | 0x46bedc | 9 |
| expr_19 | ExprNode | None (ram, 0x328ce0, 8), (stack, 0xffffffffffffffc8, 8), (unique, 0x1000008f,... | — | — |
| stmt_20 | StmtNode | assignment | 0x46bedc | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x2d, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x46bedc | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x2d, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x46bedc | 12 |
| expr_25 | ExprNode | (ram, 0x95e730, 8) (ram, 0x95e730, 8), (const, 0x2d, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x46bedc | 13 |
| expr_27 | ExprNode | (ram, 0x9d2008, 1) (ram, 0x9d2008, 1), (const, 0x2d, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x46bedc | 14 |
| expr_29 | ExprNode | (unique, 0x1000008f, 8) (const, 0x0, 8), (const, 0x95e738, 8) | — | — |
| stmt_30 | StmtNode | call | 0x46bef0 | 15 |
| expr_31 | ExprNode | None (ram, 0x328ce0, 8), (stack, 0xffffffffffffffc8, 8), (unique, 0x100000c7,... | — | — |
| stmt_32 | StmtNode | assignment | 0x46bef0 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x35, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x46bef0 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x35, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x46bef0 | 18 |
| expr_37 | ExprNode | (ram, 0x95e730, 8) (ram, 0x95e730, 8), (const, 0x35, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x46bef0 | 19 |
| expr_39 | ExprNode | (ram, 0x9d2008, 1) (ram, 0x9d2008, 1), (const, 0x35, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x46bef0 | 20 |
| expr_41 | ExprNode | (unique, 0x100000c7, 8) (const, 0x0, 8), (const, 0x9d2000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x46bef0 | 21 |
| expr_43 | ExprNode | (unique, 0x100000ef, 8) (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_44 | StmtNode | call | 0x46bf0c | 22 |
| expr_45 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x1000009f, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_46 | StmtNode | assignment | 0x46bf0c | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x40, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x46bf0c | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x40, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x46bf0c | 25 |
| expr_51 | ExprNode | (ram, 0x95e730, 8) (ram, 0x95e730, 8), (const, 0x40, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x46bf0c | 26 |
| expr_53 | ExprNode | (ram, 0x9d2008, 1) (ram, 0x9d2008, 1), (const, 0x40, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x46bf0c | 27 |
| expr_55 | ExprNode | (unique, 0x1000009f, 8) (const, 0x0, 8), (const, 0x9d0a90, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x46bf14 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x46bf20 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd4, 4), (const, 0x1b, 4) | — | — |
| stmt_60 | StmtNode | call | 0x46bf24 | 30 |
| expr_61 | ExprNode | None (ram, 0x328ce0, 8), (unique, 0x100000ef, 8), (unique, 0x23700, 8), (cons... | — | — |
| stmt_62 | StmtNode | assignment | 0x46bf24 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x4e, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x46bf24 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x4e, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x46bf24 | 33 |
| expr_67 | ExprNode | (ram, 0x95e730, 8) (ram, 0x95e730, 8), (const, 0x4e, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x46bf24 | 34 |
| expr_69 | ExprNode | (ram, 0x9d2008, 1) (ram, 0x9d2008, 1), (const, 0x4e, 4) | — | — |
| stmt_70 | StmtNode | call | 0x46bf34 | 35 |
| expr_71 | ExprNode | None (ram, 0x328ce0, 8), (unique, 0x100000ef, 8), (unique, 0x100000a7, 8), (c... | — | — |
| stmt_72 | StmtNode | assignment | 0x46bf34 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x53, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x46bf34 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x53, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x46bf34 | 38 |
| expr_77 | ExprNode | (ram, 0x95e730, 8) (ram, 0x95e730, 8), (const, 0x53, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x46bf34 | 39 |
| expr_79 | ExprNode | (ram, 0x9d2008, 1) (ram, 0x9d2008, 1), (const, 0x53, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x46bf34 | 40 |
| expr_81 | ExprNode | (unique, 0x100000a7, 8) (const, 0x0, 8), (const, 0x9d0a90, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x46bf34 | 41 |
| expr_83 | ExprNode | (unique, 0x100000f7, 8) (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_84 | StmtNode | call | 0x46bf4c | 42 |
| expr_85 | ExprNode | None (ram, 0x328ce0, 8), (stack, 0xffffffffffffffc8, 8), (unique, 0x10000087,... | — | — |
| stmt_86 | StmtNode | assignment | 0x46bf4c | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x63, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x46bf4c | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x63, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x46bf4c | 45 |
| expr_91 | ExprNode | (ram, 0x95e730, 8) (ram, 0x95e730, 8), (const, 0x63, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x46bf4c | 46 |
| expr_93 | ExprNode | (ram, 0x9d2008, 1) (ram, 0x9d2008, 1), (const, 0x63, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x46bf4c | 47 |
| expr_95 | ExprNode | (unique, 0x10000087, 8) (const, 0x83b9bd, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x46bf50 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_98 | StmtNode | call | 0x46bf58 | 49 |
| expr_99 | ExprNode | None (ram, 0x3316c0, 8), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x46bf58 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x6d, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x46bf58 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x6d, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x46bf58 | 52 |
| expr_105 | ExprNode | (ram, 0x95e730, 8) (ram, 0x95e730, 8), (const, 0x6d, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x46bf58 | 53 |
| expr_107 | ExprNode | (ram, 0x9d2008, 1) (ram, 0x9d2008, 1), (const, 0x6d, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x46bf64 | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x46bf6c | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x3e8, 8) | — | — |
| stmt_112 | StmtNode | call | 0x46bf78 | 56 |
| expr_113 | ExprNode | None (ram, 0x328ce0, 8), (unique, 0x100000f7, 8), (unique, 0x23700, 8), (cons... | — | — |
| stmt_114 | StmtNode | assignment | 0x46bf78 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x7e, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x46bf78 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffd0, 8) (register, 0x4040, 8), (const, 0x7e, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x46bf78 | 59 |
| expr_119 | ExprNode | (ram, 0x95e730, 8) (ram, 0x95e730, 8), (const, 0x7e, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x46bf78 | 60 |
| expr_121 | ExprNode | (ram, 0x9d2008, 1) (ram, 0x9d2008, 1), (const, 0x7e, 4) | — | — |
| stmt_122 | StmtNode | call | 0x46bf8c | 61 |
| expr_123 | ExprNode | None (ram, 0x328ce0, 8), (unique, 0x100000f7, 8), (unique, 0x10000097, 8), (c... | — | — |
| stmt_124 | StmtNode | assignment | 0x46bf8c | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x85, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x46bf8c | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x85, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x46bf8c | 64 |
| expr_129 | ExprNode | (ram, 0x95e730, 8) (ram, 0x95e730, 8), (const, 0x85, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x46bf8c | 65 |
| expr_131 | ExprNode | (ram, 0x9d2008, 1) (ram, 0x9d2008, 1), (const, 0x85, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x46bf8c | 66 |
| expr_133 | ExprNode | (unique, 0x10000097, 8) (const, 0x0, 8), (const, 0x9bf118, 8) | — | — |
| stmt_134 | StmtNode | call | 0x46bfa0 | 67 |
| expr_135 | ExprNode | None (ram, 0x328ce0, 8), (unique, 0x100000f7, 8), (unique, 0x100000bf, 8), (c... | — | — |
| stmt_136 | StmtNode | assignment | 0x46bfa0 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x8c, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x46bfa0 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x8c, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x46bfa0 | 70 |
| expr_141 | ExprNode | (ram, 0x95e730, 8) (ram, 0x95e730, 8), (const, 0x8c, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x46bfa0 | 71 |
| expr_143 | ExprNode | (ram, 0x9d2008, 1) (ram, 0x9d2008, 1), (const, 0x8c, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x46bfa0 | 72 |
| expr_145 | ExprNode | (unique, 0x100000bf, 8) (const, 0x0, 8), (const, 0x9d0bec, 8) | — | — |
| stmt_146 | StmtNode | call | 0x46bfb4 | 73 |
| expr_147 | ExprNode | None (ram, 0x328ce0, 8), (unique, 0x100000f7, 8), (unique, 0x100000af, 8), (c... | — | — |
| stmt_148 | StmtNode | assignment | 0x46bfb4 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x95, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x46bfb4 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x95, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x46bfb4 | 76 |
| expr_153 | ExprNode | (ram, 0x95e730, 8) (ram, 0x95e730, 8), (const, 0x95, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x46bfb4 | 77 |
| expr_155 | ExprNode | (ram, 0x9d2008, 1) (ram, 0x9d2008, 1), (const, 0x95, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x46bfb4 | 78 |
| expr_157 | ExprNode | (unique, 0x100000af, 8) (const, 0x0, 8), (const, 0x9d0afc, 8) | — | — |
| stmt_158 | StmtNode | call | 0x46bfc8 | 79 |
| expr_159 | ExprNode | None (ram, 0x328ce0, 8), (unique, 0x100000f7, 8), (unique, 0x100000b7, 8), (c... | — | — |
| stmt_160 | StmtNode | assignment | 0x46bfc8 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x9e, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x46bfc8 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x9e, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x46bfc8 | 82 |
| expr_165 | ExprNode | (ram, 0x95e730, 8) (ram, 0x95e730, 8), (const, 0x9e, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x46bfc8 | 83 |
| expr_167 | ExprNode | (ram, 0x9d2008, 1) (ram, 0x9d2008, 1), (const, 0x9e, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x46bfc8 | 84 |
| expr_169 | ExprNode | (unique, 0x100000b7, 8) (const, 0x0, 8), (const, 0x9d0b74, 8) | — | — |
| stmt_170 | StmtNode | call | 0x46bfd0 | 85 |
| expr_171 | ExprNode | None (ram, 0x329050, 8), (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x46bfd0 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xa2, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x46bfd0 | 87 |
| expr_175 | ExprNode | (ram, 0x95e730, 8) (ram, 0x95e730, 8), (const, 0xa2, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x46bfd0 | 88 |
| expr_177 | ExprNode | (ram, 0x9d2008, 1) (ram, 0x9d2008, 1), (const, 0xa2, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x46bfdc | 89 |
| expr_179 | ExprNode | (ram, 0x9d2008, 1) (const, 0x0, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x46bfe0 | 90 |
| expr_181 | ExprNode | (ram, 0x95e730, 8) (ram, 0x95e730, 8), (ram, 0x95e730, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x46bfe0 | 91 |
| expr_183 | ExprNode | (ram, 0x9d2008, 1) (ram, 0x9d2008, 1), (ram, 0x9d2008, 1) | — | — |
| stmt_184 | StmtNode | return | 0x46bfec | 92 |
| expr_185 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x46bfec | 93 |
| expr_187 | ExprNode | (ram, 0x95e730, 8) (ram, 0x95e730, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x46bfec | 94 |
| expr_189 | ExprNode | (ram, 0x9d2008, 1) (ram, 0x9d2008, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x46be9c | (stack, 0xffffffffffffffd4, 4) = subpiece((stack, 0xffffffffffffffd0, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd0, 8), (const, 0x4, 4) | inferred |
| 1 | 0x46beb8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 2 | 0x46bec4 | (register, 0x4000, 4) = (ram, 0x32f620, 8)((const, 0x1, 4), (unique, 0x23700, 8), (ram, 0x95e730, 8), (const, 0x1, 4)) | (register, 0x4000, 4) | (ram, 0x32f620, 8), (const, 0x1, 4), (unique, 0x23700, 8), (ram, 0x... | inferred |
| 3 | 0x46bec4 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x23, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x23, 4) | inferred |
| 4 | 0x46bec4 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x23, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x23, 4) | inferred |
| 5 | 0x46bec4 | (ram, 0x95e730, 8) = indirect((ram, 0x95e730, 8), (const, 0x23, 4)) | (ram, 0x95e730, 8) | (ram, 0x95e730, 8), (const, 0x23, 4) | inferred |
| 6 | 0x46bec4 | (ram, 0x9d2008, 1) = indirect((ram, 0x9d2008, 1), (const, 0x23, 4)) | (ram, 0x9d2008, 1) | (ram, 0x9d2008, 1), (const, 0x23, 4) | inferred |
| 7 | 0x46bec8 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 8 | 0x46bec8 | if ((unique, 0x31300, 1)) goto (ram, 0x46bfe0, 1) |  | (ram, 0x46bfe0, 1), (unique, 0x31300, 1) | inferred |
| 9 | 0x46bedc | (ram, 0x328ce0, 8)((stack, 0xffffffffffffffc8, 8), (unique, 0x1000008f, 8), (const, 0xa, 4)) |  | (ram, 0x328ce0, 8), (stack, 0xffffffffffffffc8, 8), (unique, 0x1000... | inferred |
| 10 | 0x46bedc | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x2d, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x2d, 4) | inferred |
| 11 | 0x46bedc | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x2d, 4) | inferred |
| 12 | 0x46bedc | (ram, 0x95e730, 8) = indirect((ram, 0x95e730, 8), (const, 0x2d, 4)) | (ram, 0x95e730, 8) | (ram, 0x95e730, 8), (const, 0x2d, 4) | inferred |
| 13 | 0x46bedc | (ram, 0x9d2008, 1) = indirect((ram, 0x9d2008, 1), (const, 0x2d, 4)) | (ram, 0x9d2008, 1) | (ram, 0x9d2008, 1), (const, 0x2d, 4) | inferred |
| 14 | 0x46bedc | (unique, 0x1000008f, 8) = ptrsub((const, 0x0, 8), (const, 0x95e738, 8)) | (unique, 0x1000008f, 8) | (const, 0x0, 8), (const, 0x95e738, 8) | inferred |
| 15 | 0x46bef0 | (ram, 0x328ce0, 8)((stack, 0xffffffffffffffc8, 8), (unique, 0x100000c7, 8), (const, 0x4, 4)) |  | (ram, 0x328ce0, 8), (stack, 0xffffffffffffffc8, 8), (unique, 0x1000... | inferred |
| 16 | 0x46bef0 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x35, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x35, 4) | inferred |
| 17 | 0x46bef0 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x35, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x35, 4) | inferred |
| 18 | 0x46bef0 | (ram, 0x95e730, 8) = indirect((ram, 0x95e730, 8), (const, 0x35, 4)) | (ram, 0x95e730, 8) | (ram, 0x95e730, 8), (const, 0x35, 4) | inferred |
| 19 | 0x46bef0 | (ram, 0x9d2008, 1) = indirect((ram, 0x9d2008, 1), (const, 0x35, 4)) | (ram, 0x9d2008, 1) | (ram, 0x9d2008, 1), (const, 0x35, 4) | inferred |
| 20 | 0x46bef0 | (unique, 0x100000c7, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2000, 8)) | (unique, 0x100000c7, 8) | (const, 0x0, 8), (const, 0x9d2000, 8) | inferred |
| 21 | 0x46bef0 | (unique, 0x100000ef, 8) = copy((stack, 0xffffffffffffffc8, 8)) | (unique, 0x100000ef, 8) | (stack, 0xffffffffffffffc8, 8) | inferred |
| 22 | 0x46bf0c | (ram, 0x31fff0, 8)((unique, 0x1000009f, 8), (const, 0x0, 4), (const, 0x6c, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x1000009f, 8), (const, 0x0, 4), (cons... | inferred |
| 23 | 0x46bf0c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x40, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x40, 4) | inferred |
| 24 | 0x46bf0c | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x40, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x40, 4) | inferred |
| 25 | 0x46bf0c | (ram, 0x95e730, 8) = indirect((ram, 0x95e730, 8), (const, 0x40, 4)) | (ram, 0x95e730, 8) | (ram, 0x95e730, 8), (const, 0x40, 4) | inferred |
| 26 | 0x46bf0c | (ram, 0x9d2008, 1) = indirect((ram, 0x9d2008, 1), (const, 0x40, 4)) | (ram, 0x9d2008, 1) | (ram, 0x9d2008, 1), (const, 0x40, 4) | inferred |
| 27 | 0x46bf0c | (unique, 0x1000009f, 8) = ptrsub((const, 0x0, 8), (const, 0x9d0a90, 8)) | (unique, 0x1000009f, 8) | (const, 0x0, 8), (const, 0x9d0a90, 8) | inferred |
| 28 | 0x46bf14 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 29 | 0x46bf20 | (stack, 0xffffffffffffffd0, 8) = piece((stack, 0xffffffffffffffd4, 4), (const, 0x1b, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd4, 4), (const, 0x1b, 4) | inferred |
| 30 | 0x46bf24 | (ram, 0x328ce0, 8)((unique, 0x100000ef, 8), (unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x328ce0, 8), (unique, 0x100000ef, 8), (unique, 0x23700, 8), ... | inferred |
| 31 | 0x46bf24 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x4e, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x4e, 4) | inferred |
| 32 | 0x46bf24 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x4e, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x4e, 4) | inferred |
| 33 | 0x46bf24 | (ram, 0x95e730, 8) = indirect((ram, 0x95e730, 8), (const, 0x4e, 4)) | (ram, 0x95e730, 8) | (ram, 0x95e730, 8), (const, 0x4e, 4) | inferred |
| 34 | 0x46bf24 | (ram, 0x9d2008, 1) = indirect((ram, 0x9d2008, 1), (const, 0x4e, 4)) | (ram, 0x9d2008, 1) | (ram, 0x9d2008, 1), (const, 0x4e, 4) | inferred |
| 35 | 0x46bf34 | (ram, 0x328ce0, 8)((unique, 0x100000ef, 8), (unique, 0x100000a7, 8), (const, 0x6c, 4)) |  | (ram, 0x328ce0, 8), (unique, 0x100000ef, 8), (unique, 0x100000a7, 8... | inferred |
| 36 | 0x46bf34 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x53, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x53, 4) | inferred |
| 37 | 0x46bf34 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x53, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x53, 4) | inferred |
| 38 | 0x46bf34 | (ram, 0x95e730, 8) = indirect((ram, 0x95e730, 8), (const, 0x53, 4)) | (ram, 0x95e730, 8) | (ram, 0x95e730, 8), (const, 0x53, 4) | inferred |
| 39 | 0x46bf34 | (ram, 0x9d2008, 1) = indirect((ram, 0x9d2008, 1), (const, 0x53, 4)) | (ram, 0x9d2008, 1) | (ram, 0x9d2008, 1), (const, 0x53, 4) | inferred |
| 40 | 0x46bf34 | (unique, 0x100000a7, 8) = ptrsub((const, 0x0, 8), (const, 0x9d0a90, 8)) | (unique, 0x100000a7, 8) | (const, 0x0, 8), (const, 0x9d0a90, 8) | inferred |
| 41 | 0x46bf34 | (unique, 0x100000f7, 8) = copy((stack, 0xffffffffffffffc8, 8)) | (unique, 0x100000f7, 8) | (stack, 0xffffffffffffffc8, 8) | inferred |
| 42 | 0x46bf4c | (ram, 0x328ce0, 8)((stack, 0xffffffffffffffc8, 8), (unique, 0x10000087, 8), (const, 0x6, 4)) |  | (ram, 0x328ce0, 8), (stack, 0xffffffffffffffc8, 8), (unique, 0x1000... | inferred |
| 43 | 0x46bf4c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x63, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x63, 4) | inferred |
| 44 | 0x46bf4c | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x63, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x63, 4) | inferred |
| 45 | 0x46bf4c | (ram, 0x95e730, 8) = indirect((ram, 0x95e730, 8), (const, 0x63, 4)) | (ram, 0x95e730, 8) | (ram, 0x95e730, 8), (const, 0x63, 4) | inferred |
| 46 | 0x46bf4c | (ram, 0x9d2008, 1) = indirect((ram, 0x9d2008, 1), (const, 0x63, 4)) | (ram, 0x9d2008, 1) | (ram, 0x9d2008, 1), (const, 0x63, 4) | inferred |
| 47 | 0x46bf4c | (unique, 0x10000087, 8) = copy((const, 0x83b9bd, 8)) | (unique, 0x10000087, 8) | (const, 0x83b9bd, 8) | inferred |
| 48 | 0x46bf50 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 49 | 0x46bf58 | (ram, 0x3316c0, 8)((unique, 0x23700, 8), (const, 0x0, 8)) |  | (ram, 0x3316c0, 8), (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 50 | 0x46bf58 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x6d, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x6d, 4) | inferred |
| 51 | 0x46bf58 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x6d, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x6d, 4) | inferred |
| 52 | 0x46bf58 | (ram, 0x95e730, 8) = indirect((ram, 0x95e730, 8), (const, 0x6d, 4)) | (ram, 0x95e730, 8) | (ram, 0x95e730, 8), (const, 0x6d, 4) | inferred |
| 53 | 0x46bf58 | (ram, 0x9d2008, 1) = indirect((ram, 0x9d2008, 1), (const, 0x6d, 4)) | (ram, 0x9d2008, 1) | (ram, 0x9d2008, 1), (const, 0x6d, 4) | inferred |
| 54 | 0x46bf64 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 55 | 0x46bf6c | (register, 0x4040, 8) = int_mult((stack, 0xffffffffffffffd0, 8), (const, 0x3e8, 8)) | (register, 0x4040, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x3e8, 8) | inferred |
| 56 | 0x46bf78 | (ram, 0x328ce0, 8)((unique, 0x100000f7, 8), (unique, 0x23700, 8), (const, 0x8, 4)) |  | (ram, 0x328ce0, 8), (unique, 0x100000f7, 8), (unique, 0x23700, 8), ... | inferred |
| 57 | 0x46bf78 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x7e, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x7e, 4) | inferred |
| 58 | 0x46bf78 | (stack, 0xffffffffffffffd0, 8) = indirect((register, 0x4040, 8), (const, 0x7e, 4)) | (stack, 0xffffffffffffffd0, 8) | (register, 0x4040, 8), (const, 0x7e, 4) | inferred |
| 59 | 0x46bf78 | (ram, 0x95e730, 8) = indirect((ram, 0x95e730, 8), (const, 0x7e, 4)) | (ram, 0x95e730, 8) | (ram, 0x95e730, 8), (const, 0x7e, 4) | inferred |
| 60 | 0x46bf78 | (ram, 0x9d2008, 1) = indirect((ram, 0x9d2008, 1), (const, 0x7e, 4)) | (ram, 0x9d2008, 1) | (ram, 0x9d2008, 1), (const, 0x7e, 4) | inferred |
| 61 | 0x46bf8c | (ram, 0x328ce0, 8)((unique, 0x100000f7, 8), (unique, 0x10000097, 8), (const, 0x8, 4)) |  | (ram, 0x328ce0, 8), (unique, 0x100000f7, 8), (unique, 0x10000097, 8... | inferred |
| 62 | 0x46bf8c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x85, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x85, 4) | inferred |
| 63 | 0x46bf8c | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x85, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x85, 4) | inferred |
| 64 | 0x46bf8c | (ram, 0x95e730, 8) = indirect((ram, 0x95e730, 8), (const, 0x85, 4)) | (ram, 0x95e730, 8) | (ram, 0x95e730, 8), (const, 0x85, 4) | inferred |
| 65 | 0x46bf8c | (ram, 0x9d2008, 1) = indirect((ram, 0x9d2008, 1), (const, 0x85, 4)) | (ram, 0x9d2008, 1) | (ram, 0x9d2008, 1), (const, 0x85, 4) | inferred |
| 66 | 0x46bf8c | (unique, 0x10000097, 8) = ptrsub((const, 0x0, 8), (const, 0x9bf118, 8)) | (unique, 0x10000097, 8) | (const, 0x0, 8), (const, 0x9bf118, 8) | inferred |
| 67 | 0x46bfa0 | (ram, 0x328ce0, 8)((unique, 0x100000f7, 8), (unique, 0x100000bf, 8), (const, 0x4, 4)) |  | (ram, 0x328ce0, 8), (unique, 0x100000f7, 8), (unique, 0x100000bf, 8... | inferred |
| 68 | 0x46bfa0 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x8c, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x8c, 4) | inferred |
| 69 | 0x46bfa0 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x8c, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x8c, 4) | inferred |
| 70 | 0x46bfa0 | (ram, 0x95e730, 8) = indirect((ram, 0x95e730, 8), (const, 0x8c, 4)) | (ram, 0x95e730, 8) | (ram, 0x95e730, 8), (const, 0x8c, 4) | inferred |
| 71 | 0x46bfa0 | (ram, 0x9d2008, 1) = indirect((ram, 0x9d2008, 1), (const, 0x8c, 4)) | (ram, 0x9d2008, 1) | (ram, 0x9d2008, 1), (const, 0x8c, 4) | inferred |
| 72 | 0x46bfa0 | (unique, 0x100000bf, 8) = ptrsub((const, 0x0, 8), (const, 0x9d0bec, 8)) | (unique, 0x100000bf, 8) | (const, 0x0, 8), (const, 0x9d0bec, 8) | inferred |
| 73 | 0x46bfb4 | (ram, 0x328ce0, 8)((unique, 0x100000f7, 8), (unique, 0x100000af, 8), (const, 0x78, 4)) |  | (ram, 0x328ce0, 8), (unique, 0x100000f7, 8), (unique, 0x100000af, 8... | inferred |
| 74 | 0x46bfb4 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x95, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x95, 4) | inferred |
| 75 | 0x46bfb4 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x95, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x95, 4) | inferred |
| 76 | 0x46bfb4 | (ram, 0x95e730, 8) = indirect((ram, 0x95e730, 8), (const, 0x95, 4)) | (ram, 0x95e730, 8) | (ram, 0x95e730, 8), (const, 0x95, 4) | inferred |
| 77 | 0x46bfb4 | (ram, 0x9d2008, 1) = indirect((ram, 0x9d2008, 1), (const, 0x95, 4)) | (ram, 0x9d2008, 1) | (ram, 0x9d2008, 1), (const, 0x95, 4) | inferred |
| 78 | 0x46bfb4 | (unique, 0x100000af, 8) = ptrsub((const, 0x0, 8), (const, 0x9d0afc, 8)) | (unique, 0x100000af, 8) | (const, 0x0, 8), (const, 0x9d0afc, 8) | inferred |
| 79 | 0x46bfc8 | (ram, 0x328ce0, 8)((unique, 0x100000f7, 8), (unique, 0x100000b7, 8), (const, 0x78, 4)) |  | (ram, 0x328ce0, 8), (unique, 0x100000f7, 8), (unique, 0x100000b7, 8... | inferred |
| 80 | 0x46bfc8 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x9e, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x9e, 4) | inferred |
| 81 | 0x46bfc8 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x9e, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x9e, 4) | inferred |
| 82 | 0x46bfc8 | (ram, 0x95e730, 8) = indirect((ram, 0x95e730, 8), (const, 0x9e, 4)) | (ram, 0x95e730, 8) | (ram, 0x95e730, 8), (const, 0x9e, 4) | inferred |
| 83 | 0x46bfc8 | (ram, 0x9d2008, 1) = indirect((ram, 0x9d2008, 1), (const, 0x9e, 4)) | (ram, 0x9d2008, 1) | (ram, 0x9d2008, 1), (const, 0x9e, 4) | inferred |
| 84 | 0x46bfc8 | (unique, 0x100000b7, 8) = ptrsub((const, 0x0, 8), (const, 0x9d0b74, 8)) | (unique, 0x100000b7, 8) | (const, 0x0, 8), (const, 0x9d0b74, 8) | inferred |
| 85 | 0x46bfd0 | (ram, 0x329050, 8)((stack, 0xffffffffffffffc8, 8)) |  | (ram, 0x329050, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 86 | 0x46bfd0 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xa2, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xa2, 4) | inferred |
| 87 | 0x46bfd0 | (ram, 0x95e730, 8) = indirect((ram, 0x95e730, 8), (const, 0xa2, 4)) | (ram, 0x95e730, 8) | (ram, 0x95e730, 8), (const, 0xa2, 4) | inferred |
| 88 | 0x46bfd0 | (ram, 0x9d2008, 1) = indirect((ram, 0x9d2008, 1), (const, 0xa2, 4)) | (ram, 0x9d2008, 1) | (ram, 0x9d2008, 1), (const, 0xa2, 4) | inferred |
| 89 | 0x46bfdc | (ram, 0x9d2008, 1) = copy((const, 0x0, 1)) | (ram, 0x9d2008, 1) | (const, 0x0, 1) | inferred |
| 90 | 0x46bfe0 | (ram, 0x95e730, 8) = phi((ram, 0x95e730, 8), (ram, 0x95e730, 8)) | (ram, 0x95e730, 8) | (ram, 0x95e730, 8), (ram, 0x95e730, 8) | inferred |
| 91 | 0x46bfe0 | (ram, 0x9d2008, 1) = phi((ram, 0x9d2008, 1), (ram, 0x9d2008, 1)) | (ram, 0x9d2008, 1) | (ram, 0x9d2008, 1), (ram, 0x9d2008, 1) | inferred |
| 92 | 0x46bfec | return  |  | (const, 0x0, 8) | inferred |
| 93 | 0x46bfec | (ram, 0x95e730, 8) = copy((ram, 0x95e730, 8)) | (ram, 0x95e730, 8) | (ram, 0x95e730, 8) | inferred |
| 94 | 0x46bfec | (ram, 0x9d2008, 1) = copy((ram, 0x9d2008, 1)) | (ram, 0x9d2008, 1) | (ram, 0x9d2008, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x46be9c\n0x46bec8"]
    BB1["Block 1\n0x46becc\n0x46bfdc"]
    BB2["Block 2\n0x46bfe0\n0x46bfec"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x46be9c | 0x46bec8 | 0 | 2 |
| 1 | 0x46becc | 0x46bfdc | 1 | 1 |
| 2 | 0x46bfe0 | 0x46bfec | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x46be9c\n0x46becb"]
    BB1["Block 1\n0x46becc\n0x46bfdf"]
    BB2["Block 2\n0x46bfe0\n0x46bfef"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x46be9c | 0x46becb | 12 |
| 1 | 0x46becc | 0x46bfdf | 69 |
| 2 | 0x46bfe0 | 0x46bfef | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32f620, 8) |
| call_arg | callee: (ram, 0x328ce0, 8) |
| call_arg | callee: (ram, 0x328ce0, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x328ce0, 8) |
| call_arg | callee: (ram, 0x328ce0, 8) |
| call_arg | callee: (ram, 0x328ce0, 8) |
| call_arg | callee: (ram, 0x3316c0, 8) |
| call_arg | callee: (ram, 0x328ce0, 8) |
| call_arg | callee: (ram, 0x328ce0, 8) |
| call_arg | callee: (ram, 0x328ce0, 8) |
| call_arg | callee: (ram, 0x328ce0, 8) |
| call_arg | callee: (ram, 0x328ce0, 8) |
| call_arg | callee: (ram, 0x329050, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SaveTelemetry["SaveTelemetry"]
    SaveTelemetry_caller["SaveTelemetry"]
    SaveTelemetry_caller --> SaveTelemetry
    OS_FileOpen_callee["OS_FileOpen"]
    SaveTelemetry -->|"call"| OS_FileOpen_callee
    OS_FileWrite_callee["OS_FileWrite"]
    SaveTelemetry -->|"call"| OS_FileWrite_callee
    OS_FileWrite_callee["OS_FileWrite"]
    SaveTelemetry -->|"call"| OS_FileWrite_callee
    memset_callee["memset"]
    SaveTelemetry -->|"call"| memset_callee
    OS_FileWrite_callee["OS_FileWrite"]
    SaveTelemetry -->|"call"| OS_FileWrite_callee
    OS_FileWrite_callee["OS_FileWrite"]
    SaveTelemetry -->|"call"| OS_FileWrite_callee
    OS_FileWrite_callee["OS_FileWrite"]
    SaveTelemetry -->|"call"| OS_FileWrite_callee
    gettimeofday_callee["gettimeofday"]
    SaveTelemetry -->|"call"| gettimeofday_callee
    OS_FileWrite_callee["OS_FileWrite"]
    SaveTelemetry -->|"call"| OS_FileWrite_callee
    OS_FileWrite_callee["OS_FileWrite"]
    SaveTelemetry -->|"call"| OS_FileWrite_callee
    OS_FileWrite_callee["OS_FileWrite"]
    SaveTelemetry -->|"call"| OS_FileWrite_callee
    OS_FileWrite_callee["OS_FileWrite"]
    SaveTelemetry -->|"call"| OS_FileWrite_callee
    OS_FileWrite_callee["OS_FileWrite"]
    SaveTelemetry -->|"call"| OS_FileWrite_callee
    OS_FileClose_callee["OS_FileClose"]
    SaveTelemetry -->|"call"| OS_FileClose_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SaveTelemetry` | `—` | `0x32ab00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_FileOpen` | `—` | `0x32f620` | `0x46bec4` | No | Yes | OS_FileOpen |
| `OS_FileWrite` | `—` | `0x328ce0` | `0x46bedc` | No | Yes | OS_FileWrite |
| `OS_FileWrite` | `—` | `0x328ce0` | `0x46bef0` | No | Yes | OS_FileWrite |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x46bf0c` | No | Yes | memset |
| `OS_FileWrite` | `—` | `0x328ce0` | `0x46bf24` | No | Yes | OS_FileWrite |
| `OS_FileWrite` | `—` | `0x328ce0` | `0x46bf34` | No | Yes | OS_FileWrite |
| `OS_FileWrite` | `—` | `0x328ce0` | `0x46bf4c` | No | Yes | OS_FileWrite |
| `gettimeofday` | `<EXTERNAL>` | `0x3316c0` | `0x46bf58` | No | Yes | gettimeofday |
| `OS_FileWrite` | `—` | `0x328ce0` | `0x46bf78` | No | Yes | OS_FileWrite |
| `OS_FileWrite` | `—` | `0x328ce0` | `0x46bf8c` | No | Yes | OS_FileWrite |
| `OS_FileWrite` | `—` | `0x328ce0` | `0x46bfa0` | No | Yes | OS_FileWrite |
| `OS_FileWrite` | `—` | `0x328ce0` | `0x46bfb4` | No | Yes | OS_FileWrite |
| `OS_FileWrite` | `—` | `0x328ce0` | `0x46bfc8` | No | Yes | OS_FileWrite |
| `OS_FileClose` | `—` | `0x329050` | `0x46bfd0` | No | Yes | OS_FileClose |

## String Literals Used

| Address | Value | Encoding | P-code Seq |
| --- | --- | --- | --- |
| `0x95e730` | 0083b9ae | utf-8 | 2 |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946630` | — | — | DATA | No | Yes |
| `0x32ab0c` | SaveTelemetry | — | COMPUTED_CALL | Yes | Yes |
| `0x86f140` | — | — | INDIRECTION | No | Yes |
| `0x8a99b8` | — | — | DATA | No | Yes |
